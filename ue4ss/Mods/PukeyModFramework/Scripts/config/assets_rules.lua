-- 立绘 / UI 贴图 / 材质贴图替换规则表（无需虚幻引擎烘焙）
return {
    {
        enabled = false,
        type = "image",
        pattern = "Portrait",
        file = "D:/ai_projects/pukey_mod/assets/custom_portrait.png",
        matchSize = false,
    },
    {
        enabled = false,
        type = "material",
        pattern = "M_Femme",
        param = "BaseColor",
        file = "D:/ai_projects/pukey_mod/assets/custom_tex.png",
    },
}
