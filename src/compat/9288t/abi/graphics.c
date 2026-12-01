#include "game/render/graphics.h"
#include "compat/9288t/runtime.h"
#include "game/app/presentation.h"
#include "game/combat/actions.h"
#include "game/combat/animation.h"
#include "game/combat/commands.h"
#include "game/combat/presentation.h"
#include "game/combat/rewards.h"
#include "game/combat/round.h"
#include "game/combat/status.h"
#include "game/inventory/equipment.h"
#include "game/inventory/menu.h"
#include "game/inventory/trade.h"
#include "game/party/abilities.h"
#include "game/party/progression.h"
#include "game/party/status.h"
#include "game/render/animation.h"
#include "game/runtime/util.h"
#include "game/save/menu.h"
#include "game/save/records.h"
#include "game/script/dialog.h"
#include "game/ui/abilities.h"
#include "game/ui/events.h"
#include "game/ui/layouts.h"
#include "game/ui/list.h"
#include "game/ui/messages.h"
#include "game/world/control.h"
#include "game/world/npc.h"
#include "game/world/scene.h"
#include "generated/9288t/functions.h"
#ifdef FUMU_TARGET_9288S
#include "platform/9288s/display.h"
static void pace_animation(void *context)
{
    (void)context;
    pace_animation_frame();
}
#endif

