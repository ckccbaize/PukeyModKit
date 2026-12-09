import math
import os
from PIL import Image, ImageDraw, ImageFilter

OUT_DIR = r"d:\ai_projects\pukey_mod\Mods\PukeyModFramework\assets\ui"
os.makedirs(OUT_DIR, exist_ok=True)


def make_scalloped_plaque_polygon(w, h, pad=4, notch=14):
    """生成类似《酒鬼女神的酒诡》起始界面按钮的哥特式内凹切角牌匾轮廓"""
    x0, y0 = pad, pad
    x1, y1 = w - pad, h - pad
    mid_x = w / 2.0
    pts = []

    # 左上内凹角
    pts.extend([
        (x0 + notch, y0),
        (mid_x - 36, y0),
        (mid_x - 24, y0 + 4),
        (mid_x + 24, y0 + 4),
        (mid_x + 36, y0),
        (x1 - notch, y0),
    ])
    # 右上圆弧/内凹切角
    for i in range(6):
        ang = math.pi - (math.pi / 2.0) * (i / 5.0)
        pts.append((x1 - notch + math.cos(ang) * 0 + (notch * (i / 5.0)), y0 + notch * (1 - math.sin(ang) * 0.45)))
    pts.append((x1, y0 + notch))
    pts.append((x1, y1 - notch))
    # 右下切角
    pts.append((x1 - notch, y1))
    pts.extend([
        (mid_x + 36, y1),
        (mid_x + 24, y1 - 4),
        (mid_x - 24, y1 - 4),
        (mid_x - 36, y1),
        (x0 + notch, y1),
    ])
    # 左下切角
    pts.append((x0, y1 - notch))
    pts.append((x0, y0 + notch))
    return pts


def draw_button_texture(filename, w, h, fill_rgba, outline_rgba, outline_w=3, inner_glow=None):
    scale = 2
    W, H = w * scale, h * scale
    img = Image.new("RGBA", (W, H), (0, 0, 0, 0))
    draw = ImageDraw.Draw(img)

    poly = make_scalloped_plaque_polygon(W, H, pad=6, notch=22)

    if inner_glow:
        glow = Image.new("RGBA", (W, H), (0, 0, 0, 0))
        gd = ImageDraw.Draw(glow)
        gd.polygon(poly, fill=inner_glow)
        glow = glow.filter(ImageFilter.GaussianBlur(8))
        img = Image.alpha_composite(img, glow)
        draw = ImageDraw.Draw(img)

    draw.polygon(poly, fill=fill_rgba)
    if outline_rgba and outline_w > 0:
        draw.line(poly + [poly[0]], fill=outline_rgba, width=outline_w * scale, joint="curve")

    img = img.resize((w, h), Image.Resampling.LANCZOS)
    img.save(os.path.join(OUT_DIR, filename))


