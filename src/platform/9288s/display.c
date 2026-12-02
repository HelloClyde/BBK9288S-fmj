#include "platform/9288s/display.h"
#include "compat/9288t/native_api.h"
#include "game/runtime/util.h"
#include "platform/9288s/context.h"
#include "platform/9288s/coordinates.h"
#include "platform/9288s/memory.h"

enum
{
    GAME_PITCH = WIDTH / 4,
    GAME_BYTES = GAME_PITCH * HEIGHT
};
enum
{
    GAME_TEXT_INK = 0,
    GAME_TEXT_BACKGROUND = 3
};
enum
{
    DESCRIPTION_HEIGHT = 13 * LINE_HEIGHT
};

static T_GUI_HDC screen_dc;
static unsigned char *canvas, *glyphs, *lcd_frame;
static int dirty;
static int frame_ready;
static int paint_pending;
static int defer_paint;
static int pen_x, pen_y;
static struct
{
    unsigned char *pixels;
    unsigned short *codes;
    int width, height, pitch;
} font_cache;
static struct
{
    int visible, cached, rasterizing;
    int left, top, width, height;
    int offset, max_offset;
    T_BYTE text[256];
    unsigned char *raster;
} description;

int open_display(void)
{
    if (canvas)
        return 1;
    unsigned int frame_bytes = fumu_display.pitch * fumu_display.height;
    canvas = platform_allocate(GAME_BYTES + frame_bytes + fumu_display.pitch * 32);
    if (!canvas)
        return 0;
    lcd_frame = canvas + GAME_BYTES;
    glyphs = lcd_frame + frame_bytes;
    for (unsigned int i = 0; i < GAME_BYTES; ++i)
        canvas[i] = 0;
    frame_ready = paint_pending = 0;
    dirty = 1;
    return 1;
}

static unsigned int pixel(const unsigned char *row, int x)
{
    return (row[x / 4] >> (6 - 2 * (x & 3))) & 3u;
}

static void write_pixel(unsigned char *row, int x, unsigned int color)
{
    unsigned int shift = 6 - 2 * (x & 3);
    unsigned char *part = &row[x / 4];
    *part = (*part & ~(3u << shift)) | ((color & 3u) << shift);
}

/* SysBltFrame consumes a full native LCD frame, not a 240x160 subimage. */
static void compose_lcd_frame(void)
{
    dirty = 0;

    int pitch = fumu_display.pitch;
    int bytes = pitch * fumu_display.height;
    if (bytes != GAME_BYTES)
        for (int i = 0; i < bytes; ++i)
            lcd_frame[i] = 0xff;
    if (!(fumu_display.left & 3))
    {
        int left = fumu_display.left / 4;
        if (!fumu_display.rotated)
        {
            for (int y = 0; y < HEIGHT; ++y)
                for (int x = 0; x < GAME_PITCH; ++x)
                    lcd_frame[(fumu_display.top + y) * pitch + left + x] =
                        canvas[y * GAME_PITCH + x];
        }
        else
        {
            /* Transpose packed 4x4 blocks: four source bytes, four output bytes.
             * This avoids 38,400 per-pixel read/modify/write operations. */
            for (int y = 0; y < HEIGHT; y += 4)
                for (int x = 0; x < GAME_PITCH; ++x)
                {
                    unsigned int a = canvas[y * GAME_PITCH + x];
                    unsigned int b = canvas[(y + 1) * GAME_PITCH + x];
                    unsigned int c = canvas[(y + 2) * GAME_PITCH + x];
                    unsigned int d = canvas[(y + 3) * GAME_PITCH + x];
                    unsigned char *out =
                        lcd_frame + (fumu_display.top + WIDTH - 1 - 4 * x) * pitch + left + y / 4;
                    for (int column = 0; column < 4; ++column)
                    {
                        out[-column * pitch] = (unsigned char)((a & 0xc0) | ((b >> 2) & 0x30) |
                                                               ((c >> 4) & 0x0c) | ((d >> 6) & 3));
                        a <<= 2;
                        b <<= 2;
                        c <<= 2;
                        d <<= 2;
                    }
                }
        }
        frame_ready = 1;
        return;
    }
    for (int y = 0; y < HEIGHT; ++y)
    {
        const unsigned char *source = canvas + y * GAME_PITCH;
        for (int x = 0; x < WIDTH; ++x)
        {
            int px = fumu_display.left + (fumu_display.rotated ? y : x);
            int py = fumu_display.top + (fumu_display.rotated ? WIDTH - 1 - x : y);
            write_pixel(lcd_frame + py * pitch, px, pixel(source, x));
        }
    }
    frame_ready = 1;
}

