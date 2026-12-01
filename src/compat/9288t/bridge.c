#include "compat/9288t/bridge.h"
#include "generated/9288t/functions.h"
#include "platform/9288s/application.h"
#include "platform/9288s/display.h"
#include "platform/9288s/input.h"
#include "platform/9288s/map_input.h"
#include "platform/9288s/memory.h"
#include "platform/9288s/menu_input.h"

typedef FumuWord (*Service)(FumuWord, FumuWord, FumuWord, FumuWord, FumuWord, FumuWord, FumuWord,
                            FumuWord, FumuWord, FumuWord, FumuWord, FumuWord, FumuWord, FumuWord,
                            FumuWord, FumuWord);
static FumuContext *active;
enum
{
    GAME_STACK_BYTES = 65536
};
static FumuWord *virtual_stack;
#ifdef FUMU_TRACE_SERVICES
volatile FumuWord fumu_file_trace[4];
volatile unsigned char fumu_file_path[256];
#endif

/* All original callbacks and adapter reentries get their own register context.
 * Original stack frames stay in the separate addressable stack so menus can
 * inspect their event structures while firmware callbacks reenter the game. */
static FumuWord enter(FumuWord pc, FumuWord a, FumuWord b, FumuWord d, FumuWord e, FumuWord f,
                      FumuWord g, FumuWord h)
{
    if (!virtual_stack)
        virtual_stack = platform_allocate(GAME_STACK_BYTES);
    if (!virtual_stack)
        return 0xffffffffu;
    FumuContext local = {0};
    FumuContext *previous = active;
    if (previous)
        local = *previous;
    else
        local.sp = (FumuWord)(virtual_stack + GAME_STACK_BYTES / sizeof(*virtual_stack));
    local.r[6] = a;
    local.r[7] = b;
    local.r[8] = d;
    local.r[9] = e;
    local.sp -= 12;
    fumu_store32(local.sp, f);
    fumu_store32(local.sp + 4, g);
    fumu_store32(local.sp + 8, h);
    fumu_push(&local, 0);
    active = &local;
    fumu_dispatch(&local, pc);
    active = previous;
    return local.r[4];
}

static void service(FumuContext *c, Service callback)
{
    FumuWord s = c->sp + 4;
#ifdef FUMU_TRACE_SERVICES
    int trace_file = (FumuWord)callback == fumu_load32(fumu_load32(0x0271638c));
    if (trace_file)
    {
        fumu_file_trace[0] = c->r[6];
        fumu_file_trace[1] = c->r[7];
        fumu_file_trace[2] = fumu_load8(c->r[7]);
        for (unsigned int i = 0; i < 256; ++i)
        {
            unsigned char ch = fumu_load8(c->r[6] + i);
            fumu_file_path[i] = ch;
            if (!ch)
                break;
        }
    }
#endif
    c->r[4] =
        callback(c->r[6], c->r[7], c->r[8], c->r[9], fumu_load32(s), fumu_load32(s + 4),
                 fumu_load32(s + 8), fumu_load32(s + 12), fumu_load32(s + 16), fumu_load32(s + 20),
                 fumu_load32(s + 24), fumu_load32(s + 28), fumu_load32(s + 32), fumu_load32(s + 36),
                 fumu_load32(s + 40), fumu_load32(s + 44));
#ifdef FUMU_TRACE_SERVICES
    if (trace_file)
        fumu_file_trace[3] = c->r[4];
#endif
    c->sp += 4;
}
void fumu_indirect_call(FumuContext *c, FumuWord target)
{
    if (target >= 0x02700000 && target < 0x02716350)
        fumu_dispatch(c, target);
    else
        service(c, (Service)target);
}

