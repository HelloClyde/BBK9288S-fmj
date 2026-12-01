#include "game/app/game.h"
#include "compat/9288t/runtime.h"
#include "generated/9288t/functions.h"
#ifndef FUMU_HOST_TEST
#include "platform/9288s/map_input.h"
static FumuWord walking_speed(void *context, FumuWord value)
{
    (void)context;
    return set_map_walk_speed(value);
}
#endif

static FumuWord invoke_game(void *opaque, FumuGameOperation operation, const FumuWord arguments[4],
                            FumuWord workspace)
{
    FumuContext *c = opaque;
    FumuWord stack = c->sp, target = 0;
    unsigned int count = 0, kind = 0;
    void (*function)(FumuContext *, unsigned int) = 0;
    switch (operation)
    {
#define FUMU_GAME_CALL(name, entry, argc, stackc)                                                  \
    case FUMU_GAME_##name:                                                                         \
        target = 0x02700000u + 0x##entry;                                                          \
        count = argc;                                                                              \
        function = fumu_##entry;                                                                   \
        break;
#define FUMU_GAME_HOOK(name, entry, argc, stackc)                                                  \
    case FUMU_GAME_##name:                                                                         \
        target = FUMU_HOOK_##entry;                                                                \
        count = argc;                                                                              \
        kind = 1;                                                                                  \
        break;
#define FUMU_GAME_GUI(name, entry, argc, stackc)                                                   \
    case FUMU_GAME_##name:                                                                         \
        target = fumu_load32(fumu_load32(c->r[15] + 0x02716384) + 0x##entry) & 0x0ffffffeu;        \
        count = argc;                                                                              \
        kind = 2;                                                                                  \
        break;
#include "compat/9288t/abi/game_calls.def"
#undef FUMU_GAME_CALL
#undef FUMU_GAME_HOOK
#undef FUMU_GAME_GUI
    default:
        fumu_fault(operation);
        return 0;
    }
    for (unsigned int i = 0; i < count; ++i)
        c->r[6 + i] = arguments[i];
    c->sp = workspace;
    fumu_push(c, 0);
#ifdef FUMU_HOST_TEST
    if (!fumu_host_game_call(c, target))
    {
#endif
        if (kind == 1)
            fumu_adapter_call(c, target);
        else if (kind == 2)
            fumu_indirect_call(c, target);
        else
            function(c, target);
#ifdef FUMU_HOST_TEST
    }
#endif
    c->sp = stack;
    return c->r[4];
}
void fumu_recovered_game(FumuContext *c, FumuWord entry)
{
    FumuWord stack = c->sp;
    int save = -1;
    unsigned int frame = 0;
    switch (entry)
    {
    case 0x02700000:
        break;
    case 0x02700214:
        save = 0;
        frame = 4;
        break;
    case 0x02701178:
        save = 1;
        frame = 8;
        break;
    case 0x02708a46:
        save = 3;
        frame = 176;
        break;
    case 0x0270917e:
        save = 2;
        frame = 52;
        break;
    case 0x027092a4:
        save = 3;
        frame = 100;
        break;
    case 0x0270bbce:
        save = 0;
        frame = 56;
        break;
    case 0x0270bc26:
        save = 0;
        frame = 4;
        break;
    case 0x0270c406:
        break;
    case 0x0270c99e:
        save = 2;
        frame = 56;
        break;
    case 0x0270e416:
        save = 2;
        frame = 32;
        break;
    case 0x0270e562:
        save = 3;
        frame = 16;
        break;
    case 0x0270ef7a:
        break;
    case 0x02711698:
        save = 0;
        frame = 32;
        break;
    default:
        fumu_fault(entry);
        return;
    }
    FumuWord argument = c->r[6];
    if (save >= 0)
        fumu_pushn(c, (unsigned int)save);
    FumuGameHost host = {
        .base = c->r[15], .workspace = stack - frame, .context = c, .invoke = invoke_game};
#ifndef FUMU_HOST_TEST
    host.walking_speed = walking_speed;
#endif
    c->sp = host.workspace - 2048;
    switch (entry)
    {
    case 0x02700000:
        c->r[4] = fumu_game_entry(&host);
        break;
    case 0x02700214:
        c->r[4] = fumu_start_battle(&host, (unsigned char)argument);
        break;
    case 0x02701178:
        fumu_before_battle_round(&host);
        break;
    case 0x02708a46:
        fumu_open_map_menu(&host);
        break;
    case 0x0270917e:
        c->r[4] = fumu_choose_map_item(&host);
        break;
    case 0x027092a4:
        c->r[4] = fumu_use_map_item(&host, FUMU_ADDRESS(argument));
        break;
    case 0x0270bbce:
        c->r[4] = fumu_game_window(&host);
        break;
    case 0x0270bc26:
        c->r[4] = fumu_game_session(&host);
        break;
    case 0x0270c406:
        fumu_start_or_load(&host);
        break;
    case 0x0270c99e:
        c->r[4] = fumu_load_from_menu(&host);
        break;
    case 0x0270e416:
        fumu_map_event_loop(&host);
        break;
    case 0x0270e562:
        c->r[4] = fumu_walk_map_step(&host, FUMU_ADDRESS(argument));
        break;
    case 0x0270ef7a:
        c->r[4] = fumu_roll_map_encounter(&host);
        break;
    case 0x02711698:
        c->r[4] = fumu_script_start_battle(&host);
        break;
    }
    if (save >= 0)
    {
        c->sp = stack - 4 * ((unsigned int)save + 1);
        fumu_popn(c, (unsigned int)save);
    }
    c->sp = stack + 4;
}
