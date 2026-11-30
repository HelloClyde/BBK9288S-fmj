#include "game/app/internal.h"
#include "game/runtime/util.h"

unsigned char *fumu_game_error(const FumuGameHost *h)
{
    return &BYTE(h, 0x1675c);
}

FumuActorRuntime *fumu_game_party(const FumuGameHost *h)
{
    return FUMU_ADDRESS(h->base + 0x027168ec);
}

void *fumu_game_workspace(const FumuGameHost *h, unsigned int offset)
{
    return FUMU_ADDRESS(h->workspace + offset);
}

void fumu_game_stack_word(const FumuGameHost *h, unsigned int index, FumuWord value)
{
    fumu_store32(h->workspace + 4 * index, value);
}

void fumu_game_present(const FumuGameHost *h)
{
    CALL(h, DISPLAY_FRAME, LONG(h, 0x16760), 0);
}

void fumu_game_clear_frame(const FumuGameHost *h)
{
    fumu_fill_bytes(FUMU_ADDRESS(LONG(h, 0x16760)), 170, 19200);
}

FumuWord fumu_game_item_resource(const FumuGameHost *h, const FumuInventoryEntry *item)
{
    return fumu_resource_pointer(LONG(h, 0x167c0), 6, item->kind, item->code, fumu_game_error(h));
}

void fumu_game_fill_rectangle(const FumuGameHost *h, unsigned int left, unsigned int top,
                              unsigned int right, unsigned int bottom)
{
    fumu_game_stack_word(h, 0, (FumuWord)(int)(short)CALL(h, SYSTEM_PIXEL, 15));
    CALL(h, FILL_RECTANGLE, left, top, right, bottom);
}

void fumu_game_message(const FumuGameHost *h, unsigned int offset, unsigned int length,
                       unsigned int ticks)
{
    fumu_copy_bytes(fumu_game_workspace(h, 12), FUMU_ADDRESS(h->base + 0x02700000u + offset),
                    length);
    CALL(h, SHOW_MESSAGE, h->workspace + 12, ticks);
}

unsigned char fumu_game_select_list(const FumuGameHost *h, unsigned int x, unsigned int y,
                                    unsigned int columns, unsigned int count, FumuWord text,
                                    unsigned char selected, FumuWord first)
{
    fumu_game_stack_word(h, 0, text);
    fumu_game_stack_word(h, 1, selected);
    fumu_game_stack_word(h, 2, first);
    return (unsigned char)CALL(h, SELECT_LIST, x, y, columns, count);
}