void fumu_adapter_call(FumuContext *c, unsigned int hook)
{
    FumuWord *r = c->r, s = c->sp + 4, result;
#define P(n) ((void *)r[n])
#define S(n) fumu_load32(s + 4 * (n))
    switch (hook)
    {
    case FUMU_HOOK_get_map_message:
        result = get_map_message(r[6], P(7));
        break;
    case FUMU_HOOK_walk_map_step:
        result = walk_map_step(P(6));
        break;
    case FUMU_HOOK_start_touch_battle:
        result = start_touch_battle(r[6]);
        break;
    case FUMU_HOOK_select_battle_command:
        result = select_battle_command(r[6]);
        break;
    case FUMU_HOOK_select_battle_target:
        result = select_battle_target(r[6], r[7], r[8]);
        break;
    case FUMU_HOOK_select_battle_spell:
        result = select_battle_spell(P(6), r[7], r[8]);
        break;
    case FUMU_HOOK_select_battle_item:
        result = select_battle_item(r[6], r[7], P(8), r[9], (void *)S(0));
        break;
    case FUMU_HOOK_get_spell_message:
        result = get_spell_message(r[6], P(7));
        break;
    case FUMU_HOOK_get_item_message:
        result = get_item_message(r[6], P(7));
        break;
    case FUMU_HOOK_get_page_message:
        result = get_page_message(r[6], P(7));
        break;
    case FUMU_HOOK_get_description_message:
        result = get_description_message(r[6], P(7));
        break;
    case FUMU_HOOK_get_spell_target_message:
        result = get_spell_target_message(r[6], P(7));
        break;
    case FUMU_HOOK_capture_description:
        result = capture_description(r[6], r[7], r[8], r[9], S(0), (void *)S(1));
        break;
    case FUMU_HOOK_get_touch_menu_message:
        result = get_touch_menu_message(r[6], P(7));
        break;
    case FUMU_HOOK_select_touch_menu:
        result = select_touch_menu(r[6], r[7], r[8], r[9], (void *)S(0), S(1), (void *)S(2));
        break;
    case FUMU_HOOK_select_title_menu:
        result = select_title_menu();
        break;
    case FUMU_HOOK_select_save_slot:
        result = select_save_slot(r[6]);
        break;
    case FUMU_HOOK_get_dialog_message:
        result = get_dialog_message(r[6], P(7));
        break;
    default:
        fumu_fault(hook);
        return;
    }
    r[4] = result;
    c->sp += 4;
#undef P
#undef S
}
#define U(v) ((FumuWord)(v))
#define ENTER(pc, a, b, d, e, f, g, h)                                                             \
    ((T_WORD)enter(0x02700000u + (pc), U(a), U(b), U(d), U(e), U(f), U(g), U(h)))
long restored_main(void)
{
    return ENTER(0xbbce, 0, 0, 0, 0, 0, 0, 0);
}
T_WORD restored_read_message(T_WORD a, void *b)
{
    return ENTER(0x140e4, a, b, 0, 0, 0, 0, 0);
}
T_WORD restored_draw_description(T_WORD a, T_WORD b, T_WORD d, T_WORD e, T_WORD f, const T_BYTE *g)
{
    return ENTER(0xa8c0, a, b, d, e, f, g, 0);
}
T_WORD restored_map_step(unsigned char *a)
{
    return ENTER(0xe562, a, 0, 0, 0, 0, 0, 0);
}
T_WORD restored_start_battle(T_WORD a)
{
    return ENTER(0x214, a, 0, 0, 0, 0, 0, 0);
}
T_WORD restored_select_menu(T_WORD a, T_WORD b, T_WORD d, T_WORD e, const void *f, T_WORD g,
                            unsigned char *h)
{
    return ENTER(0x7e04, a, b, d, e, f, g, h);
}
T_WORD restored_select_title(void)
{
    return ENTER(0xc4e6, 0, 0, 0, 0, 0, 0, 0);
}
T_WORD restored_select_save_slot(T_WORD a)
{
    return ENTER(0xc642, a, 0, 0, 0, 0, 0, 0);
}
T_WORD restored_select_battle_command(T_WORD a)
{
    return ENTER(0x3cc, a, 0, 0, 0, 0, 0, 0);
}
T_WORD restored_select_battle_target(T_WORD a, T_WORD b, T_WORD d)
{
    return ENTER(0xe6c, a, b, d, 0, 0, 0, 0);
}
T_WORD restored_select_spell(const void *a, T_WORD b, T_WORD d)
{
    return ENTER(0x78d0, a, b, d, 0, 0, 0, 0);
}
T_WORD restored_select_item(T_WORD a, T_WORD b, const void *d, T_WORD e, unsigned char *f)
{
    return ENTER(0x9f0a, a, b, d, e, f, 0, 0);
}
T_WORD restored_window_proc(T_GUI_HWND a, T_WORD b, T_GUI_WPARAM d, T_GUI_LPARAM e)
{
    return ENTER(0x13f22, a, b, d, e, 0, 0, 0);
}

#ifdef FUMU_TARGET_V600
__attribute__((section(".restored_entry"), used))
#endif
long start_restored(void)
{
    /* Read the six firmware relocation tables and perform original C runtime
     * initialization, then let the landscape adapter install its GUI services. */
    enter(0x02700014, 0, 0, 0, 0, 0, 0, 0);
    if (!virtual_stack)
        return -1;
    enter(0x0270005e, 0, 0, 0, 0, 0, 0, 0);
    long result = start_landscape();
    platform_release(virtual_stack);
    virtual_stack = 0;
    return result;
}