void present(void)
{
    if (!screen_dc || !dirty)
        return;
#ifdef FUMU_TARGET_V600
    compose_lcd_frame();
    volatile unsigned char *lcd = (volatile unsigned char *)0x003c0000u;
    for (int i = 0; i < fumu_display.pitch * fumu_display.height; ++i)
        lcd[i] = lcd_frame[i];
#else
    if (!paint_pending)
    {
        paint_pending = 1;
        firmware->InvalidateRect(game_window, 0, FALSE);
    }
#endif
}

static int draw_virtual_picture(int x, int y, int w, int h, const unsigned char *image,
                                unsigned char *frame, unsigned int mode)
{
    if (!frame || !image || w <= 0 || h <= 0 || w > 1024 || h > 1024)
        return 0;
    int left = x < 0 ? 0 : x;
    int top = y < 0 ? 0 : y;
    int right = x + w < WIDTH ? x + w : WIDTH;
    int bottom = y + h < HEIGHT ? y + h : HEIGHT;
    if (left >= right || top >= bottom)
        return 0;

    int image_pitch = (w + 3) / 4;
    if (!((left | x | (right - left)) & 3))
    {
        for (int row = top; row < bottom; ++row)
        {
            const unsigned char *source = image + (row - y) * image_pitch + (left - x) / 4;
            unsigned char *destination = frame + row * GAME_PITCH + left / 4;
            for (int byte = 0; byte < (right - left) / 4; ++byte)
            {
                unsigned char value = source[byte];
                switch (mode)
                {
                case 1:
                    value |= destination[byte];
                    break;
                case 2:
                    value &= destination[byte];
                    break;
                case 3:
                    value ^= 0xff;
                    break;
                case 4:
                    value = destination[byte] ^ 0xff;
                    break;
                default:
                    break;
                }
                destination[byte] = value;
            }
        }
        return 0;
    }
    for (int row = top; row < bottom; ++row)
    {
        const unsigned char *source = image + (row - y) * image_pitch;
        unsigned char *destination = frame + row * GAME_PITCH;
        for (int column = left; column < right; ++column)
        {
            unsigned int color = pixel(source, column - x);
            switch (mode)
            {
            case 1:
                color |= pixel(destination, column);
                break;
            case 2:
                color &= pixel(destination, column);
                break;
            case 3:
                color ^= 3;
                break;
            case 4:
                color = pixel(destination, column) ^ 3;
                break;
            default:
                break;
            }
            write_pixel(destination, column, color);
        }
    }
    return 0;
}

static void draw_window_picture(T_GUI_HDC dc, int x, int y, int w, int h,
                                const unsigned char *image, unsigned int mode)
{
    (void)dc;
    draw_virtual_picture(x, y, w, h, image, canvas, mode);
    dirty = 1;
}

static void put_9288t_image(T_GUI_HDC dc, T_WORD x, T_WORD y, T_WORD w, T_WORD h, T_UBYTE *image)
{
    /* The old API accepts packed pixels directly. */
    draw_window_picture(dc, x, y, w, h, image, 0);
}