typedef struct
{
    FumuContext *cpu;
    FumuWord base, arguments;
} GraphicsBridge;
static FumuWord invoke_graphics(void *opaque, FumuGuiOperation operation, const FumuWord *args,
                                unsigned int count)
{
    static const unsigned short offsets[] = {0x74,  0x2fc, 0x358, 0x35c, 0x4f0, 0x3f8, 0x404,
                                             0x540, 0x40c, 0x380, 0x37c, 0x38c, 0xe0,  0xf4,
                                             0x400, 0x5a4, 0x5a0, 0x5b0, 0x1b0, 0x1ac, 0x64c,
                                             0x304, 0x30c, 0x8c,  0x2b8, 0x698, 0x694, 0x590};
    GraphicsBridge *bridge = opaque;
    FumuContext *c = bridge->cpu;
    FumuWord stack = c->sp;
    c->sp = bridge->arguments;
    for (unsigned int i = 0; i < count; ++i)
    {
        if (i < 4)
            c->r[6 + i] = args[i];
        else
            fumu_store32(c->sp + 4 * (i - 4), args[i]);
    }
    FumuWord target = fumu_load32(fumu_load32(bridge->base + 0x02716384) + offsets[operation]);
    fumu_push(c, 0);
    fumu_indirect_call(c, target & 0x0ffffffeu);
    c->sp = stack;
    return c->r[4];
}
static FumuWord allocate_graphics(void *opaque, FumuWord bytes)
{
    GraphicsBridge *bridge = opaque;
    FumuContext *c = bridge->cpu;
    c->r[6] = bytes;
    FumuWord target = fumu_load32(fumu_load32(bridge->base + 0x02716388));
    fumu_push(c, 0);
    fumu_indirect_call(c, target & 0x0ffffffeu);
    return c->r[4];
}
static void release_graphics(void *opaque, FumuWord pixels)
{
    GraphicsBridge *bridge = opaque;
    FumuContext *c = bridge->cpu;
    c->r[6] = pixels;
    FumuWord target = fumu_load32(fumu_load32(bridge->base + 0x02716388) + 4);
    fumu_push(c, 0);
    fumu_indirect_call(c, target & 0x0ffffffeu);
}
static int poll_interaction(void *opaque, FumuGameEvent *event, unsigned int input_source)
{
    GraphicsBridge *bridge = opaque;
    FumuContext *c = bridge->cpu;
    c->r[6] = 0;
    c->r[7] = FUMU_TOKEN(event);
    fumu_push(c, 0);
    if (input_source == FUMU_INPUT_SPELL_MENU)
        fumu_adapter_call(c, FUMU_HOOK_get_spell_message);
    else if (input_source == FUMU_INPUT_MAP_SPELL_TARGET)
        fumu_adapter_call(c, FUMU_HOOK_get_spell_target_message);
    else if (input_source == FUMU_INPUT_STAT_PAGE)
        fumu_adapter_call(c, FUMU_HOOK_get_page_message);
    else if (input_source == FUMU_INPUT_ITEM_MENU)
        fumu_adapter_call(c, FUMU_HOOK_get_item_message);
    else if (input_source == FUMU_INPUT_EQUIPMENT_OVERVIEW)
        fumu_adapter_call(c, FUMU_HOOK_get_description_message);
    else if (input_source == FUMU_INPUT_DIALOG)
        fumu_adapter_call(c, FUMU_HOOK_get_dialog_message);
    else if (input_source)
        fumu_adapter_call(c, FUMU_HOOK_get_touch_menu_message);
    else
        fumu_recovered_io(c, 0x027140e4);
    return (int)c->r[4];
}
static unsigned char read_slot_summary(void *opaque, unsigned char slot, unsigned char *ids,
                                       unsigned char *text, FumuWord workspace)
{
    GraphicsBridge *bridge = opaque;
    FumuContext *c = bridge->cpu;
    FumuWord stack = c->sp;
    c->sp = workspace;
    c->r[6] = slot;
    c->r[7] = FUMU_TOKEN(ids);
    c->r[8] = FUMU_TOKEN(text);
    fumu_push(c, 0);
    fumu_recovered_filesystem(c, 0x0270d064);
    unsigned char result = (unsigned char)c->r[4];
    c->sp = stack;
    return result;
}
static FumuWord choose_save_slot(void *opaque, unsigned char background, FumuWord workspace)
{
    GraphicsBridge *bridge = opaque;
    FumuContext *c = bridge->cpu;
    FumuWord stack = c->sp;
    c->sp = workspace;
    c->r[6] = background;
    fumu_push(c, 0);
    fumu_adapter_call(c, FUMU_HOOK_select_save_slot);
    FumuWord result = c->r[4];
    c->sp = stack;
    return result;
}
static FumuWord choose_item(void *opaque, unsigned char mode, unsigned char count,
                            const FumuInventoryEntry *items, unsigned char initial,
                            unsigned char *first, FumuWord workspace)
{
    GraphicsBridge *bridge = opaque;
    FumuContext *c = bridge->cpu;
    FumuWord stack = c->sp;
    c->sp = workspace;
    c->r[6] = mode;
    c->r[7] = count;
    c->r[8] = FUMU_TOKEN(items);
    c->r[9] = initial;
    fumu_store32(workspace, FUMU_TOKEN(first));
    fumu_push(c, 0);
    fumu_adapter_call(c, FUMU_HOOK_select_battle_item);
    FumuWord result = c->r[4];
    c->sp = stack;
    return result;
}
static void query_disk_free(void *opaque, unsigned char drive, FumuDiskFree *space,
                            FumuWord workspace)
{
    GraphicsBridge *bridge = opaque;
    FumuContext *c = bridge->cpu;
    FumuWord stack = c->sp;
    c->sp = workspace;
    c->r[6] = drive;
    c->r[7] = FUMU_TOKEN(space);
    FumuWord target = fumu_load32(fumu_load32(bridge->base + 0x0271638c) + 0x48);
    fumu_push(c, 0);
    fumu_indirect_call(c, target & 0x0ffffffeu);
    c->sp = stack;
}
static FumuWord save_snapshot(void *opaque, unsigned char slot, FumuWord workspace)
{
    GraphicsBridge *bridge = opaque;
    FumuContext *c = bridge->cpu;
    FumuWord stack = c->sp;
    c->sp = workspace;
    c->r[6] = slot;
    fumu_push(c, 0);
    fumu_recovered_filesystem(c, 0x0270d192);
    FumuWord result = c->r[4];
    c->sp = stack;
    return result;
}
static FumuWord choose_touch_list(void *opaque, const FumuTextList *list, unsigned char *first,
                                  FumuWord frame)
{
    GraphicsBridge *bridge = opaque;
    FumuContext *c = bridge->cpu;
    FumuWord stack = c->sp;
    c->sp = frame;
    c->r[6] = list->left;
    c->r[7] = list->top;
    c->r[8] = list->columns;
    c->r[9] = list->count;
    fumu_store32(frame, list->text);
    fumu_store32(frame + 4, list->selected);
    fumu_store32(frame + 8, FUMU_TOKEN(first));
    fumu_push(c, 0);
    fumu_adapter_call(c, FUMU_HOOK_select_touch_menu);
    FumuWord result = c->r[4];
    c->sp = stack;
    return result;
}
static unsigned char restore_party_actor(void *opaque, unsigned char identity, FumuWord workspace)
{
    GraphicsBridge *bridge = opaque;
    FumuContext *c = bridge->cpu;
    FumuWord stack = c->sp;
    c->sp = workspace;
    c->r[6] = identity;
    fumu_push(c, 0);
    fumu_recovered_filesystem(c, 0x0270cf4a);
    unsigned char restored = (unsigned char)c->r[4];
    c->sp = stack;
    return restored;
}
static FumuWord describe_interaction(void *opaque, const FumuGraphicsRect *box, unsigned char first,
                                     FumuWord text, FumuWord workspace)
{
    GraphicsBridge *bridge = opaque;
    FumuContext *c = bridge->cpu;
    FumuWord stack = c->sp;
    c->sp = workspace;
    c->r[6] = box->left;
    c->r[7] = box->top;
    c->r[8] = box->right;
    c->r[9] = box->bottom;
    fumu_store32(workspace, first);
    fumu_store32(workspace + 4, text);
    fumu_push(c, 0);
    fumu_adapter_call(c, FUMU_HOOK_capture_description);
    FumuWord result = c->r[4];
    c->sp = stack;
    return result;
}
static FumuWord choose_ability(void *opaque, const FumuAbilityKey *abilities, unsigned char count,
                               unsigned char initial, FumuWord workspace)
{
    GraphicsBridge *bridge = opaque;
    FumuContext *c = bridge->cpu;
    FumuWord stack = c->sp;
    c->sp = workspace;
    c->r[6] = FUMU_TOKEN(abilities);
    c->r[7] = count;
    c->r[8] = initial;
    fumu_push(c, 0);
    fumu_adapter_call(c, FUMU_HOOK_select_battle_spell);
    FumuWord result = c->r[4];
    c->sp = stack;
    return result;
}
static FumuWord choose_battle_target(void *opaque, unsigned char team, unsigned char actor,
                                     unsigned char display, FumuWord workspace)
{
    GraphicsBridge *bridge = opaque;
    FumuContext *c = bridge->cpu;
    FumuWord stack = c->sp;
    c->sp = workspace;
    c->r[6] = team;
    c->r[7] = actor;
    c->r[8] = display;
    fumu_push(c, 0);
    fumu_adapter_call(c, FUMU_HOOK_select_battle_target);
    FumuWord result = c->r[4];
    c->sp = stack;
    return result;
}
static FumuWord choose_command(void *opaque, unsigned char actor, FumuWord workspace)
{
    GraphicsBridge *bridge = opaque;
    FumuContext *c = bridge->cpu;
    FumuWord stack = c->sp;
    c->sp = workspace;
    c->r[6] = actor;
    fumu_push(c, 0);
    fumu_adapter_call(c, FUMU_HOOK_select_battle_command);
    FumuWord result = c->r[4];
    c->sp = stack;
    return result;
}
static void execute_script_operation(void *opaque, FumuScriptOpcode opcode, FumuWord workspace)
{
    GraphicsBridge *bridge = opaque;
    FumuContext *c = bridge->cpu;
    FumuWord stack = c->sp, entry = 0;
    void (*handler)(FumuContext *, unsigned int) = 0;
    switch (opcode)
    {
#define FUMU_SCRIPT_OPCODE(number, name, offset)                                                   \
    case FUMU_SCRIPT_OP_##name:                                                                    \
        handler = fumu_##offset;                                                                   \
        entry = 0x02700000u + 0x##offset;                                                          \
        break;
#include "compat/9288t/abi/script_bindings.def"
#undef FUMU_SCRIPT_OPCODE
    default:
        fumu_fault((FumuWord)opcode);
        return;
    }
    c->sp = workspace;
    fumu_push(c, 0);
#ifdef FUMU_HOST_TEST
    if (!fumu_host_script_operation(c, entry))
#endif
        handler(c, entry);
    c->sp = stack;
}
static void unknown_script_opcode(void *opaque)
{
    GraphicsBridge *bridge = opaque;
    FumuGraphics graphics = {bridge, invoke_graphics, FUMU_ADDRESS(bridge->base + 0x02716d78),
                             FUMU_ADDRESS(bridge->base + 0x02716d74)};
    fumu_draw_text(&graphics, 10, 70, bridge->base + 0x02717d7c);
}
static void recover_interaction(FumuContext *c, FumuWord entry, GraphicsBridge *bridge,
                                FumuGraphics *g)
{
    FumuWord stack = c->sp, bytes = 12;
    unsigned int partial_message = entry >= 0x0271389a && entry <= 0x02713908;
    unsigned int partial_comparison = entry >= 0x0270f828 && entry <= 0x0270f948;
    unsigned int partial_action = entry >= 0x027044f4 && entry <= 0x0270458c;
    unsigned int partial_command = entry >= 0x02700512 && entry <= 0x027005e0;
    unsigned int partial_npc = entry >= 0x0270ec74 && entry <= 0x0270ec96;
    int save_last = entry == 0x02705ce4 || entry == 0x02704cf2 || entry == 0x0270a8c0 ||
                            entry == 0x0271383c || entry == 0x027122fc || entry == 0x0270aed2 ||
                            entry == 0x02707e04 || entry == 0x027046da || entry == 0x02704890 ||
                            entry == 0x0270f788 || entry == 0x0270f482
                        ? 3
                    : entry == 0x0270eca8 || entry == 0x02705276 ? 2
                    : entry == 0x02712892 || entry == 0x027129fa ? 1
                                                                 : -1;
    if (entry == 0x0270ef28 || entry == 0x02712218 || entry == 0x02713416 || entry == 0x02706556)
        save_last = 0;
    if (entry == 0x02711fd2 || entry == 0x0270f6d6)
        save_last = 1;
    if (entry == 0x02710eae)
        save_last = 3;
    if (entry == 0x02705836)
        save_last = 2;
    if (entry == 0x0270c602)
        save_last = 1;
    if (entry == 0x02704466 || entry == 0x027055d0 || entry == 0x02705b18 || entry == 0x0271306e ||
        entry == 0x02712f8a || entry == 0x0270f5c4 || entry == 0x0270ffca || entry == 0x0270fc90 ||
        entry == 0x02703022)
        save_last = 3;
    if (entry == 0x0270eda8 || entry == 0x02703a10 || entry == 0x0270c4e6)
        save_last = 2;
    if (entry == 0x027003cc || entry == 0x02700e6c || entry == 0x027050c4 || entry == 0x02712e5a ||
        entry == 0x0270ba1a || entry == 0x0270badc)
        save_last = 3;
    if (entry == 0x02703dfe)
        save_last = 2;
    if (entry == 0x0270fc1c || entry == 0x0270ec2c || entry == 0x02711520)
        save_last = 1;
    if (entry == 0x02711870 || entry == 0x0270bc9a || entry == 0x0270c3a6)
        save_last = 0;
    if (entry == 0x0270b164 || entry == 0x0270b322 || entry == 0x027034ee || entry == 0x027038e6 ||
        entry == 0x02702354 || entry == 0x02702d48 || entry == 0x02701f8e)
        save_last = 3;
    if (entry == 0x027034b2 || entry == 0x0270221e)
        save_last = 2;
    if (entry == 0x02702b38 || entry == 0x027033e0 || entry == 0x027040fe)
        save_last = 1;
    if (entry == 0x02702ed6)
        save_last = 0;
    if (entry == 0x02701a02 || entry == 0x02701cdc || entry == 0x0270353c || entry == 0x02703708)
        save_last = 3;
    if (entry == 0x027014ec)
        save_last = 3;
    if (entry == 0x027016a6 || entry == 0x02701772)
        save_last = 0;
    if (entry == 0x02711d8c)
        save_last = 2;
    if (entry == 0x0270fe8a)
        save_last = 3;
    if (entry == 0x0270fe04 || entry == 0x0270fd5e)
        save_last = 1;
    if (entry == 0x0270f342)
        save_last = 3;
    if (entry == 0x0270587a)
        save_last = 3;
    if (entry == 0x02700774)
        save_last = 1;
    if (entry == 0x027078d0)
        save_last = 3;
    if (entry == 0x0270093a)
        save_last = 3;
    if (entry == 0x02700cb8)
        save_last = 3;
    if (entry == 0x027071bc)
        save_last = 3;
    if (entry == 0x02708d8a)
        save_last = 3;
    if (entry == 0x02706f68)
        save_last = 3;
    if (entry == 0x02706742)
        save_last = 3;
    if (entry == 0x027011ea)
        save_last = 3;
    if (entry == 0x02700b48)
        save_last = 1;
    if (entry == 0x027002f2)
        save_last = 0;
    if (entry == 0x02710efc)
        save_last = 0;
    if (entry == 0x0271126c || entry == 0x0270ce66)
        save_last = 1;
    if (entry == 0x02713552)
        save_last = 2;
    if (entry == 0x027008b8)
        save_last = 0;
    if (entry == 0x02708386)
        save_last = 3;
    if (entry == 0x02708872)
        save_last = 3;
    if (entry == 0x0270c8d4)
        save_last = 1;
    if (entry == 0x02709f0a || entry == 0x02708254)
        save_last = 3;
    if (entry == 0x0270998c || entry == 0x02709c60 || entry == 0x0270a6a0)
        save_last = 3;
    if (entry == 0x02713258)
        save_last = 0;
    if (entry == 0x02709712 || entry == 0x02709624)
        save_last = 3;
    FumuWord args[7] = {c->r[6], c->r[7], c->r[8], c->r[9], 0, 0, 0};
    if (entry == 0x02705ce4 || entry == 0x0270a8c0 || entry == 0x02707e04 || entry == 0x02705276 ||
        entry == 0x027049ae || entry == 0x027050c4 || entry == 0x027057ac)
        args[4] = fumu_load32(stack + 4);
    if (entry == 0x0270a8c0 || entry == 0x02707e04)
        args[5] = fumu_load32(stack + 8);
    if (entry == 0x02707e04)
        args[6] = fumu_load32(stack + 12);
    if (entry == 0x0270587a)
        args[4] = fumu_load32(stack + 4);
    if (entry == 0x02709f0a || entry == 0x02708254)
        args[4] = fumu_load32(stack + 4);
    if (entry == 0x02708254)
        args[5] = fumu_load32(stack + 8);
    if (entry == 0x027057c2)
        bytes = 24;
    else if (entry == 0x02703b2e || entry == 0x0270f09a)
        bytes = 16;
    else if (entry == 0x0270cc0a)
        bytes = 44;
    else if (entry == 0x0270c642)
        bytes = 68;
    else if (entry == 0x02713f22 || entry == 0x02713c0a)
        bytes = 20;
    else if (entry == 0x02705ce4)
        bytes = 488;
    else if (entry == 0x02704cf2 || entry == 0x0270aed2)
        bytes = 100;
    else if (entry == 0x0270a8c0)
        bytes = 76;
    else if (entry == 0x0271383c)
        bytes = 52;
    else if (entry == 0x027122fc)
        bytes = 72;
    else if (entry == 0x02707e04)
        bytes = 84;
    else if (entry == 0x02712892 || entry == 0x027129fa || entry == 0x027049ae)
        bytes = 8;
    else if (entry == 0x0270eca8)
        bytes = 12;
    else if (entry == 0x027046da)
        bytes = 60;
    else if (entry == 0x02704890)
        bytes = 24;
    else if (entry == 0x02705276)
        bytes = 20;
    else if (entry == 0x0270f788)
        bytes = 32;
    else if (entry == 0x0270f482)
        bytes = 76;
    else if (entry == 0x02705c9a || entry == 0x0270e8ee || entry == 0x027113dc ||
             entry == 0x0270ac84 || entry == 0x02712b82 || entry == 0x02712b62)
        bytes = 0;
    else if (entry == 0x0270ef28 || entry == 0x02712218 || entry == 0x02713416)
        bytes = 4;
    else if (entry == 0x02711fd2)
        bytes = 8;
    else if (entry == 0x02706556)
        bytes = 24;
    else if (entry == 0x0270f6d6)
        bytes = 32;
    else if (entry == 0x02705836)
        bytes = 12;
    else if (entry == 0x02710eae)
        bytes = 24;
    else if (entry == 0x0270c602)
        bytes = 8;
    else if (entry == 0x027112ea)
        bytes = 0;
    else if (entry == 0x02704466 || entry == 0x0270ffca)
        bytes = 64;
    else if (entry == 0x027055d0 || entry == 0x0271306e || entry == 0x02703022)
        bytes = 36;
    else if (entry == 0x02705b18)
        bytes = 16;
    else if (entry == 0x0270eda8)
        bytes = 12;
    else if (entry == 0x02712f8a)
        bytes = 44;
    else if (entry == 0x0270f5c4)
        bytes = 80;
    else if (entry == 0x0270fc90)
        bytes = 40;
    else if (entry == 0x02703a10)
        bytes = 20;
    else if (entry == 0x0270c4e6)
        bytes = 32;
    else if (entry == 0x027025dc)
        bytes = 8;
    else if (entry == 0x027003cc)
        bytes = 48;
    else if (entry == 0x02700e6c)
        bytes = 72;
    else if (entry == 0x027050c4 || entry == 0x02711870)
        bytes = 44;
    else if (entry == 0x02712e5a || entry == 0x0270fc1c)
        bytes = 20;
    else if (entry == 0x02703dfe || entry == 0x0270c3a6)
        bytes = 12;
    else if (entry == 0x0270ec2c)
        bytes = 8;
    else if (entry == 0x0270ffaa)
        bytes = 0;
    else if (entry == 0x0270ba1a)
        bytes = 28;
    else if (entry == 0x0270badc || entry == 0x02711520)
        bytes = 32;
    else if (entry == 0x0270adae)
        bytes = 16;
    else if (entry == 0x0270bc9a)
        bytes = 36;
    else if (entry == 0x0270b164 || entry == 0x0270b322 || entry == 0x027038e6)
        bytes = 24;
    else if (entry == 0x027034b2 || entry == 0x02702ed6)
        bytes = 12;
    else if (entry == 0x027034ee || entry == 0x02702b38 || entry == 0x027033e0 ||
             entry == 0x027040fe)
        bytes = 16;
    else if (entry == 0x027057ac)
        bytes = 4;
    else if (entry == 0x02702354)
        bytes = 28;
    else if (entry == 0x02702d48)
        bytes = 32;
    else if (entry == 0x02701f8e)
        bytes = 36;
    else if (entry == 0x02701f4e)
        bytes = 0;
    else if (entry == 0x0270221e)
        bytes = 20;
    else if (entry == 0x02701a02)
        bytes = 72;
    else if (entry == 0x02701cdc || entry == 0x0270353c)
        bytes = 60;
    else if (entry == 0x02703708)
        bytes = 32;
    else if (entry == 0x027014ec)
        bytes = 24;
    else if (entry == 0x027016a6 || entry == 0x02701772)
        bytes = 4;
    else if (entry == 0x0271135a || entry == 0x0271199e || entry == 0x02712254)
        bytes = 0;
    else if (entry == 0x02711d8c)
        bytes = 12;
    else if (entry == 0x0270fe8a)
        bytes = 20;
    else if (entry == 0x0270fe04)
        bytes = 28;
    else if (entry == 0x0270fd5e)
        bytes = 8;
    else if (entry == 0x0270ac0e)
        bytes = 4;
    else if (entry == 0x0270f342)
        bytes = 20;
    else if (entry == 0x0270587a)
        bytes = 20;
    else if (entry == 0x02700774)
        bytes = 12;
    else if (entry == 0x027114ac || entry == 0x02712154 || entry == 0x027121ac)
        bytes = 4;
    else if (entry == 0x0270cbe0 || entry == 0x027112c4 || entry == 0x027127be ||
             entry == 0x02711518)
        bytes = 0;
    else if (entry == 0x027078d0)
        bytes = 100;
    else if (entry == 0x0270093a)
        bytes = 40;
    else if (entry == 0x027008b8)
        bytes = 4;
    else if (entry == 0x02700cb8)
        bytes = 16;
    else if (entry == 0x027071bc)
        bytes = 272;
    else if (entry == 0x02708d8a)
        bytes = 148;
    else if (entry == 0x02706f68)
        bytes = 212;
    else if (entry == 0x02706742)
        bytes = 508;
    else if (entry == 0x027011ea)
        bytes = 72;
    else if (entry == 0x02700b48)
        bytes = 48;
    else if (entry == 0x027002f2)
        bytes = 4;
    else if (entry == 0x02710efc)
        bytes = 4;
    else if (entry == 0x0271126c || entry == 0x0270ce66)
        bytes = 8;
    else if (entry == 0x02713552)
        bytes = 12;
    else if (entry == 0x027135e8 || entry == 0x02713360)
        bytes = 0;
    else if (entry == 0x02708386)
        bytes = 44;
    else if (entry == 0x02708872)
        bytes = 56;
    else if (entry == 0x0270c8d4)
        bytes = 60;
    else if (entry == 0x02712054)
        bytes = 0;
    else if (entry == 0x02709f0a)
        bytes = 160;
    else if (entry == 0x02708254)
        bytes = 44;
    else if (entry == 0x0270998c)
        bytes = 72;
    else if (entry == 0x02709c60)
        bytes = 44;
    else if (entry == 0x0270a6a0)
        bytes = 68;
    else if (entry == 0x02711a2e)
        bytes = 0;
    else if (entry == 0x02713258)
        bytes = 96;
    else if (entry == 0x02709712)
        bytes = 60;
    else if (entry == 0x02709624)
        bytes = 48;
    if (partial_message || partial_comparison)
        bytes = 0;
    if (partial_action)
    {
        bytes = 0;
        save_last = -1;
    }
    if (partial_command || partial_npc)
    {
        bytes = 0;
        save_last = -1;
    }
    if (save_last >= 0)
        fumu_pushn(c, (unsigned int)save_last);
    c->sp = stack - bytes;
    bridge->arguments = c->sp - 96;
    if (entry == 0x0270587a)
        fumu_store32(c->sp, (unsigned char)args[4]);
    FumuGraphicsHeap heap = {bridge, allocate_graphics, release_graphics, FUMU_ADDRESS(c->sp - 64),
                             FUMU_ADDRESS(c->sp - 60)};
    FumuInteraction ui = {.base = c->r[15],
                          .graphics = g,
                          .heap = &heap,
                          .context = bridge,
                          .poll = poll_interaction,
                          .summary = read_slot_summary,
                          .event = FUMU_ADDRESS(c->sp),
                          .text = FUMU_ADDRESS(c->sp),
                          .ids = FUMU_ADDRESS(c->sp + 24),
                          .selection = FUMU_ADDRESS(c->sp + 12),
                          .clock = FUMU_ADDRESS(c->sp + 8),
                          .workspace = FUMU_ADDRESS(c->sp),
                          .choose_list = choose_touch_list,
                          .restore_party = restore_party_actor,
                          .describe = describe_interaction,
                          .choose_ability = choose_ability,
                          .choose_target = choose_battle_target,
                          .choose_save_slot = choose_save_slot,
                          .disk_free = query_disk_free,
                          .save_snapshot = save_snapshot,
                          .choose_item = choose_item,
                          .choose_command = choose_command};
#ifdef FUMU_TARGET_9288S
    if (entry == 0x0270c3a6)
        ui.pace_animation = pace_animation;
#endif
    if (partial_message)
    {
        static const unsigned char horizontal[15] = {112, 96, 96, 80, 80, 64, 64, 48,
                                                     48,  32, 32, 16, 16, 0,  0};
        FumuWord x = c->r[2], y = fumu_load32(stack + 32);
        if (entry == 0x0271389a)
        {
            y = 64;
            if (c->r[0] >= 1 && c->r[0] <= 15)
                x = horizontal[c->r[0] - 1];
        }
        else if (entry <= 0x027138da)
            x = 112 - (entry - 0x027138b6) / 6 * 16;
        else
        {
            x = 0;
            if (entry != 0x02713908)
                y = entry == 0x027138de   ? 64
                    : entry == 0x027138e8 ? 48
                    : entry == 0x027138f2 ? 32
                    : entry == 0x027138fc ? 16
                                          : 0;
        }
        ui.event = FUMU_ADDRESS(stack + 8);
        c->r[4] =
            fumu_show_positioned_message(&ui, fumu_load32(stack + 20), fumu_load32(stack + 24), x,
                                         y, fumu_load32(stack + 28), c->r[3]);
        c->sp = stack + 36;
        fumu_popn(c, 3);
        c->sp += 4;
        return;
    }
    if (partial_comparison)
    {
        static const FumuWord entries[18] = {
            0x0270f828, 0x0270f832, 0x0270f83a, 0x0270f856, 0x0270f872, 0x0270f87c,
            0x0270f884, 0x0270f89e, 0x0270f8b8, 0x0270f8c0, 0x0270f8da, 0x0270f8e2,
            0x0270f8fc, 0x0270f904, 0x0270f91e, 0x0270f926, 0x0270f940, 0x0270f948};
        unsigned int field = 0;
        while (field < 18 && entries[field] != entry)
            ++field;
        FumuStatComparisonCursor cursor = {c->r[2],
                                           (unsigned char)c->r[1],
                                           (unsigned char)c->r[3],
                                           (unsigned char)field,
                                           (unsigned char)c->r[6],
                                           (unsigned char)c->r[7],
                                           (unsigned char)fumu_load32(stack + 8),
                                           (unsigned char)fumu_load32(stack + 12)};
        ui.event = FUMU_ADDRESS(stack - 64);
        c->sp = stack - 64;
        bridge->arguments = c->sp - 96;
        fumu_stat_comparison_tail(&ui, &cursor);
        c->sp = stack + 16;
        fumu_popn(c, 3);
        c->sp += 4;
        return;
    }
    if (partial_action)
    {
        FumuActionAnimationPhase phase = entry == 0x027044f4   ? FUMU_ANIMATION_PHYSICAL
                                         : entry == 0x02704500 ? FUMU_ANIMATION_SPELL
                                         : entry == 0x0270452a ? FUMU_ANIMATION_SKILL
                                         : entry == 0x0270454c ? FUMU_ANIMATION_MANEUVER
                                         : entry == 0x02704558 ? FUMU_ANIMATION_ESCAPE
                                         : entry == 0x0270457a ? FUMU_ANIMATION_KIND8
                                         : entry == 0x02704582 ? FUMU_ANIMATION_KIND9
                                         : entry == 0x0270458a ? FUMU_ANIMATION_KIND5
                                                               : FUMU_ANIMATION_DRAW;
        FumuActionAnimationCursor cursor = {c->r[0],
                                            c->r[1],
                                            c->r[2],
                                            c->r[6],
                                            fumu_load32(stack + 20),
                                            fumu_load32(stack + 28),
                                            fumu_load32(stack + 16),
                                            fumu_load32(stack + 24)};
        ui.event = FUMU_ADDRESS(stack - 2000);
        c->sp = stack - 2048;
        bridge->arguments = c->sp - 96;
        heap.screen_x = FUMU_ADDRESS(stack - 2300);
        heap.screen_y = FUMU_ADDRESS(stack - 2296);
        fumu_continue_party_action(&ui, phase, &cursor);
        c->sp = stack + 48;
        fumu_popn(c, 3);
        c->sp += 4;
        return;
    }
    if (partial_command || partial_npc)
    {
        ui.event = FUMU_ADDRESS(stack + (partial_command ? 4 : -2000));
        c->sp = stack - 2048;
        bridge->arguments = c->sp - 96;
        heap.screen_x = FUMU_ADDRESS(stack - 2300);
        heap.screen_y = FUMU_ADDRESS(stack - 2296);
        if (partial_command)
        {
            FumuCommandMenuPhase phase = entry == 0x02700512   ? FUMU_COMMAND_ATTACK
                                         : entry == 0x02700528 ? FUMU_COMMAND_ITEM
                                         : entry == 0x0270053e ? FUMU_COMMAND_MAGIC
                                         : entry == 0x0270056a ? FUMU_COMMAND_ALLY
                                         : entry == 0x0270058a ? FUMU_COMMAND_ESCAPE
                                         : entry == 0x027005a2 ? FUMU_COMMAND_BACK
                                         : entry == 0x027005a6 ? FUMU_COMMAND_CONFIRM
                                                               : FUMU_COMMAND_RESUME;
            FumuCommandMenuCursor cursor = {c->r[2],
                                            c->r[1],
                                            c->r[0],
                                            fumu_load32(stack + 20),
                                            fumu_load32(stack + 24),
                                            fumu_load32(stack + 28)};
            c->r[4] = fumu_continue_battle_command(&ui, phase, &cursor);
            c->sp = stack + 32;
            fumu_popn(c, 3);
        }
        else
        {
            FumuNpcTickPhase phase = entry == 0x0270ec74   ? FUMU_NPC_TICK_CHOOSE
                                     : entry == 0x0270ec80 ? FUMU_NPC_TICK_MOVE
                                     : entry == 0x0270ec8e ? FUMU_NPC_TICK_FRAME
                                                           : FUMU_NPC_TICK_SKIP;
            fumu_continue_map_npcs(&ui, (unsigned char)c->r[0], c->r[1], phase);
            c->sp = stack;
            fumu_popn(c, 1);
        }
        c->sp += 4;
        return;
    }
    switch (entry)
    {
    case 0x02700176:
        fumu_wait_confirm_key(&ui);
        break;
    case 0x027057c2:
        fumu_wait_game_delay(&ui, (unsigned char)c->r[6], (unsigned char)c->r[7]);
        break;
    case 0x02714622:
        c->r[4] = fumu_wait_animation_event(&ui);
        break;
    case 0x02703b2e:
        fumu_view_battle_actor(&ui, (unsigned char)c->r[6]);
        break;
    case 0x0270cc0a:
        ui.event = FUMU_ADDRESS(c->sp + 12);
        ui.text = FUMU_ADDRESS(c->sp + 24);
        c->r[4] = fumu_confirm_dialog(&ui, (unsigned char)c->r[6], c->r[8]);
        break;
    case 0x0270c642:
        ui.event = FUMU_ADDRESS(c->sp + 28);
        ui.text = FUMU_ADDRESS(c->sp + 8);
        c->r[4] = fumu_select_save_slot(&ui, (unsigned char)c->r[6]);
        break;
    case 0x02713f22:
        c->r[4] = fumu_game_window_message(&ui, c->r[6], c->r[7], c->r[8], c->r[9]);
        break;
    case 0x02713c0a:
        c->r[4] = fumu_clock_component_sum(&ui);
        break;
    case 0x0270f09a:
        fumu_show_map_error(&ui);
        break;
    case 0x02705ce4:
        c->r[4] = fumu_play_resource_timeline(&ui, (unsigned char)args[0], (unsigned char)args[1],
                                              (unsigned char)args[2], (unsigned char)args[3],
                                              (unsigned char)args[4]);
        break;
    case 0x02704cf2:
        fumu_play_battle_effect(&ui, (unsigned char)args[0], (unsigned char)args[1]);
        break;
    case 0x0270a8c0:
        ui.text = FUMU_ADDRESS(c->sp + 16);
        c->r[4] = fumu_draw_description_page(&ui, (unsigned char)args[0], (unsigned char)args[1],
                                             (unsigned char)args[2], (unsigned char)args[3],
                                             (unsigned char)args[4], args[5]);
        break;
    case 0x0271383c:
        ui.event = FUMU_ADDRESS(c->sp + 8);
        c->r[4] = fumu_show_centered_message(&ui, args[0], args[1], c->r[2]);
        break;
    case 0x027122fc:
    case 0x0270aed2:
        ui.text = FUMU_ADDRESS(c->sp + 24);
        ui.event = FUMU_ADDRESS(c->sp + 12);
        if (entry == 0x027122fc)
            fumu_script_show_dialog(&ui, FUMU_ADDRESS(c->r[15] + 0x02716b44));
        else
            fumu_script_choose_two(&ui, FUMU_ADDRESS(c->r[15] + 0x02716b44));
        break;
    case 0x02707e04:
    {
        ui.event = FUMU_ADDRESS(c->sp + 24);
        const FumuTextList list = {args[4],
                                   (unsigned char)args[0],
                                   (unsigned char)args[1],
                                   (unsigned char)args[2],
                                   (unsigned char)args[3],
                                   (unsigned char)args[5]};
        c->r[4] = fumu_select_text_list(&ui, &list, FUMU_ADDRESS(args[6]));
        break;
    }
    case 0x02712892:
        fumu_script_face_entities(&ui, FUMU_ADDRESS(c->r[15] + 0x02716b44));
        break;
    case 0x027129fa:
        fumu_script_set_entity_pose(&ui, FUMU_ADDRESS(c->r[15] + 0x02716b44));
        break;
    case 0x0270eca8:
        fumu_choose_npc_destination(&ui, (unsigned char)args[0]);
        break;
    case 0x027046da:
    case 0x02704890:
        ui.event = FUMU_ADDRESS(c->sp - 64);
        c->sp -= 64;
        bridge->arguments = c->sp - 96;
        if (entry == 0x027046da)
            fumu_animate_party_maneuver(&ui, (unsigned char)args[0]);
        else
            fumu_animate_party_retreat(&ui);
        break;
    case 0x02705276:
        c->r[4] = fumu_draw_battle_change(&ui, (unsigned char)args[0], (unsigned short)args[1],
                                          (unsigned char)args[2], (unsigned char)args[3],
                                          (unsigned char)args[4]);
        break;
    case 0x027049ae:
        fumu_draw_battle_actor_pose(&ui, (unsigned char)args[0], (unsigned char)args[1],
                                    (unsigned char)args[2], (unsigned char)args[3],
                                    (unsigned char)args[4]);
        break;
    case 0x0270f788:
    case 0x0270f482:
        ui.text = FUMU_ADDRESS(c->sp + 8);
        ui.event = FUMU_ADDRESS(c->sp - 64);
        c->sp -= 64;
        bridge->arguments = c->sp - 96;
        if (entry == 0x0270f788)
            fumu_show_stat_comparison(&ui, (unsigned char)args[0], args[1]);
        else
            fumu_show_battle_rewards(&ui);
        break;
    case 0x02705c9a:
    case 0x0270ef28:
        fumu_step_npc_animation(&ui, (unsigned char)args[0], entry == 0x02705c9a);
        break;
    case 0x0270e8ee:
        fumu_redraw_dirty_map(&ui);
        break;
    case 0x027113dc:
        fumu_script_set_camera(&ui, FUMU_ADDRESS(c->r[15] + 0x02716b44));
        break;
    case 0x02712218:
        fumu_script_remove_map_npc(&ui, FUMU_ADDRESS(c->r[15] + 0x02716b44));
        break;
    case 0x0270ac84:
        fumu_script_start_npc_animation(&ui, FUMU_ADDRESS(c->r[15] + 0x02716b44));
        break;
    case 0x02712b82:
        fumu_store16(c->r[15] + 0x02716b44, fumu_load16(c->r[15] + 0x02716b44) + 1);
        fumu_redraw_map_scene(&ui);
        break;
    case 0x02711fd2:
    case 0x02713416:
    case 0x02712b62:
        ui.event = FUMU_ADDRESS(c->sp - 64);
        c->sp -= 128;
        bridge->arguments = c->sp - 96;
        fumu_script_show_message(&ui, FUMU_ADDRESS(c->r[15] + 0x02716b44),
                                 entry == 0x02711fd2   ? FUMU_SCRIPT_MESSAGE_TIMED
                                 : entry == 0x02713416 ? FUMU_SCRIPT_MESSAGE_WAIT
                                                       : FUMU_SCRIPT_MESSAGE_MAP_NAME,
                                 c->r[2]);
        break;
    case 0x02706556:
    case 0x0270f6d6:
        ui.event = FUMU_ADDRESS(c->sp - 64);
        c->sp -= 128;
        bridge->arguments = c->sp - 96;
        if (entry == 0x02706556)
            fumu_show_saving_message(&ui);
        else
            fumu_show_level_message(&ui, (unsigned char)args[0]);
        break;
    case 0x02705836:
        fumu_load_and_show_map(&ui, (unsigned char)args[0], (unsigned char)args[1],
                               (unsigned char)args[2], (unsigned char)args[3]);
        break;
    case 0x027078d0:
        ui.event = FUMU_ADDRESS(c->sp + 12);
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        c->r[4] = fumu_select_ability(&ui, FUMU_ADDRESS(args[0]), (unsigned char)args[1],
                                      (unsigned char)args[2]);
        break;
    case 0x02700cb8:
        ui.event = FUMU_ADDRESS(c->sp - 2000);
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        c->r[4] = fumu_choose_combined_action(&ui, (unsigned char)args[0]);
        break;
    case 0x027071bc:
        ui.event = FUMU_ADDRESS(c->sp + 224);
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        c->r[4] = fumu_compare_equipment(&ui, (unsigned char)args[0], (unsigned char)args[1],
                                         FUMU_ADDRESS(args[2]), c->r[2]);
        break;
    case 0x02708d8a:
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        fumu_equip_from_inventory(&ui);
        break;
    case 0x02706f68:
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        c->r[4] =
            fumu_equip_inventory_slot(&ui, (unsigned char)args[0], (unsigned char)args[1], c->r[1]);
        break;
    case 0x02706742:
        ui.event = FUMU_ADDRESS(c->sp + 448);
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        fumu_browse_party_equipment(&ui);
        break;
    case 0x027011ea:
    case 0x02700b48:
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        c->r[4] = entry == 0x027011ea
                      ? fumu_choose_battle_item_action(&ui, (unsigned char)args[0])
                      : fumu_choose_battle_other_command(&ui, (unsigned char)args[0]);
        break;
    case 0x027002f2:
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        fumu_choose_party_commands(&ui);
        break;
    case 0x02710efc:
    case 0x0271126c:
    case 0x0270ce66:
    case 0x02713552:
    case 0x027135e8:
    case 0x02713360:
    {
        FumuScriptHost script = {ui.base, FUMU_TOKEN(ui.workspace), bridge,
                                 execute_script_operation, unknown_script_opcode};
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        if (entry == 0x02710efc)
            c->r[4] = fumu_execute_script(&script, (unsigned short)args[0]);
        else if (entry == 0x0271126c)
            c->r[4] = fumu_dispatch_script_event(&script, (unsigned char)args[0]);
        else if (entry == 0x0270ce66)
            c->r[4] =
                fumu_start_script_resource(&script, (unsigned char)args[0], (unsigned char)args[1]);
        else if (entry == 0x02713552)
            c->r[4] =
                fumu_call_script_resource(&script, (unsigned char)args[0], (unsigned char)args[1]);
        else if (entry == 0x027135e8)
            c->r[4] = fumu_call_optional_script(&script, (unsigned char)args[0]);
        else
            c->r[4] = fumu_script_call_resource(&script);
        break;
    }
    case 0x0270093a:
    case 0x027008b8:
        ui.event = FUMU_ADDRESS(c->sp - 2000);
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        c->r[4] = entry == 0x0270093a ? fumu_choose_party_spell(&ui, (unsigned char)args[0])
                                      : fumu_choose_physical_target(&ui, (unsigned char)args[0]);
        break;
    case 0x02708386:
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        fumu_draw_actor_stats(&ui, FUMU_ADDRESS(args[0]), (unsigned char)args[1]);
        break;
    case 0x02708872:
        ui.event = FUMU_ADDRESS(c->sp + 28);
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        fumu_browse_party_status(&ui);
        break;
    case 0x0270c8d4:
    case 0x02712054:
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        c->r[4] = entry == 0x0270c8d4
                      ? fumu_save_from_menu(&ui)
                      : fumu_script_save_game(&ui, FUMU_ADDRESS(ui.base + 0x02716b44));
        break;
    case 0x02709f0a:
    case 0x02708254:
        ui.event = FUMU_ADDRESS(c->sp + 12);
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        c->r[4] =
            entry == 0x02709f0a
                ? fumu_select_item(&ui, (unsigned char)args[0], (unsigned char)args[1],
                                   FUMU_ADDRESS(args[2]), (unsigned char)args[3],
                                   FUMU_ADDRESS(args[4]))
                : fumu_select_filtered_item(&ui, FUMU_ADDRESS(args[0]), (unsigned char)args[1],
                                            FUMU_ADDRESS(args[2]), (unsigned char)args[3],
                                            (unsigned char)args[4], FUMU_ADDRESS(args[5]));
        break;
    case 0x0270998c:
    case 0x02709c60:
    case 0x0270a6a0:
        ui.event = FUMU_ADDRESS(c->sp + 32);
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        if (entry == 0x0270998c)
            c->r[4] = fumu_select_trade_quantity(&ui, (unsigned char)args[0],
                                                 (unsigned char)args[1], args[2], args[3]);
        else if (entry == 0x02709c60)
            fumu_sell_items(&ui, c->r[2]);
        else
            fumu_buy_items(&ui, (unsigned char)args[0], (unsigned char)args[1],
                           FUMU_ADDRESS(args[2]));
        break;
    case 0x02711a2e:
    case 0x02713258:
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        if (entry == 0x02711a2e)
            fumu_script_sell_items(&ui, FUMU_ADDRESS(ui.base + 0x02716b44), c->r[2]);
        else
            fumu_script_buy_items(&ui, FUMU_ADDRESS(ui.base + 0x02716b44));
        break;
    case 0x02709712:
    case 0x02709624:
        ui.event = FUMU_ADDRESS(c->sp + 20);
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        c->r[4] = entry == 0x02709712
                      ? fumu_apply_map_ability(&ui, FUMU_ADDRESS(args[0]))
                      : fumu_use_map_abilities(&ui, (unsigned char)args[0], c->r[2]);
        break;
    case 0x0271135a:
    case 0x0271199e:
    case 0x02711d8c:
    case 0x02712254:
    case 0x0270fe8a:
    case 0x0270fe04:
    case 0x0270fd5e:
    case 0x0270ac0e:
    case 0x0270f342:
    case 0x0270587a:
    case 0x02700774:
    case 0x027114ac:
    case 0x02712154:
    case 0x027121ac:
    case 0x0270cbe0:
    case 0x027112c4:
    case 0x027127be:
    case 0x02711518:
        ui.event = FUMU_ADDRESS(c->sp - 2000);
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        switch (entry)
        {
        case 0x0271135a:
            fumu_script_change_map(&ui, FUMU_ADDRESS(ui.base + 0x02716b44));
            break;
        case 0x0271199e:
            fumu_script_teach_ability(&ui, FUMU_ADDRESS(ui.base + 0x02716b44));
            break;
        case 0x02711d8c:
            fumu_script_scroll_inline_text(&ui, FUMU_ADDRESS(ui.base + 0x02716b44));
            break;
        case 0x02712254:
            fumu_script_move_npc(&ui, FUMU_ADDRESS(ui.base + 0x02716b44));
            break;
        case 0x0270fe8a:
            fumu_teach_ability_range(&ui, (unsigned char)args[0], (unsigned char)args[1],
                                     (unsigned char)args[2]);
            break;
        case 0x0270fe04:
            fumu_resolve_level_up(&ui, (unsigned char)args[0]);
            break;
        case 0x0270fd5e:
            fumu_set_actor_level(&ui, (unsigned char)args[0], (unsigned char)args[1]);
            break;
        case 0x0270ac0e:
            fumu_script_set_actor_level(&ui, FUMU_ADDRESS(ui.base + 0x02716b44));
            break;
        case 0x0270f342:
            fumu_finish_battle_victory(&ui);
            break;
        case 0x0270587a:
            fumu_spawn_entity(&ui, (unsigned char)args[0], (unsigned char)args[1],
                              (unsigned char)args[2], (unsigned char)args[3],
                              (unsigned char)args[4]);
            break;
        case 0x02700774:
            fumu_load_encounter_enemies(&ui);
            break;
        case 0x027114ac:
        case 0x02712154:
        case 0x027121ac:
            fumu_script_spawn_entity(&ui, FUMU_ADDRESS(ui.base + 0x02716b44),
                                     entry == 0x027114ac   ? 4
                                     : entry == 0x02712154 ? 1
                                                           : 2);
            break;
        case 0x0270cbe0:
            fumu_reload_current_map(&ui);
            break;
        case 0x027112c4:
            fumu_restart_script_scene(&ui);
            break;
        case 0x027127be:
            fumu_script_change_scene(&ui, FUMU_ADDRESS(ui.base + 0x02716b44));
            break;
        case 0x02711518:
            fumu_script_remove_map_npc(&ui, FUMU_ADDRESS(ui.base + 0x02716b44));
            break;
        }
        break;
    case 0x02710eae:
    {
        const FumuInventoryEntry item = {(unsigned char)args[1], (unsigned char)args[2],
                                         (unsigned char)args[3]};
        ui.event = FUMU_ADDRESS(c->sp - 64);
        c->sp -= 128;
        bridge->arguments = c->sp - 96;
        fumu_show_and_grant_item(&ui, args[0], &item);
        break;
    }
    case 0x0270c602:
        c->r[4] = fumu_find_last_intro_animation(c->r[15]);
        break;
    case 0x027112ea:
        fumu_load_current_script(c->r[15]);
        break;
    case 0x02704466:
    case 0x027055d0:
    case 0x02705b18:
    case 0x0270eda8:
    case 0x0271306e:
    case 0x02712f8a:
    case 0x0270f5c4:
    case 0x0270ffca:
    case 0x0270fc90:
    case 0x02703a10:
    case 0x02703022:
    case 0x0270c4e6:
    case 0x027025dc:
        ui.text = ui.workspace + (entry == 0x0270f5c4 ? 8 : 0);
        ui.event = FUMU_ADDRESS(c->sp + (entry == 0x0270c4e6 ? 8 : -2000));
        heap.screen_x = FUMU_ADDRESS(c->sp - 2300);
        heap.screen_y = FUMU_ADDRESS(c->sp - 2296);
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        switch (entry)
        {
        case 0x02704466:
            fumu_animate_party_action(&ui, (unsigned char)args[0], (unsigned char)args[1]);
            break;
        case 0x027055d0:
            fumu_animate_battle_reaction(&ui, (unsigned char)args[0], (unsigned char)args[1],
                                         (unsigned char)args[2]);
            break;
        case 0x02705b18:
            fumu_move_npc_to(&ui, (unsigned char)args[0], (unsigned char)args[1],
                             (unsigned char)args[2]);
            break;
        case 0x0270eda8:
            fumu_step_roaming_npc(&ui, (unsigned char)args[0], args[1]);
            break;
        case 0x0271306e:
            fumu_script_choose_list(&ui, FUMU_ADDRESS(c->r[15] + 0x02716b44));
            break;
        case 0x02712f8a:
            fumu_scroll_text(&ui, (unsigned char)args[0], (unsigned char)args[1],
                             (unsigned char)args[2], args[3]);
            break;
        case 0x0270f5c4:
            fumu_present_battle_loot(&ui);
            break;
        case 0x0270ffca:
            fumu_attempt_steal(&ui, (unsigned char)args[0]);
            break;
        case 0x0270fc90:
            fumu_show_two_line_panel(&ui, args[0], args[1]);
            break;
        case 0x02703a10:
            fumu_draw_party_command_panel(&ui, (unsigned char)args[0], (unsigned char)args[1]);
            break;
        case 0x02703022:
            fumu_animate_new_statuses(&ui, (unsigned char)args[0], (unsigned char)args[1],
                                      (unsigned char)args[2], (unsigned char)args[3]);
            break;
        case 0x0270c4e6:
            c->r[4] = fumu_select_intro_animation(&ui);
            break;
        case 0x027025dc:
            fumu_play_defeat_animation(&ui);
            break;
        }
        break;
    case 0x027003cc:
    case 0x02700e6c:
    case 0x027050c4:
    case 0x02712e5a:
    case 0x02703dfe:
    case 0x0270fc1c:
    case 0x0270ec2c:
    case 0x0270ffaa:
    case 0x0270ba1a:
    case 0x0270badc:
    case 0x0270adae:
    case 0x02711520:
    case 0x02711870:
    case 0x0270bc9a:
    case 0x0270c3a6:
        ui.text = ui.workspace + (entry == 0x02711870 || entry == 0x0270bc9a ? 8 : 0);
        ui.event = FUMU_ADDRESS(c->sp + (entry == 0x027003cc   ? 4
                                         : entry == 0x02700e6c ? 8
                                                               : -2000));
        heap.screen_x = FUMU_ADDRESS(c->sp - 2300);
        heap.screen_y = FUMU_ADDRESS(c->sp - 2296);
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        switch (entry)
        {
        case 0x027003cc:
            c->r[4] = fumu_select_battle_command(&ui, (unsigned char)args[0]);
            break;
        case 0x02700e6c:
            c->r[4] = fumu_select_battle_target(&ui, (unsigned char)args[0], (unsigned char)args[1],
                                                (unsigned char)args[2]);
            break;
        case 0x027050c4:
            c->r[4] = fumu_show_battle_changes(&ui, (unsigned char)args[0], args[1],
                                               (unsigned char)args[2], (unsigned char)args[3],
                                               (unsigned char)args[4]);
            break;
        case 0x02712e5a:
            fumu_scroll_resource_text(&ui, (unsigned char)args[0], (unsigned char)args[1], args[2]);
            break;
        case 0x02703dfe:
            fumu_apply_party_inflicted_statuses(&ui, (unsigned char)args[0]);
            break;
        case 0x0270fc1c:
            fumu_learn_ability_and_notify(&ui, (unsigned char)args[0], (unsigned char)args[1],
                                          (unsigned char)args[2]);
            break;
        case 0x0270ec2c:
            fumu_update_map_npcs(&ui);
            break;
        case 0x0270ffaa:
            fumu_steal_action(&ui, (unsigned char)args[0]);
            break;
        case 0x0270ba1a:
            fumu_apply_party_combat_modifiers(&ui, (unsigned char)args[0], args[1],
                                              (unsigned char)args[2], (unsigned char)args[3]);
            break;
        case 0x0270badc:
            fumu_apply_enemy_combat_modifiers(&ui, (unsigned char)args[0], args[1],
                                              (unsigned char)args[2], (unsigned char)args[3]);
            break;
        case 0x0270adae:
            fumu_script_play_animation(&ui, FUMU_ADDRESS(c->r[15] + 0x02716b44));
            break;
        case 0x02711520:
            fumu_script_grant_item(&ui, FUMU_ADDRESS(c->r[15] + 0x02716b44), c->r[2]);
            break;
        case 0x02711870:
            fumu_script_grant_money(&ui, FUMU_ADDRESS(c->r[15] + 0x02716b44), c->r[2]);
            break;
        case 0x0270bc9a:
            fumu_report_game_error(&ui);
            break;
        case 0x0270c3a6:
            fumu_play_opening_splash(&ui);
            break;
        }
        break;
    case 0x0270b164:
    case 0x0270b322:
    case 0x027034b2:
    case 0x027034ee:
    case 0x027057ac:
    case 0x02702b38:
    case 0x02702ed6:
    case 0x027033e0:
    case 0x027040fe:
    case 0x027038e6:
    case 0x02702354:
    case 0x02702d48:
    case 0x02701f8e:
    case 0x02701f4e:
    case 0x0270221e:
    case 0x02701a02:
    case 0x02701cdc:
    case 0x0270353c:
    case 0x02703708:
    case 0x027016a6:
    case 0x02701772:
    case 0x027014ec:
        ui.event = FUMU_ADDRESS(c->sp - 2000);
        heap.screen_x = FUMU_ADDRESS(c->sp - 2300);
        heap.screen_y = FUMU_ADDRESS(c->sp - 2296);
        c->sp -= 2048;
        bridge->arguments = c->sp - 96;
        switch (entry)
        {
        case 0x0270b164:
        case 0x0270b322:
            c->r[4] = fumu_apply_combat_effect(&ui, (unsigned char)args[0], args[1],
                                               (unsigned char)args[2], entry == 0x0270b164 ? 1 : 2);
            break;
        case 0x027034b2:
        case 0x027034ee:
            c->r[4] = fumu_apply_combat_effect_targets(&ui, (unsigned char)args[0], args[1],
                                                       (unsigned char)args[2],
                                                       entry == 0x027034b2 ? 1 : 2);
            break;
        case 0x027057ac:
            c->r[4] = fumu_show_battle_change_call(&ui, (unsigned char)args[0], args[1],
                                                   (unsigned char)args[2], (unsigned char)args[3],
                                                   (unsigned char)args[4]);
            break;
        case 0x02702b38:
            fumu_apply_party_regeneration(&ui, (unsigned char)args[0]);
            break;
        case 0x02702ed6:
            fumu_apply_poison_tick(&ui, (unsigned char)args[0], (unsigned char)args[1]);
            break;
        case 0x027033e0:
        case 0x027040fe:
            fumu_restore_drained_totals(&ui, (unsigned char)args[0], args[1], args[2],
                                        entry == 0x027033e0 ? 1 : 2);
            break;
        case 0x027038e6:
            fumu_drain_enemy_resource(&ui, (unsigned char)args[0], (unsigned short)args[1],
                                      (unsigned char)args[2]);
            break;
        case 0x02702354:
            fumu_resolve_party_physical_hit(&ui, (unsigned char)args[0], (unsigned short)args[1]);
            break;
        case 0x02702d48:
            fumu_apply_confusion_hit(&ui, (unsigned char)args[0], (unsigned char)args[1]);
            break;
        case 0x02701f8e:
            fumu_resolve_enemy_physical_hit(&ui, (unsigned char)args[0]);
            break;
        case 0x02701f4e:
            fumu_run_party_physical_attack(&ui, (unsigned char)args[0]);
            break;
        case 0x0270221e:
            fumu_run_combined_party_attack(&ui, (unsigned char)args[0]);
            break;
        case 0x02701a02:
            fumu_resolve_party_ability(&ui, (unsigned char)args[0], c->r[3]);
            break;
        case 0x02701cdc:
            fumu_resolve_enemy_ability(&ui, (unsigned char)args[0], c->r[0]);
            break;
        case 0x0270353c:
            fumu_use_supporting_battle_item(&ui, (unsigned char)args[0]);
            break;
        case 0x02703708:
            fumu_use_attacking_battle_item(&ui, (unsigned char)args[0]);
            break;
        case 0x027016a6:
            fumu_dispatch_party_action(&ui, (unsigned char)args[0], c->r[3]);
            break;
        case 0x02701772:
            fumu_dispatch_enemy_action(&ui, (unsigned char)args[0]);
            break;
        case 0x027014ec:
            c->r[4] = fumu_run_battle_round(&ui);
            break;
        }
        break;
    default:
        fumu_fault(entry);
        break;
    }
    if (save_last >= 0)
    {
        c->sp = stack - 4 * (save_last + 1);
        fumu_popn(c, (unsigned int)save_last);
    }
    c->sp = stack + 4;
}
void fumu_recovered_graphics(FumuContext *c, FumuWord entry)
{
    GraphicsBridge bridge = {c, c->r[15], c->sp - 96};
    FumuGraphics g = {&bridge, invoke_graphics, FUMU_ADDRESS(c->r[15] + 0x02716d78),
                      FUMU_ADDRESS(c->r[15] + 0x02716d74)};
    FumuGraphicsRect rectangle = {(unsigned short)c->r[6], (unsigned short)c->r[7],
                                  (unsigned short)c->r[8], (unsigned short)c->r[9]};
    switch (entry)
    {
    case 0x027000d2:
    case 0x0270019a:
    case 0x027001d4:
    case 0x027001e2:
    case 0x027001f8:
    {
        FumuWord stack = c->sp, number = c->r[8];
        unsigned short x = (unsigned short)c->r[6], y = (unsigned short)c->r[7];
        unsigned char radix = (unsigned char)c->r[9], sign = (unsigned char)fumu_load8(stack + 4);
        int saved = entry == 0x027000d2 ? 3 : entry == 0x0270019a ? 1 : -1;
        FumuWord bytes = entry == 0x027000d2   ? 44
                         : entry == 0x0270019a ? 12
                         : entry == 0x027001d4 ? 0
                                               : 4;
        if (saved >= 0)
            fumu_pushn(c, (unsigned int)saved);
        c->sp = stack - bytes;
        bridge.arguments = c->sp - 128;
        if (entry == 0x027001d4)
        {
            fumu_push(c, 0);
            fumu_recovered_graphics(c, 0x0270019a);
        }
        else if (entry == 0x0270019a)
            fumu_draw_debug_hex(&g, c->r[15], c->r[6], c->sp);
        else
        {
            if (entry != 0x027000d2)
                fumu_store32(c->sp, sign);
            fumu_draw_integer(&g, c->r[15], x, y, number, radix, sign,
                              entry == 0x027000d2 ? c->sp : c->sp - 48);
        }
        if (entry == 0x027001d4 || entry == 0x027001f8)
        {
            fumu_push(c, 0);
            fumu_recovered_graphics(c, 0x02700176);
        }
        if (saved >= 0)
        {
            c->sp = stack - 4 * (saved + 1);
            fumu_popn(c, (unsigned int)saved);
        }
        c->sp = stack + 4;
        return;
    }
    case 0x0270b164:
    case 0x0270b322:
    case 0x027034b2:
    case 0x027034ee:
    case 0x027057ac:
    case 0x02702b38:
    case 0x02702ed6:
    case 0x027033e0:
    case 0x027040fe:
    case 0x027038e6:
    case 0x02702354:
    case 0x02702d48:
    case 0x02701f8e:
    case 0x02701f4e:
    case 0x0270221e:
    case 0x02701a02:
    case 0x02701cdc:
    case 0x0270353c:
    case 0x02703708:
    case 0x027016a6:
    case 0x02701772:
    case 0x027014ec:
    case 0x02700176:
    case 0x027057c2:
    case 0x02714622:
    case 0x02703b2e:
    case 0x0270cc0a:
    case 0x0270c642:
    case 0x02713f22:
    case 0x02713c0a:
    case 0x0270f09a:
    case 0x02705ce4:
    case 0x02704cf2:
    case 0x0270a8c0:
    case 0x0271383c:
    case 0x027122fc:
    case 0x0270aed2:
    case 0x0271389a:
    case 0x027138b6:
    case 0x027138bc:
    case 0x027138c2:
    case 0x027138c8:
    case 0x027138ce:
    case 0x027138d4:
    case 0x027138da:
    case 0x027138de:
    case 0x027138e8:
    case 0x027138f2:
    case 0x027138fc:
    case 0x02713904:
    case 0x02713908:
    case 0x02707e04:
    case 0x02712892:
    case 0x027129fa:
    case 0x0270eca8:
    case 0x027046da:
    case 0x02704890:
    case 0x02705276:
    case 0x027049ae:
    case 0x0270f788:
    case 0x0270f482:
    case 0x0270f828:
    case 0x0270f832:
    case 0x0270f83a:
    case 0x0270f856:
    case 0x0270f872:
    case 0x0270f87c:
    case 0x0270f884:
    case 0x0270f89e:
    case 0x0270f8b8:
    case 0x0270f8c0:
    case 0x0270f8da:
    case 0x0270f8e2:
    case 0x0270f8fc:
    case 0x0270f904:
    case 0x0270f91e:
    case 0x0270f926:
    case 0x0270f940:
    case 0x0270f948:
    case 0x02705c9a:
    case 0x0270ef28:
    case 0x0270e8ee:
    case 0x027113dc:
    case 0x02712218:
    case 0x0270ac84:
    case 0x02712b82:
    case 0x02711fd2:
    case 0x02713416:
    case 0x02712b62:
    case 0x02706556:
    case 0x0270f6d6:
    case 0x02705836:
    case 0x02710eae:
    case 0x0270c602:
    case 0x027112ea:
    case 0x02704466:
    case 0x027055d0:
    case 0x02705b18:
    case 0x0270eda8:
    case 0x0271306e:
    case 0x02712f8a:
    case 0x0270f5c4:
    case 0x0270ffca:
    case 0x0270fc90:
    case 0x02703a10:
    case 0x02703022:
    case 0x0270c4e6:
    case 0x027025dc:
    case 0x027044f4:
    case 0x02704500:
    case 0x0270452a:
    case 0x0270454c:
    case 0x02704558:
    case 0x0270457a:
    case 0x02704582:
    case 0x0270458a:
    case 0x0270458c:
    case 0x027003cc:
    case 0x02700e6c:
    case 0x027050c4:
    case 0x02712e5a:
    case 0x02703dfe:
    case 0x0270fc1c:
    case 0x0270ec2c:
    case 0x0270ffaa:
    case 0x0270ba1a:
    case 0x0270badc:
    case 0x0270adae:
    case 0x02711520:
    case 0x02711870:
    case 0x0270bc9a:
    case 0x0270c3a6:
    case 0x02700512:
    case 0x02700528:
    case 0x0270053e:
    case 0x0270056a:
    case 0x0270058a:
    case 0x027005a2:
    case 0x027005a6:
    case 0x027005e0:
    case 0x0270ec74:
    case 0x0270ec80:
    case 0x0270ec8e:
    case 0x0270ec96:
        recover_interaction(c, entry, &bridge, &g);
        return;
    case 0x0271135a:
    case 0x0271199e:
    case 0x02711d8c:
    case 0x02712254:
    case 0x0270fe8a:
    case 0x0270fe04:
    case 0x0270fd5e:
    case 0x0270ac0e:
    case 0x0270f342:
    case 0x0270587a:
    case 0x02700774:
    case 0x027114ac:
    case 0x02712154:
    case 0x027121ac:
    case 0x0270cbe0:
    case 0x027112c4:
    case 0x027127be:
    case 0x02711518:
        recover_interaction(c, entry, &bridge, &g);
        return;
    case 0x027078d0:
        recover_interaction(c, entry, &bridge, &g);
        return;
    case 0x0270093a:
    case 0x027008b8:
    case 0x02700cb8:
        recover_interaction(c, entry, &bridge, &g);
        return;
    case 0x027071bc:
        recover_interaction(c, entry, &bridge, &g);
        return;
    case 0x02708d8a:
        recover_interaction(c, entry, &bridge, &g);
        return;
    case 0x02706f68:
        recover_interaction(c, entry, &bridge, &g);
        return;
    case 0x02706742:
        recover_interaction(c, entry, &bridge, &g);
        return;
    case 0x027011ea:
    case 0x02700b48:
        recover_interaction(c, entry, &bridge, &g);
        return;
    case 0x027002f2:
        recover_interaction(c, entry, &bridge, &g);
        return;
    case 0x02710efc:
    case 0x0271126c:
    case 0x0270ce66:
    case 0x02713552:
    case 0x027135e8:
    case 0x02713360:
        recover_interaction(c, entry, &bridge, &g);
        return;
    case 0x02708386:
        recover_interaction(c, entry, &bridge, &g);
        return;
    case 0x02708872:
        recover_interaction(c, entry, &bridge, &g);
        return;
    case 0x0270c8d4:
    case 0x02712054:
        recover_interaction(c, entry, &bridge, &g);
        return;
    case 0x02709f0a:
    case 0x02708254:
        recover_interaction(c, entry, &bridge, &g);
        return;
    case 0x0270998c:
    case 0x02709c60:
    case 0x0270a6a0:
        recover_interaction(c, entry, &bridge, &g);
        return;
    case 0x02711a2e:
    case 0x02713258:
        recover_interaction(c, entry, &bridge, &g);
        return;
    case 0x02709712:
    case 0x02709624:
        recover_interaction(c, entry, &bridge, &g);
        return;
    case 0x02703af2:
        c->r[4] = fumu_draw_battle_layout_number(&g, c->r[15], (unsigned char)c->r[6],
                                                 (unsigned short)c->r[7]);
        break;
    case 0x02713018:
        fumu_show_embedded_picture(&g, c->r[15], (unsigned char)c->r[6], (unsigned char)c->r[7]);
        break;
    case 0x02710c10:
        fumu_draw_large_map_npc(&g, c->r[15], (unsigned char)c->r[6]);
        break;
    case 0x02710d10:
        fumu_draw_grid_map_npc(&g, c->r[15], (unsigned char)c->r[6]);
        break;
    case 0x02710be0:
        fumu_draw_map_npc(&g, c->r[15], (unsigned char)c->r[6]);
        break;
    case 0x0270ea60:
        fumu_draw_all_map_npcs(&g, c->r[15]);
        break;
    case 0x0270f002:
        fumu_draw_cached_map_tile(&g, c->r[15], (unsigned char)c->r[6], (unsigned char)c->r[7]);
        break;
    case 0x0270efc6:
        fumu_restore_npc_background(&g, c->r[15], (unsigned char)c->r[6], (unsigned char)c->r[7]);
        break;
    case 0x0270ea92:
        fumu_erase_map_npc(&g, c->r[15], (unsigned char)c->r[6]);
        break;
    case 0x0270f174:
        fumu_draw_cached_map_snapshot(&g, c->r[15]);
        break;
    case 0x0270f12e:
        fumu_draw_map_coordinates(&g, c->r[15]);
        break;
    case 0x02705764:
    case 0x02705788:
        fumu_draw_battle_resource(&g, c->r[15],
                                  &(const FumuResourceImageKey){(unsigned char)c->r[6],
                                                                (unsigned char)c->r[7],
                                                                (unsigned char)c->r[8]},
                                  (unsigned char)c->r[9], (unsigned char)fumu_load8(c->sp + 4),
                                  (unsigned char)fumu_load8(c->sp + 8), entry == 0x02705764);
        break;
    case 0x027014ba:
        fumu_draw_battle_marker(&g, c->r[15], (unsigned char)c->r[6], (unsigned char)c->r[7],
                                (unsigned char)c->r[8]);
        break;
    case 0x027007c8:
        fumu_draw_enemy_sprite(&g, c->r[15], (unsigned char)c->r[6], (unsigned char)c->r[7]);
        break;
    case 0x02703baa:
        fumu_draw_battle_actor_panel(&g, c->r[15], (unsigned char)c->r[6]);
        break;
    case 0x02705462:
        fumu_draw_battle_scene(&g, c->r[15], (unsigned char)c->r[6], (unsigned char)c->r[7]);
        break;
    case 0x02705360:
        fumu_draw_battle_message_border(&g, c->r[15], (unsigned char)c->r[6],
                                        (unsigned char)c->r[7], FUMU_ADDRESS(c->r[8]));
        break;
    case 0x02710872:
    case 0x0271092e:
        fumu_draw_resource_frame(&g, c->r[15],
                                 &(const FumuResourceImageKey){(unsigned char)c->r[6],
                                                               (unsigned char)c->r[7],
                                                               (unsigned char)c->r[8]},
                                 (unsigned char)c->r[9], (unsigned char)fumu_load8(c->sp + 4),
                                 (unsigned char)fumu_load8(c->sp + 8), entry == 0x0271092e);
        break;
    case 0x027107c6:
        c->r[4] =
            fumu_draw_resource_number(&g, c->r[15], (unsigned char)c->r[6], (unsigned char)c->r[7],
                                      c->r[8], (unsigned char)c->r[9]);
        break;
    case 0x0270e934:
        fumu_draw_active_party_sprite(&g, c->r[15]);
        break;
    case 0x027144b6:
        c->r[4] = fumu_shift_byte_bit(FUMU_ADDRESS(c->r[6]), (unsigned char)c->r[7]);
        break;
    case 0x027144d0:
    {
        unsigned char *value = FUMU_ADDRESS(c->sp - 20);
        *value = (unsigned char)c->r[6];
        c->r[4] = fumu_exchange_leading_bits(value, FUMU_ADDRESS(c->r[7]), (unsigned char)c->r[8]);
        break;
    }
    case 0x0271456a:
        rectangle = (FumuGraphicsRect){c->r[6], c->r[7], c->r[8], c->r[9]};
        c->r[4] = fumu_image_plane_bytes(rectangle);
        break;
    case 0x02713666:
    {
        unsigned char text = (unsigned char)c->r[8];
        fumu_draw_character(&g, rectangle.left, rectangle.top, &text, 1, FUMU_ADDRESS(c->sp - 16));
        break;
    }
    case 0x027136d0:
        fumu_draw_character(&g, rectangle.left, rectangle.top, FUMU_ADDRESS(c->r[8]), 2,
                            FUMU_ADDRESS(c->sp - 16));
        break;
    case 0x02713742:
        fumu_draw_text(&g, rectangle.left, rectangle.top, c->r[8]);
        break;
    case 0x027137a4:
        fumu_save_graphics_box(&g, rectangle, fumu_load32(c->sp + 4));
        break;
    case 0x027137ca:
        fumu_restore_graphics_box(&g, rectangle, fumu_load32(c->sp + 4), 0);
        break;
    case 0x02713b5a:
        fumu_restore_graphics_box(&g, rectangle, fumu_load32(c->sp + 4), 1);
        break;
    case 0x02713a2a:
        fumu_clear_graphics_screen(&g);
        break;
    case 0x02713ac4:
        fumu_fill_graphics_rectangle(&g, rectangle, (short)fumu_load16(c->sp + 4));
        break;
    case 0x027141d6:
        fumu_draw_graphics_line(&g, c->r[7], c->r[8], c->r[9], fumu_load32(c->sp + 4));
        break;
    case 0x02714246:
        rectangle = (FumuGraphicsRect){c->r[7], c->r[8], c->r[9], fumu_load32(c->sp + 4)};
        fumu_draw_graphics_rectangle(&g, rectangle, fumu_load32(c->sp + 8));
        break;
    case 0x027142b6:
        fumu_copy_graphics_frame(&g, c->r[6], c->r[7]);
        break;
    case 0x02713bcc:
        fumu_draw_graphics_bitmap(&g, rectangle, fumu_load32(c->sp + 4), fumu_load32(c->sp + 8), 0);
        break;
    case 0x0271459c:
        fumu_draw_wrapped_text(&g, rectangle.left, rectangle.top, c->r[8],
                               FUMU_ADDRESS(c->sp - 36));
        break;
    case 0x02714548:
        fumu_draw_raw_bitmap(&g, c->r[6], c->r[7], c->r[8], c->r[9], fumu_load32(c->sp + 4),
                             fumu_load32(c->sp + 8), (unsigned char)fumu_load8(c->sp + 12));
        break;
    case 0x02713c40:
        fumu_draw_bitmap_size(&g, c->r[7], c->r[8], c->r[9], fumu_load32(c->sp + 4),
                              fumu_load32(c->sp + 8), fumu_load32(c->sp + 12));
        break;
    case 0x02714318:
        rectangle = (FumuGraphicsRect){c->r[7], c->r[8], c->r[9], fumu_load32(c->sp + 4)};
        fumu_draw_graphics_bitmap(&g, rectangle, fumu_load32(c->sp + 8), fumu_load32(c->sp + 12),
                                  1);
        break;
    case 0x02713e64:
    {
        rectangle =
            (FumuGraphicsRect){c->r[8], c->r[9], fumu_load32(c->sp + 4), fumu_load32(c->sp + 8)};
        FumuGraphicsHeap heap = {&bridge, allocate_graphics, release_graphics,
                                 FUMU_ADDRESS(c->sp - 40), FUMU_ADDRESS(c->sp - 36)};
        fumu_invert_screen_rectangle(&g, c->r[6], rectangle, &heap);
        break;
    }
    default:
        fumu_fault(entry);
        return;
    }
    c->sp += 4;
}
