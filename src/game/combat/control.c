#include "game/combat/control.h"
#include "game/app/internal.h"
#include "game/combat/rules.h"
#include "game/runtime/util.h"

unsigned char fumu_start_battle(const FumuGameHost *h, unsigned char encounter_kind)
{
    if (*fumu_game_error(h))
        return 255;
    BYTE(h, 0x164f5) = 0;
    BYTE(h, 0x164f3) = encounter_kind;
    if (encounter_kind)
        CALL(h, SELECT_RANDOM_ENEMIES, 0);
    CALL(h, INITIALIZE_BATTLE, 0);
    CALL(h, LOAD_ENEMIES, 0);
    CALL(h, UPDATE_PARTY_POSES, 0);
    CALL(h, CLEAR_DEFENSE, 0);
    unsigned char outcome = 0;
    while (!outcome)
    {
        CALL(h, BEFORE_ROUND_EVENTS, 0);
        CALL(h, CHOOSE_PARTY_COMMANDS, 0);
        outcome = BYTE(h, 0x164f5);
        if (outcome)
            break;
        outcome = (unsigned char)CALL(h, RUN_BATTLE_ROUND, 0);
        if (BYTE(h, 0x164e8) && BYTE(h, 0x164e9) == BYTE(h, 0x164e8))
        {
            outcome = 3;
            break;
        }
        ++BYTE(h, 0x164e9);
    }
    if (outcome == 1)
        CALL(h, VICTORY, 0);
    if (outcome != 2)
    {
        fumu_game_clear_frame(h);
        CALL(h, DRAW_CACHED_MAP, 0);
        CALL(h, DRAW_PARTY_MAP_SPRITE, 0);
        CALL(h, DRAW_MAP_NPCS, 0);
        fumu_game_present(h);
    }
    CALL(h, RELEASE_ENEMIES, 0);
    return outcome;
}

void fumu_before_battle_round(const FumuGameHost *h)
{
    if (*fumu_game_error(h) || BYTE(h, 0x164f3))
        return;
    for (unsigned char i = 0; i < 3 && !*fumu_game_error(h); ++i)
        if (BYTE(h, 0x164e9) == BYTE(h, 0x164ec + i))
        {
            CALL(h, DRAW_BATTLE_SCENE, 0, 0);
            fumu_game_present(h);
            CALL(h, DISPATCH_EVENT, BYTE(h, 0x164f0 + i));
        }
}

FumuWord fumu_script_start_battle(const FumuGameHost *h)
{
    unsigned char *enemy_ids = fumu_game_workspace(h, 0), *rounds = fumu_game_workspace(h, 8),
                  *events = fumu_game_workspace(h, 16);
    ++WORD(h, 0x16b44);
    FumuWord bytecode = LONG(h, 0x16b48);
    unsigned short limit = (unsigned short)fumu_load16(bytecode + WORD(h, 0x16b44));
    WORD(h, 0x16b44) += 2;
    fumu_copy_bytes(enemy_ids, FUMU_ADDRESS(bytecode + WORD(h, 0x16b44)), 6);
    WORD(h, 0x16b44) += 6;
    BYTE(h, 0x164a0) = (unsigned char)fumu_load8(bytecode + WORD(h, 0x16b44));
    WORD(h, 0x16b44) += 2;
    BYTE(h, 0x164a2) = (unsigned char)fumu_load8(bytecode + WORD(h, 0x16b44));
    WORD(h, 0x16b44) += 2;
    BYTE(h, 0x164a1) = (unsigned char)fumu_load8(bytecode + WORD(h, 0x16b44));
    WORD(h, 0x16b44) += 2;
    fumu_copy_bytes(rounds, FUMU_ADDRESS(bytecode + WORD(h, 0x16b44)), 6);
    WORD(h, 0x16b44) += 6;
    fumu_copy_bytes(events, FUMU_ADDRESS(bytecode + WORD(h, 0x16b44)), 6);
    WORD(h, 0x16b44) += 6;
    fumu_copy_bytes(fumu_game_workspace(h, 24), FUMU_ADDRESS(bytecode + WORD(h, 0x16b44)), 2);
    WORD(h, 0x16b44) += 2;
    fumu_copy_bytes(fumu_game_workspace(h, 26), FUMU_ADDRESS(bytecode + WORD(h, 0x16b44)), 2);
    WORD(h, 0x16b44) += 2;
    BYTE(h, 0x164e8) = (unsigned char)limit;
    FumuEnemyRuntime *enemies = FUMU_ADDRESS(h->base + 0x027163d8);
    for (unsigned char i = 0; i < 3; ++i)
    {
        enemies[i].metadata[1] = enemy_ids[2 * i];
        BYTE(h, 0x164ec + i) = rounds[2 * i];
        BYTE(h, 0x164f0 + i) = events[2 * i];
    }
    unsigned char result = (unsigned char)CALL(h, START_BATTLE, 0);
    if (result == 1 || result == 2)
    {
        unsigned short jump = (unsigned short)fumu_load16(h->workspace + (result == 2 ? 24 : 26));
        WORD(h, 0x16b44) = jump;
        return jump;
    }
    return result;
}