def draw_gothic_frame(filename, w=520, h=700):
    """生成类似游戏起始界面的暗银黑雕花哥特画框（中央半透明丝绒暗底）"""
    scale = 2
    W, H = w * scale, h * scale
    img = Image.new("RGBA", (W, H), (0, 0, 0, 0))
    d = ImageDraw.Draw(img)

    # 1. 多层暗金属立体外框底色
    layers = [
        (0,  (16, 15, 19, 255)),
        (6,  (58, 56, 66, 255)),
        (12, (28, 26, 33, 255)),
        (22, (74, 71, 82, 255)),
        (28, (22, 20, 27, 255)),
        (44, (44, 41, 50, 255)),
        (50, (14, 11, 16, 255)),
        (56, (10, 5, 11, 228)),  # 中央半透明暗丝绒底板
    ]
    for inset, col in layers:
        d.rectangle([inset, inset, W - 1 - inset, H - 1 - inset], fill=col)

    # 2. 银灰雕花高光描边线
    d.rectangle([10, 10, W - 11, H - 11], outline=(110, 106, 120, 220), width=2)
    d.rectangle([26, 26, W - 27, H - 27], outline=(135, 128, 148, 200), width=2)
    d.rectangle([48, 48, W - 49, H - 49], outline=(95, 86, 108, 210), width=2)

    # 3. 边缘巴洛克藤蔓/雕花点缀
    orn_light = (145, 140, 158, 215)
    orn_dark = (20, 18, 25, 235)
    step = 42
    for x in range(72, W - 72, step):
        for y_base in (18, H - 18):
            d.ellipse([x - 10, y_base - 6, x + 10, y_base + 6], outline=orn_light, fill=orn_dark, width=2)
            d.ellipse([x - 3, y_base - 3, x + 3, y_base + 3], fill=(175, 168, 188, 230))
    for y in range(72, H - 72, step):
        for x_base in (18, W - 18):
            d.ellipse([x_base - 6, y - 10, x_base + 6, y + 10], outline=orn_light, fill=orn_dark, width=2)
            d.ellipse([x_base - 3, y - 3, x_base + 3, y + 3], fill=(175, 168, 188, 230))

    # 4. 四角雕花玫瑰徽章
    corners = [(26, 26), (W - 26, 26), (26, H - 26), (W - 26, H - 26)]
    for cx, cy in corners:
        d.ellipse([cx - 20, cy - 20, cx + 20, cy + 20], fill=(32, 30, 38, 255), outline=(168, 160, 182, 240), width=3)
        d.ellipse([cx - 10, cy - 10, cx + 10, cy + 10], fill=(115, 22, 58, 230), outline=(210, 195, 215, 240), width=2)

    # 5. 顶部与底部中央哥特式恶魔骷髅/翼饰徽章
    for cy in (24, H - 24):
        mx = W // 2
        # 两侧羽翼弧线
        d.polygon([(mx - 76, cy), (mx - 36, cy - 14), (mx - 18, cy), (mx - 36, cy + 12)], fill=(45, 42, 54, 255), outline=orn_light)
        d.polygon([(mx + 76, cy), (mx + 36, cy - 14), (mx + 18, cy), (mx + 36, cy + 12)], fill=(45, 42, 54, 255), outline=orn_light)
        # 中央徽章与玫红宝石眼
        d.ellipse([mx - 18, cy - 15, mx + 18, cy + 15], fill=(28, 25, 34, 255), outline=(185, 178, 198, 245), width=3)
        d.ellipse([mx - 8, cy - 4, mx - 2, cy + 2], fill=(240, 22, 92, 255))
        d.ellipse([mx + 2, cy - 4, mx + 8, cy + 2], fill=(240, 22, 92, 255))

    img = img.resize((w, h), Image.Resampling.LANCZOS)
    img.save(os.path.join(OUT_DIR, filename))


if __name__ == "__main__":
    draw_gothic_frame("gothic_frame.png", 520, 700)
    # 主菜单按钮 - 常规（黑底微暗框，配合玫红字）
    draw_button_texture("btn_normal.png", 360, 44, (6, 3, 6, 242), (72, 32, 54, 180), outline_w=1)
    # 主菜单按钮 - 悬停（游戏同款亮玫红，配合白字）
    draw_button_texture("btn_hover.png", 360, 44, (240, 18, 89, 250), (255, 120, 165, 235), outline_w=2, inner_glow=(255, 25, 100, 140))
    # 主菜单按钮 - 激活开关（深翡翠绿框 + 暗底）
    draw_button_texture("btn_active.png", 360, 44, (14, 52, 38, 245), (46, 229, 157, 240), outline_w=2)
    # 侧边快捷按钮 - 透明细银边（匹配截图左侧 Discord/直播规范 按钮）
    draw_button_texture("btn_outline.png", 150, 38, (14, 7, 15, 195), (200, 175, 198, 225), outline_w=2)
    draw_button_texture("btn_outline_hover.png", 150, 38, (240, 18, 89, 235), (255, 210, 225, 245), outline_w=2)
    print("Generated Gothic UI textures in:", OUT_DIR)
