#include "game/render/graphics.h"
#include "game/runtime/integer.h"
#include "game/runtime/util.h"
#include "game/save/records.h"
#include "game/world/scene.h"

#define GUI(g, op, ...)                                                                            \
    (g)->invoke((g)->context, FUMU_GUI_##op, (const FumuWord[]){__VA_ARGS__},                      \
                sizeof((const FumuWord[]){__VA_ARGS__}) / sizeof(FumuWord))

FumuWord fumu_image_plane_bytes(FumuGraphicsRect rectangle)
{
    FumuWord width = rectangle.right - rectangle.left + 1;
    FumuWord row = (FumuWord)((int)width / 4) + ((width & 3) != 0);
    return row * (rectangle.bottom - rectangle.top + 1);
}
FumuWord fumu_shift_byte_bit(unsigned char *value, unsigned char incoming)
{
    FumuWord outgoing = *value & 128;
    *value = (unsigned char)((*value << 1) + (incoming != 0));
    return outgoing;
}
unsigned char fumu_exchange_leading_bits(unsigned char *shift_register, unsigned char *bits,
                                         unsigned char count)
{
    unsigned char value = *bits;
    for (unsigned int i = 0; i < count; ++i)
    {
        /* S1C33 variable shifts mask their count to five bits, even beyond bit 7. */
        FumuWord mask = 128u >> (i & 31);
        unsigned char incoming = (unsigned char)((value & mask) >> ((7 - i) & 31));
        value = (unsigned char)(value & ~mask);
        FumuWord outgoing = fumu_shift_byte_bit(shift_register, incoming);
        value = (unsigned char)(value | (outgoing >> (i & 31)));
    }
    *bits = value;
    return *shift_register;
}
void fumu_draw_text(FumuGraphics *g, unsigned short x, unsigned short y, FumuWord text)
{
    GUI(g, DEFER_PAINT, 1);
    GUI(g, TEXT, *g->dc, x, y, text, 0xffffffffu);
    GUI(g, DEFER_PAINT, 0);
    GUI(g, TEXT, *g->dc, x, y, text, 0xffffffffu);
}
void fumu_draw_character(FumuGraphics *g, unsigned short x, unsigned short y,
                         const unsigned char *text, unsigned int bytes, unsigned char workspace[3])
{
    for (unsigned int i = 0; i < bytes; ++i)
        workspace[i] = text[i];
    workspace[bytes] = 0;
    fumu_draw_text(g, x, y, FUMU_TOKEN(workspace));
}
void fumu_save_graphics_box(FumuGraphics *g, FumuGraphicsRect rectangle, FumuWord pixels)
{
    GUI(g, SAVE_BOX, rectangle.left, rectangle.top, rectangle.right - rectangle.left + 1,
        rectangle.bottom - rectangle.top + 1, pixels);
}
void fumu_restore_graphics_box(FumuGraphics *g, FumuGraphicsRect rectangle, FumuWord pixels,
                               unsigned int image_area)
{
    FumuGuiOperation operation = image_area ? FUMU_GUI_IMAGE_AREA : FUMU_GUI_RESTORE_BOX;
    FumuWord width = rectangle.right - rectangle.left + 1,
             height = rectangle.bottom - rectangle.top + 1;
    for (unsigned int pass = 0; pass < 2; ++pass)
    {
        GUI(g, DEFER_PAINT, pass == 0);
        const FumuWord args[] = {*g->dc, rectangle.left, rectangle.top, width, height, pixels};
        g->invoke(g->context, operation, args, 6);
    }
}
void fumu_fill_graphics_rectangle(FumuGraphics *g, FumuGraphicsRect rectangle, short color)
{
    FumuWord width = rectangle.right - rectangle.left + 1,
             height = rectangle.bottom - rectangle.top + 1;
    for (unsigned int pass = 0; pass < 2; ++pass)
    {
        GUI(g, DEFER_PAINT, pass == 0);
        GUI(g, BRUSH_COLOR, *g->dc, (FumuWord)(int)color);
        GUI(g, FILL, *g->dc, rectangle.left, rectangle.top, width, height);
    }
}
void fumu_clear_graphics_screen(FumuGraphics *g)
{
    for (unsigned int pass = 0; pass < 2; ++pass)
    {
        GUI(g, DEFER_PAINT, pass == 0);
        FumuWord color = GUI(g, SYSTEM_PIXEL, 15);
        GUI(g, BRUSH_COLOR, *g->dc, color);
        GUI(g, FILL, *g->dc, 0, 0, 240, 160);
    }
}
void fumu_draw_graphics_line(FumuGraphics *g, FumuWord x0, FumuWord y0, FumuWord x1, FumuWord y1)
{
    GUI(g, DEFER_PAINT, 1);
    FumuWord color = GUI(g, SYSTEM_PIXEL, 16);
    GUI(g, PEN_COLOR, *g->dc, color);
    GUI(g, DEFER_PAINT, 0);
    GUI(g, MOVE, *g->dc, x0, y0);
    GUI(g, LINE, *g->dc, x1, y1);
}
void fumu_draw_graphics_rectangle(FumuGraphics *g, FumuGraphicsRect rectangle, FumuWord color)
{
    GUI(g, PEN_COLOR, *g->dc, color);
    GUI(g, RECTANGLE, *g->dc, rectangle.left, rectangle.top, rectangle.right, rectangle.bottom);
    GUI(g, INVALIDATE, *g->window, 0, 0);
    GUI(g, RECTANGLE, *g->dc, rectangle.left, rectangle.top, rectangle.right, rectangle.bottom);
}
void fumu_copy_graphics_frame(FumuGraphics *g, FumuWord input, FumuWord output)
{
    if (output)
        fumu_copy_bytes(FUMU_ADDRESS(output), FUMU_ADDRESS(input), 40000);
    else
    {
        GUI(g, DEFER_PAINT, 1);
        GUI(g, FRAME, *g->dc, input);
        GUI(g, DEFER_PAINT, 0);
        GUI(g, FRAME, *g->dc, input);
    }
}
void fumu_draw_raw_bitmap(FumuGraphics *g, FumuWord x, FumuWord y, FumuWord width, FumuWord height,
                          FumuWord pixels, FumuWord frame, unsigned char mode)
{
    GUI(g, VIRTUAL_BITMAP, x, y, width, height, pixels, frame, mode);
}
void fumu_draw_bitmap_size(FumuGraphics *g, FumuWord x, FumuWord y, FumuWord width, FumuWord height,
                           FumuWord pixels, FumuWord frame)
{
    FumuGraphicsRect rectangle = {x, y, x + width - 1, y + height - 1};
    if ((int)rectangle.right < (int)x || (int)rectangle.bottom < (int)y)
        return;
    FumuWord plane = fumu_image_plane_bytes(rectangle);
    if (frame)
    {
        fumu_draw_raw_bitmap(g, x, y, width, height, pixels, frame, 1);
        fumu_draw_raw_bitmap(g, x, y, width, height, pixels + plane, frame, 2);
    }
    else
    {
        for (unsigned int pass = 0; pass < 2; ++pass)
        {
            GUI(g, DEFER_PAINT, pass == 0);
            GUI(g, WINDOW_BITMAP, *g->dc, x, y, width, height, pixels, 1);
            GUI(g, WINDOW_BITMAP, *g->dc, x, y, width, height, pixels + plane, 2);
        }
    }
}
void fumu_draw_graphics_bitmap(FumuGraphics *g, FumuGraphicsRect rectangle, FumuWord pixels,
                               FumuWord frame, unsigned int two_planes)
{
    FumuWord width = rectangle.right - rectangle.left + 1,
             height = rectangle.bottom - rectangle.top + 1;
    if (!two_planes)
    {
        fumu_draw_raw_bitmap(g, rectangle.left, rectangle.top, width, height, pixels, frame, 0);
        return;
    }
    if ((int)rectangle.right < (int)rectangle.left || (int)rectangle.bottom < (int)rectangle.top)
        return;
    FumuWord plane = fumu_image_plane_bytes(rectangle);
    if (frame)
    {
        fumu_draw_raw_bitmap(g, rectangle.left, rectangle.top, width, height, pixels, frame, 1);
        fumu_draw_raw_bitmap(g, rectangle.left, rectangle.top, width, height, pixels + plane, frame,
                             2);
    }
    else
    {
        for (unsigned int pass = 0; pass < 2; ++pass)
        {
            GUI(g, DEFER_PAINT, 1);
            GUI(g, WINDOW_BITMAP, *g->dc, rectangle.left, rectangle.top, width, height, pixels, 1);
            GUI(g, WINDOW_BITMAP, *g->dc, rectangle.left, rectangle.top, width, height,
                pixels + plane, 2);
        }
    }
    GUI(g, INVALIDATE, *g->window, 0, 0);
}
void fumu_draw_wrapped_text(FumuGraphics *g, unsigned short x, unsigned short y, FumuWord text,
                            unsigned char workspace[3])
{
    unsigned short position = 0;
    while (fumu_load8(text + position))
    {
        unsigned char code = (unsigned char)fumu_load8(text + position);
        unsigned int width = code > 127 ? 16 : 8;
        if ((FumuWord)x + width > 200)
        {
            x = 40;
            y = (unsigned short)(y + 16);
            if ((FumuWord)y + 16 > 176)
                return;
        }
        if (code > 127)
        {
            fumu_draw_character(g, x, y, FUMU_ADDRESS(text + position), 2, workspace);
            position = (unsigned short)(position + 1);
            x = (unsigned short)(x + 16);
        }
        else
        {
            fumu_draw_character(g, x, y, &code, 1, workspace);
            x = (unsigned short)(x + 8);
        }
        position = (unsigned short)(position + 1);
    }
}
void fumu_invert_screen_rectangle(FumuGraphics *g, FumuWord window, FumuGraphicsRect rectangle,
                                  const FumuGraphicsHeap *heap)
{
    FumuWord width = rectangle.right - rectangle.left + 1,
             height = rectangle.bottom - rectangle.top + 1;
    FumuWord bytes = width * height * 2, pixels = heap->allocate(heap->context, bytes);
    if (pixels)
    {
        *heap->screen_x = rectangle.left;
        *heap->screen_y = rectangle.top;
        GUI(g, CLIENT_TO_SCREEN, window, FUMU_TOKEN(heap->screen_x), FUMU_TOKEN(heap->screen_y));
        GUI(g, SAVE_BOX, *heap->screen_x, *heap->screen_y, width, height, pixels);
        for (FumuWord i = 0; i < bytes; ++i)
            fumu_store8(pixels + i, ~fumu_load8(pixels + i));
        GUI(g, RESTORE_SCREEN, *heap->screen_x, *heap->screen_y, width, height, pixels);
        heap->release(heap->context, pixels);
    }
    GUI(g, INVALIDATE, *g->window, 0, 0);
}