static void draw_complete_frame(T_GUI_HDC dc, const unsigned char *frame)
{
    (void)dc;
    if (defer_paint)
        return;
    fumu_copy_bytes(canvas, frame, GAME_BYTES);
    dirty = 1;
    present();
}

static void fill_box(T_GUI_HDC dc, T_WORD x, T_WORD y, T_WORD w, T_WORD h)
{
    unsigned int color = firmware->GetBrushColor(dc);
    int left = x < 0 ? 0 : x;
    int top = y < 0 ? 0 : y;
    int right = x + w < WIDTH ? x + w : WIDTH;
    int bottom = y + h < HEIGHT ? y + h : HEIGHT;
    for (int row = top; row < bottom; ++row)
    {
        unsigned char *line = canvas + row * GAME_PITCH;
        int column = left;
        for (; column < right && (column & 3); ++column)
            write_pixel(line, column, color);
        for (; column + 4 <= right; column += 4)
            line[column / 4] = (unsigned char)((color & 3) * 0x55);
        for (; column < right; ++column)
            write_pixel(line, column, color);
    }
    dirty = 1;
}

static void save_box(T_WORD x, T_WORD y, T_WORD w, T_WORD h, void *buffer)
{
    if (!buffer || w <= 0 || h <= 0 || w > WIDTH || h > HEIGHT)
        return;
    unsigned char *output = buffer;
    for (int row = 0; row < h; ++row)
    {
        for (int col = 0; col < w; ++col)
        {
            unsigned int sx = x + col;
            unsigned int sy = y + row;
            *output++ = sx < WIDTH && sy < HEIGHT ? pixel(canvas + sy * GAME_PITCH, sx) : 0;
        }
    }
}

static void restore_box(T_WORD x, T_WORD y, T_WORD w, T_WORD h, void *buffer)
{
    if (!buffer || w <= 0 || h <= 0 || w > WIDTH || h > HEIGHT)
        return;
    const unsigned char *input = buffer;
    int left = x < 0 ? 0 : x;
    int top = y < 0 ? 0 : y;
    int right = x + w < WIDTH ? x + w : WIDTH;
    int bottom = y + h < HEIGHT ? y + h : HEIGHT;
    for (int row = top; row < bottom; ++row)
    {
        const unsigned char *source = input + (row - y) * w;
        unsigned char *destination = canvas + row * GAME_PITCH;
        for (int col = left; col < right; ++col)
            write_pixel(destination, col, source[col - x]);
    }
    dirty = 1;
}

static void restore_box_to_dc(T_GUI_HDC dc, T_WORD x, T_WORD y, T_WORD w, T_WORD h, void *buffer)
{
    (void)dc;
    restore_box(x, y, w, h, buffer);
}

static void move_to(T_GUI_HDC dc, T_WORD x, T_WORD y)
{
    (void)dc;
    pen_x = x;
    pen_y = y;
}

static void line_to(T_GUI_HDC dc, T_WORD x, T_WORD y)
{
    int start_x = (short)pen_x, start_y = (short)pen_y;
    int end_x = (short)x, end_y = (short)y;
    int dx = end_x >= start_x ? end_x - start_x : start_x - end_x;
    int dy = end_y >= start_y ? start_y - end_y : end_y - start_y;
    int step_x = end_x >= start_x ? 1 : -1;
    int step_y = end_y >= start_y ? 1 : -1;
    int error = dx + dy;
    unsigned int color = firmware->GetPenColor(dc);
    for (;;)
    {
        if ((unsigned int)start_x < WIDTH && (unsigned int)start_y < HEIGHT)
            write_pixel(canvas + start_y * GAME_PITCH, start_x, color);
        if (start_x == end_x && start_y == end_y)
            break;
        int doubled = error * 2;
        if (doubled >= dy)
        {
            error += dy;
            start_x += step_x;
        }
        if (doubled <= dx)
        {
            error += dx;
            start_y += step_y;
        }
    }
    move_to(dc, x, y);
    dirty = 1;
}

