#ifndef FUMU_GAME_RENDER_GRAPHICS_H
#define FUMU_GAME_RENDER_GRAPHICS_H
#include "game/core/memory.h"
#include "game/resources/resources.h"

typedef struct
{
    FumuWord left, top, right, bottom;
} FumuGraphicsRect;
struct FumuGraphicsHeap;
typedef enum
{
    FUMU_GUI_DEFER_PAINT,
    FUMU_GUI_SYSTEM_PIXEL,
    FUMU_GUI_PEN_COLOR,
    FUMU_GUI_BRUSH_COLOR,
    FUMU_GUI_TEXT,
    FUMU_GUI_SAVE_BOX,
    FUMU_GUI_RESTORE_BOX,
    FUMU_GUI_IMAGE_AREA,
    FUMU_GUI_FILL,
    FUMU_GUI_MOVE,
    FUMU_GUI_LINE,
    FUMU_GUI_RECTANGLE,
    FUMU_GUI_INVALIDATE,
    FUMU_GUI_CLIENT_TO_SCREEN,
    FUMU_GUI_RESTORE_SCREEN,
    FUMU_GUI_WINDOW_BITMAP,
    FUMU_GUI_VIRTUAL_BITMAP,
    FUMU_GUI_FRAME,
    FUMU_GUI_KILL_TIMER,
    FUMU_GUI_SET_TIMER,
    FUMU_GUI_LEGACY_64C,
    FUMU_GUI_ACQUIRE_DC,
    FUMU_GUI_RELEASE_DC,
    FUMU_GUI_DEFAULT_WINDOW_PROC,
    FUMU_GUI_MESSAGE_BOX,
    FUMU_GUI_LEGACY_698,
    FUMU_GUI_LEGACY_694,
    FUMU_GUI_READ_CLOCK,
    FUMU_GUI_OPERATION_COUNT
} FumuGuiOperation;
typedef struct
{
    void *context;
    FumuWord (*invoke)(void *, FumuGuiOperation, const FumuWord *, unsigned int);
    FumuWord *dc, *window;
} FumuGraphics;

FumuWord fumu_image_plane_bytes(FumuGraphicsRect);
FumuWord fumu_shift_byte_bit(unsigned char *, unsigned char incoming);
unsigned char fumu_exchange_leading_bits(unsigned char *shift_register, unsigned char *bits,
                                         unsigned char count);
void fumu_draw_text(FumuGraphics *, unsigned short x, unsigned short y, FumuWord text);
void fumu_draw_character(FumuGraphics *, unsigned short x, unsigned short y,
                         const unsigned char *text, unsigned int bytes, unsigned char workspace[3]);
void fumu_draw_integer(FumuGraphics *, FumuWord data_base, unsigned short x, unsigned short y,
                       FumuWord number, unsigned char radix, unsigned char show_sign,
                       FumuWord workspace);
void fumu_draw_debug_hex(FumuGraphics *, FumuWord data_base, FumuWord number, FumuWord workspace);
void fumu_save_graphics_box(FumuGraphics *, FumuGraphicsRect, FumuWord pixels);
void fumu_restore_graphics_box(FumuGraphics *, FumuGraphicsRect, FumuWord pixels,
                               unsigned int image_area);
void fumu_fill_graphics_rectangle(FumuGraphics *, FumuGraphicsRect, short color);
void fumu_clear_graphics_screen(FumuGraphics *);
void fumu_draw_graphics_line(FumuGraphics *, FumuWord x0, FumuWord y0, FumuWord x1, FumuWord y1);
void fumu_draw_graphics_rectangle(FumuGraphics *, FumuGraphicsRect, FumuWord color);
void fumu_copy_graphics_frame(FumuGraphics *, FumuWord input, FumuWord output);
void fumu_draw_graphics_bitmap(FumuGraphics *, FumuGraphicsRect, FumuWord pixels, FumuWord frame,
                               unsigned int two_planes);
void fumu_draw_bitmap_size(FumuGraphics *, FumuWord x, FumuWord y, FumuWord width, FumuWord height,
                           FumuWord pixels, FumuWord frame);
void fumu_draw_raw_bitmap(FumuGraphics *, FumuWord x, FumuWord y, FumuWord width, FumuWord height,
                          FumuWord pixels, FumuWord frame, unsigned char mode);
void fumu_draw_wrapped_text(FumuGraphics *, unsigned short x, unsigned short y, FumuWord text,
                            unsigned char workspace[3]);
typedef struct
{
    unsigned char kind, code, variant;
} FumuResourceImageKey;
void fumu_draw_resource_frame(FumuGraphics *, FumuWord data_base, const FumuResourceImageKey *,
                              unsigned char frame, unsigned char x, unsigned char y,
                              unsigned int virtual_frame);
FumuWord fumu_draw_resource_number(FumuGraphics *, FumuWord data_base, unsigned char x,
                                   unsigned char y, FumuWord number, unsigned char virtual_frame);
void fumu_draw_active_party_sprite(FumuGraphics *, FumuWord data_base);
void fumu_invert_screen_rectangle(FumuGraphics *, FumuWord window, FumuGraphicsRect,
                                  const struct FumuGraphicsHeap *);

typedef struct FumuGraphicsHeap
{
    void *context;
    FumuWord (*allocate)(void *, FumuWord);
    void (*release)(void *, FumuWord);
    FumuWord *screen_x, *screen_y;
} FumuGraphicsHeap;
#endif