void fumu_draw_resource_frame(FumuGraphics *g, FumuWord base, const FumuResourceImageKey *key,
                              unsigned char frame, unsigned char x, unsigned char y,
                              unsigned int virtual_frame)
{
    unsigned char *error = FUMU_ADDRESS(base + 0x0271675c);
    if (*error)
        return;
    FumuWord image = fumu_resource_pointer(fumu_load32(base + 0x027167c0), key->kind, key->code,
                                           key->variant, error);
    /* Missing optional pictures are ignored; the lookup's error is cleared. */
    if (*error)
    {
        *error = 0;
        return;
    }
    const FumuSpriteHeader *header = FUMU_ADDRESS(image);
    unsigned char width = header->width, height = header->height, encoding = header->encoding;
    if (header->frame_count <= frame)
        return;
    unsigned short frame_bytes = (unsigned short)(((width >> 2) + ((width & 3) != 0)) * height);
    frame_bytes = (unsigned short)(frame_bytes * ((FumuWord)encoding - 2));
    FumuWord pixels = image + 6 + (unsigned short)(frame_bytes * frame);
    FumuWord target = virtual_frame ? fumu_load32(base + 0x02716760) : 0;
    if (encoding == 4)
    {
        FumuWord draw_width = width, draw_height = height;
        if (!virtual_frame)
        {
            draw_width = (FumuWord)(unsigned char)(x + width - 1) - x + 1;
            draw_height = (FumuWord)(unsigned char)(y + height - 1) - y + 1;
        }
        fumu_draw_bitmap_size(g, x, y, draw_width, draw_height, pixels, target);
    }
    else
    {
        FumuGraphicsRect rectangle = {
            x, y, virtual_frame ? (unsigned short)(x + width - 1) : (unsigned char)(x + width - 1),
            virtual_frame ? (unsigned short)(y + height - 1) : (unsigned char)(y + height - 1)};
        if (virtual_frame)
            fumu_draw_graphics_bitmap(g, rectangle, pixels, target, 0);
        else
            fumu_restore_graphics_box(g, rectangle, pixels, 1);
    }
}
FumuWord fumu_draw_resource_number(FumuGraphics *g, FumuWord base, unsigned char x, unsigned char y,
                                   FumuWord number, unsigned char virtual_frame)
{
    FumuWord error = fumu_load8(base + 0x0271675c);
    if (error)
        return error;
    unsigned char digits[10];
    unsigned int count = 0;
    do
    {
        digits[count++] = (unsigned char)(number % 10);
        number /= 10;
    } while (number);
    unsigned int remaining = count;
    while (remaining)
    {
        fumu_draw_resource_frame(g, base, &(const FumuResourceImageKey){11, 2, 5},
                                 digits[--remaining], x, y, virtual_frame != 0);
        x = (unsigned char)(x + 5);
    }
    return count;
}
void fumu_draw_active_party_sprite(FumuGraphics *g, FumuWord base)
{
    if (fumu_load8(base + 0x0271675c))
        return;
    FumuActorRuntime *party = FUMU_ADDRESS(base + 0x027168ec);
    FumuActorRuntime *actor = party + fumu_load8(base + 0x02716b35);
    if (!actor->identity)
        return;
    FumuWord image = fumu_load32(base + 0x027167c0) + actor->sprite_offset;
    const FumuSpriteHeader *header = FUMU_ADDRESS(image);
    unsigned char width = header->width, height = header->height, encoding = header->encoding;
    unsigned short frame_bytes = (unsigned short)(((width >> 2) + ((width & 3) != 0)) * height);
    unsigned short offset = (unsigned short)(frame_bytes * ((FumuWord)actor->facing - 1));
    offset = (unsigned short)(offset * 3);
    unsigned int direction = actor->animation_frame == 3 ? 1 : actor->animation_frame;
    offset = (unsigned short)(offset + frame_bytes * direction);
    offset = (unsigned short)(offset * ((FumuWord)encoding - 2));
    FumuWord pixels = image + 6 + offset, target = fumu_load32(base + 0x02716760);
    unsigned char x = (unsigned char)(7 * fumu_load8(base + 0x027168e4));
    unsigned char y = (unsigned char)(6 * fumu_load8(base + 0x027168e5) - height);
    if (encoding == 4)
        fumu_draw_bitmap_size(g, x, y, width, height, pixels, target);
    else
    {
        FumuGraphicsRect rectangle = {x, y, (unsigned short)(x + width - 1),
                                      (unsigned short)(y + height - 1)};
        fumu_draw_graphics_bitmap(g, rectangle, pixels, target, 0);
    }
}