static void rectangle(T_GUI_HDC dc, T_WORD x1, T_WORD y1, T_WORD x2, T_WORD y2)
{
    int old_x = pen_x, old_y = pen_y;
    move_to(dc, x1, y1);
    line_to(dc, x2, y1);
    line_to(dc, x2, y2);
    line_to(dc, x1, y2);
    line_to(dc, x1, y1);
    move_to(dc, old_x, old_y);
}

static void prepare_font_cache(int width, int height)
{
    if (font_cache.pixels && font_cache.width == width && font_cache.height == height)
        return;
    platform_release(font_cache.pixels);
    font_cache.width = width;
    font_cache.height = height;
    font_cache.pitch = (width * 2 + 3) / 4;
    unsigned int bytes = font_cache.pitch * height * 64;
    font_cache.pixels = platform_allocate(bytes + 64 * sizeof(unsigned short));
    font_cache.codes = 0;
    if (font_cache.pixels)
    {
        font_cache.codes = (unsigned short *)(void *)(font_cache.pixels + bytes);
        for (unsigned int i = 0; i < 64; ++i)
            font_cache.codes[i] = 0;
    }
}

static void copy_glyph_row(unsigned char *destination, int x, const unsigned char *source,
                           int width)
{
    unsigned int shift = (x & 3) * 2;
    destination += x / 4;
    if (!shift)
        for (int i = 0; i < width / 4; ++i)
            destination[i] = source[i];
    else
    {
        unsigned int low = 0xffu >> shift, high = 0xffu << (8 - shift);
        for (int i = 0; i < width / 4; ++i)
        {
            destination[i] = (destination[i] & ~low) | (source[i] >> shift);
            destination[i + 1] = (destination[i + 1] & ~high) | (source[i] << (8 - shift));
        }
    }
}

static T_WORD draw_text(T_GUI_HDC dc, T_WORD x, T_WORD y, const T_BYTE *text, T_WORD length)
{
    (void)dc;
    if (defer_paint || !screen_dc || !text)
        return 0;
    int char_width = firmware->GetSysCharWidth();
    int glyph_height = firmware->GetSysCharHeight();
    if (char_width <= 0 || char_width > 16 || glyph_height <= 0 || glyph_height > 32)
        return 0;

    unsigned char *frame = description.rasterizing ? description.raster : canvas;
    int height = description.rasterizing ? DESCRIPTION_HEIGHT : HEIGHT;
    prepare_font_cache(char_width, glyph_height);
    T_GUI_PIXEL old_color = 0;
    T_WORD old_mode = 0;
    int font_state_changed = 0;
    int drawn = 0;
    for (int offset = 0; (length < 0 || offset < length) && text[offset];)
    {
        unsigned char glyph[3] = {(unsigned char)text[offset++], 0, 0};
        int glyph_width = char_width;
        if (glyph[0] >= 0x81 && (length < 0 || offset < length) && text[offset])
        {
            glyph[1] = text[offset++];
            glyph_width *= 2;
        }
        unsigned int code = glyph[0] | ((unsigned int)glyph[1] << 8);
        unsigned int slot = (code + (code >> 8) * 33) & 63;
        unsigned char *cached =
            font_cache.pixels ? font_cache.pixels + slot * font_cache.pitch * glyph_height : 0;
        if (!cached || font_cache.codes[slot] != code)
        {
            if (!font_state_changed)
            {
                old_color = firmware->SetTextColor(screen_dc,
                                                   firmware->RGB2Pixel(screen_dc, 255, 255, 255));
                old_mode = firmware->SetBkMode(screen_dc, BM_TRANSPARENT);
                font_state_changed = 1;
            }
            fumu_fill_bytes(glyphs, 0xff, glyph_height * fumu_display.pitch);
            firmware->SysPrintString(screen_dc, 0, 0, glyph, glyphs);
            if (cached)
            {
                for (int row = 0; row < glyph_height; ++row)
                    for (int byte = 0; byte < font_cache.pitch; ++byte)
                    {
                        unsigned int value = glyphs[row * fumu_display.pitch + byte];
                        value = (value | (value >> 1)) & 0x55;
                        cached[row * font_cache.pitch + byte] = value | (value << 1);
                    }
                font_cache.codes[slot] = code;
            }
        }
        for (int row = 0; row < glyph_height; ++row)
        {
            if ((unsigned int)(y + row) >= (unsigned int)height)
                continue;
            unsigned char *destination = frame + (y + row) * GAME_PITCH;
            const unsigned char *source =
                cached ? cached + row * font_cache.pitch : glyphs + row * fumu_display.pitch;
            int left = x + drawn;
            if (cached && !(glyph_width & 3) && left >= 0 && left + glyph_width <= WIDTH)
            {
                copy_glyph_row(destination, left, source, glyph_width);
                continue;
            }
            for (int col = 0; col < glyph_width; ++col)
            {
                unsigned int px = x + drawn + col;
                unsigned int ink = pixel(source, col) == 0;
                if (px < WIDTH)
                    write_pixel(destination, px, ink ? GAME_TEXT_INK : GAME_TEXT_BACKGROUND);
            }
        }
        drawn += glyph_width;
        if (x + drawn >= WIDTH)
            break;
    }
    if (font_state_changed)
    {
        firmware->SetBkMode(screen_dc, old_mode);
        firmware->SetTextColor(screen_dc, old_color);
    }
    if (!description.rasterizing)
        dirty = 1;
    return drawn;
}

