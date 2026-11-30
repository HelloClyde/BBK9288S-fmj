#include "compat/9288t/runtime.h"

/* Original 32-bit SDK layout, with address tokens rather than host pointers. */
typedef struct
{
    FumuWord style, extended_style, caption, menu, icon, hosting, callback;
    FumuWord left, top, right, bottom, background, extra;
} FumuWindowCreate;
_Static_assert(sizeof(FumuWindowCreate) == 52, "9288T window creation record");

static void gui_call(FumuContext *c, FumuWord offset, FumuWord return_address)
{
    c->r[4] = fumu_load32(fumu_load32(c->r[15] + 0x02716384) + offset);
    FumuWord target = c->r[4] & 0x0ffffffeu;
    fumu_push(c, return_address);
    fumu_indirect_call(c, target);
}
static void initialize_window(FumuContext *c)
{
    FumuWindowCreate *window = FUMU_ADDRESS(c->r[6]);
    fumu_pushn(c, 1);
    c->r[0] = c->r[6];
    c->r[1] = 0;
    window->style = 0x08000000;
    window->extended_style = 0;
    window->caption = c->r[15] + 0x02718058;
    window->menu = 0;
    window->icon = 0;
    window->callback = c->r[15] + 0x02713f22;
    window->left = 0;
    window->top = 0;
    window->right = 240;
    window->bottom = 160;
    c->psr &= ~15u;
    c->r[6] = 15;
    gui_call(c, 0x2fc, 0x027141c6); /* GetSysPixelIndex(15) */
    window->background = c->r[4];
    window->extra = 0;
    window->hosting = 0;
    fumu_popn(c, 1);
    c->sp += 4;
}
static void read_game_event(FumuContext *c)
{
    FumuWord output = c->r[7];
    fumu_pushn(c, 1);
    c->sp -= 28; /* SDK message object, separate from the game's event record. */
    c->r[0] = output;
    c->r[1] = 0;
    c->r[6] = c->sp;
    c->r[7] = 0;
    gui_call(c, 0x30, 0x02714138); /* GetMessage */
    fumu_sub(c, c->r[4], 0);
    if (c->r[4])
    {
        c->r[6] = c->sp;
        gui_call(c, 0x50, 0x027140fc); /* TranslateMessage */
        c->r[6] = c->sp;
        gui_call(c, 0x54, 0x0271410a); /* DispatchMessage invokes the window callback. */
        fumu_store16(output + 8, fumu_load16(c->r[15] + 0x02716d70));
        fumu_store32(output + 4, fumu_load32(c->r[15] + 0x02716d6c));
        fumu_store32(c->r[15] + 0x02716d6c, 0);
        c->r[4] = 0;
    }
    else
    {
        c->r[4] = ~0u;
    }
    c->sp += 28;
    fumu_popn(c, 1);
    c->sp += 4;
}
void fumu_recovered_io(FumuContext *c, FumuWord address)
{
    switch (address)
    {
    case 0x027140e4:
        read_game_event(c);
        return;
    case 0x02714172:
        initialize_window(c);
        return;
    default:
        fumu_fault(address);
        return;
    }
}