void fumu_draw_integer(FumuGraphics *g, FumuWord base, unsigned short x, unsigned short y,
                       FumuWord number, unsigned char radix, unsigned char show_sign,
                       FumuWord workspace)
{
    fumu_store32(workspace + 20, y);
    fumu_store32(workspace + 24, radix);
    if (show_sign == 1 && (int)number < 0)
    {
        const unsigned char minus = '-';
        fumu_draw_character(g, x, y, &minus, 1, FUMU_ADDRESS(workspace - 20));
        x = (unsigned short)(x + 8);
        number = 0u - number;
    }
    unsigned short count = 0;
    for (;;)
    {
        FumuWord quotient = fumu_signed_quotient(number, fumu_load32(workspace + 24));
        if (!quotient)
            break;
        fumu_store8(workspace + count, number - quotient * fumu_load32(workspace + 24));
        count = (unsigned short)(count + 1);
        number = quotient;
    }
    fumu_store8(workspace + count, number);
    count = (unsigned short)(count + 1);
    /* The twenty-byte digit area adjoins y and radix. Preserve its overlap
     * for long binary values and raw table indices for unsigned negatives. */
    for (unsigned int digit = 0; digit < count; ++digit)
    {
        unsigned char ch = (unsigned char)fumu_load8(base + 0x02716d98 +
                                                     fumu_load8(workspace + count - 1 - digit));
        fumu_draw_character(g, x, (unsigned short)fumu_load32(workspace + 20), &ch, 1,
                            FUMU_ADDRESS(workspace - 20));
        x = (unsigned short)(x + 8);
    }
}
void fumu_draw_debug_hex(FumuGraphics *g, FumuWord base, FumuWord number, FumuWord workspace)
{
    const unsigned char space = ' ';
    for (unsigned int column = 0; column < 8; ++column)
        fumu_draw_character(g, (unsigned short)(8 * column), 0, &space, 1,
                            FUMU_ADDRESS(workspace - 20));
    fumu_store32(workspace, 0);
    fumu_draw_integer(g, base, 0, 0, number, 16, 0, workspace - 48);
}