T_WORD capture_description(T_WORD left, T_WORD top, T_WORD right, T_WORD bottom, T_WORD first,
                           const T_BYTE *text)
{
    /* Keep the original page and its return value for keyboard navigation. */
    T_WORD last = native_draw_description(left, top, right, bottom, first, text);
    int lines = (bottom - top + 1) / LINE_HEIGHT;
    description.visible = 0;
    if (lines <= 0 || left < 0 || left > right || right >= WIDTH || top < 0 || bottom >= HEIGHT)
        return last;

    int length = 0;
    while (length < (int)sizeof(description.text) - 1 && text[length])
    {
        description.text[length] = text[length];
        ++length;
    }
    description.text[length] = 0;
    if (!length)
        return last;
    description.left = left;
    description.top = top;
    description.width = right - left + 1;
    description.height = lines * LINE_HEIGHT;
    description.offset = last >= lines ? (last + 1 - lines) * LINE_HEIGHT : 0;
    description.cached = 0;
    description.visible = 1;
    return last;
}

void scroll_description(int offset)
{
    if (!description.cached)
    {
        if (!description.raster)
            description.raster = platform_allocate(GAME_PITCH * DESCRIPTION_HEIGHT);
        if (!description.raster)
            return;
        /* Use the native line wrapping once, then scroll the cached text pixels. */
        for (unsigned int i = 0; i < GAME_PITCH * DESCRIPTION_HEIGHT; ++i)
            description.raster[i] = 0xff;
        description.rasterizing = 1;
        int last = native_draw_description(0, 0, description.width - 1, DESCRIPTION_HEIGHT - 1, 0,
                                           description.text);
        description.rasterizing = 0;
        int overflow = (last + 1) * LINE_HEIGHT - description.height;
        description.max_offset = overflow > 0 ? overflow : 0;
        description.cached = 1;
    }
    if (offset < 0)
        offset = 0;
    if (offset > description.max_offset)
        offset = description.max_offset;
    if (offset == description.offset)
        return;

    for (int row = 0; row < description.height; ++row)
    {
        const unsigned char *source = description.raster + (offset + row) * GAME_PITCH;
        unsigned char *target = canvas + (description.top + row) * GAME_PITCH;
        for (int col = 0; col < description.width; ++col)
            write_pixel(target, description.left + col, pixel(source, col));
    }
    description.offset = offset;
    dirty = 1;
    present();
}

