local Conn = require("PukeyFramework.core.conn")
local Log = require("PukeyFramework.core.log")

local Assets = {}
local texture_cache = {}

local function get_kismet_rendering()
    return Conn.StaticFind("/Script/Engine.Default__KismetRenderingLibrary")
end

--- 从本地磁盘路径动态加载 .png/.jpg/.bmp 为 UTexture2D（无需 UE 烘焙）
function Assets.LoadTextureFromFile(filePath, useCache)
    if useCache == nil then useCache = true end
    if useCache and texture_cache[filePath] and Conn.IsValid(texture_cache[filePath]) then
        return texture_cache[filePath]
    end

    local world = Conn.GetWorld()
    local krl = get_kismet_rendering()
    if not Conn.IsValid(world) or not Conn.IsValid(krl) then
        Log.Warn("Assets", "World or KismetRenderingLibrary not ready for texture load.")
        return CreateInvalidObject()
    end

    local ok, tex = pcall(function()
        return krl:ImportFileAsTexture2D(world, filePath)
    end)
    if ok and Conn.IsValid(tex) then
        if useCache then
            texture_cache[filePath] = tex
        end
        Log.Info("Assets", "Loaded texture: " .. filePath)
        return tex
    end

    Log.Error("Assets", "Failed to load texture: " .. tostring(filePath) .. " -> " .. tostring(tex))
    return CreateInvalidObject()
end

--- 替换 UMG Image 控件的贴图（用于立绘、UI 图标、背景等替换）
function Assets.ReplaceImageWidget(imageWidget, filePath, matchSize)
    if not Conn.IsValid(imageWidget) then return false end
    local tex = Assets.LoadTextureFromFile(filePath)
    if not Conn.IsValid(tex) then return false end

    local ok, err = pcall(function()
        imageWidget:SetBrushFromTexture(tex, matchSize == true)
    end)
    if not ok then
        Log.Error("Assets", "SetBrushFromTexture failed: " .. tostring(err))
        return false
    end
    return true
end

--- 按控件名称关键字批量替换所有匹配的 UMG Image 控件
function Assets.ReplaceImageByName(namePattern, filePath, matchSize)
    local images = Conn.FindAll("Image")
    local count = 0
    for _, img in ipairs(images) do
        if Conn.IsValid(img) then
            local fullName = img:GetFullName()
            if string.find(fullName, namePattern, 1, true) then
                if Assets.ReplaceImageWidget(img, filePath, matchSize) then
                    count = count + 1
                end
            end
        end
    end
    if count > 0 then
        Log.Info("Assets", string.format("Replaced %d Image(s) matching '%s'", count, namePattern))
    end
    return count
end

--- 替换动态材质实例的贴图参数（用于 3D 模型、立绘面板材质等）
function Assets.ReplaceMaterialTexture(matInstance, paramName, filePath)
    if not Conn.IsValid(matInstance) then return false end
    local tex = Assets.LoadTextureFromFile(filePath)
    if not Conn.IsValid(tex) then return false end

    local ok, err = pcall(function()
        matInstance:SetTextureParameterValue(FName(paramName), tex)
    end)
    if not ok then
        Log.Error("Assets", "SetTextureParameterValue failed: " .. tostring(err))
        return false
    end
    return true
end

--- 应用立绘/贴图替换规则表
--- rules 示例: { { type="image", pattern="WBP_Portrait", file="D:/.../custom.png", matchSize=false } }
function Assets.ApplyRules(rules)
    if type(rules) ~= "table" then return 0 end
    local total = 0
    for _, rule in ipairs(rules) do
        if rule.enabled ~= false and rule.file then
            if rule.type == "image" and rule.pattern then
                total = total + Assets.ReplaceImageByName(rule.pattern, rule.file, rule.matchSize)
            elseif rule.type == "material" and rule.pattern and rule.param then
                local mats = Conn.FindAll("MaterialInstanceDynamic")
                for _, mat in ipairs(mats) do
                    if Conn.IsValid(mat) and string.find(mat:GetFullName(), rule.pattern, 1, true) then
                        if Assets.ReplaceMaterialTexture(mat, rule.param, rule.file) then
                            total = total + 1
                        end
                    end
                end
            end
        end
    end
    return total
end

function Assets.ClearCache()
    texture_cache = {}
end

return Assets