static T_GUI_HDC get_game_dc(T_GUI_HWND window)
{
    if (game_window && window != game_window)
        return firmware->GetDC(window);
    if (!screen_dc)
        screen_dc = firmware->GetDC(window);
    return screen_dc;
}

static void release_game_dc(T_GUI_HDC dc)
{
    /* The renderer keeps this DC for font rasterization until the window closes. */
    if (dc != screen_dc)
        firmware->ReleaseDC(dc);
}

static void set_instant_paint(T_BOOL defer)
{
    defer_paint = defer;
}

static T_BOOL invalidate_game_rect(T_GUI_HWND window, const T_GUI_Rect *rect, T_BOOL erase)
{
    if (window != game_window)
        return firmware->InvalidateRect(window, rect, erase);
    /* Native invalidation repaints the portrait desktop over the game canvas. */
    dirty = 1;
    present();
    return TRUE;
}

int description_visible(void)
{
    return description.visible;
}

int description_offset_at(int x, int y)
{
    if (x < description.left || x >= description.left + description.width || y < description.top ||
        y >= description.top + description.height)
        return -1;
    return description.offset;
}

void hide_description(void)
{
    description.visible = 0;
}

void close_display(void)
{
    paint_pending = 0;
    frame_ready = 0;
    if (screen_dc)
    {
        firmware->ReleaseDC(screen_dc);
        screen_dc = 0;
    }
    platform_release(description.raster);
    description.raster = 0;
    description.visible = description.cached = description.rasterizing = 0;
    platform_release(canvas);
    canvas = glyphs = lcd_frame = 0;
    platform_release(font_cache.pixels);
    font_cache.pixels = 0;
    font_cache.codes = 0;
}

void repaint_display(T_GUI_HWND window)
{
    if (!canvas)
        return;
    T_GUI_HDC paint = firmware->BeginPaint(window);
#ifdef FUMU_TARGET_V600
    firmware->EndPaint(window, paint);
    dirty = 1;
    present();
#else
    if (dirty || !frame_ready)
        compose_lcd_frame();
    /* Sprite drawing can leave MiniGUI in backing-store-only mode. A complete
     * frame must update the visible LCD as well, including after dialog exit. */
    T_BOOL instant = firmware->CheckInstantPaint ? firmware->CheckInstantPaint() : TRUE;
    if (firmware->SetInstantPaint)
        firmware->SetInstantPaint(TRUE);
    firmware->SysBltFrame(paint, lcd_frame);
    if (firmware->SetInstantPaint)
        firmware->SetInstantPaint(instant);
    firmware->EndPaint(window, paint);
    paint_pending = 0;
#endif
}

void pace_animation_frame(void)
{
    if (dirty || !frame_ready)
        repaint_display(game_window);
}

void install_display_hooks(T_GUI_RelocationTable *gui)
{
    gui->GetDC = get_game_dc;
    gui->ReleaseDC = release_game_dc;
    gui->SetInstantPaint = set_instant_paint;
    gui->SaveScreenBox = save_box;
    gui->PutSavedBoxOnScreen = restore_box;
    gui->PutSavedBoxOnDC = restore_box_to_dc;
    gui->FillBox = fill_box;
    gui->PutImageArea = put_9288t_image;
    gui->MoveTo = move_to;
    gui->LineTo = line_to;
    gui->Rectangle = rectangle;
    gui->TextOutLen = draw_text;
    gui->InvalidateRect = invalidate_game_rect;

    unsigned int *slots = (unsigned int *)gui;
    slots[NATIVE_GUI_DRAW_BITMAP / 4] = (unsigned int)draw_virtual_picture;
    slots[NATIVE_GUI_DRAW_WINDOW_BITMAP / 4] = (unsigned int)draw_window_picture;
    slots[NATIVE_GUI_DRAW_FRAME / 4] = (unsigned int)draw_complete_frame;
}
