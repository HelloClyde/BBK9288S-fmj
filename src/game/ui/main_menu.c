#include "game/ui/main_menu.h"
#include "game/app/internal.h"
#include "game/runtime/util.h"
#include "game/world/movement.h"

typedef struct
{
    FumuWord arguments[3];
    unsigned char candidates[4], names[32], main_menu[20], items_menu[12], system_menu[36],
        stats_menu[12], money_label[24];
    unsigned char main_first, sub_first, reserved[2];
    FumuWord padding_count;
} MapMenuWorkspace;

_Static_assert(sizeof(MapMenuWorkspace) == 160 && offsetof(MapMenuWorkspace, main_first) == 152,
               "map menu frame");

void fumu_open_map_menu(const FumuGameHost *h)
{
    MapMenuWorkspace *ws = fumu_game_workspace(h, 0);
    unsigned char count = 0, selected = 0;
    fumu_copy_bytes(ws->main_menu, FUMU_ADDRESS(h->base + 0x02717860), 18);
    fumu_copy_bytes(ws->items_menu, FUMU_ADDRESS(h->base + 0x02717880), 10);
    fumu_copy_bytes(ws->system_menu, FUMU_ADDRESS(h->base + 0x0271788c), 34);
    if (h->walking_speed)
    {
        /* Put walking speed above the final End Game command. */
        fumu_copy_bytes(ws->system_menu + 24, ws->system_menu + 16, 8);
        fumu_copy_bytes(ws->system_menu + 16,
                        (const unsigned char *)"\xd7\xdf\xc2\xb7\xcb\xd9\xb6\xc8", 8);
        ws->system_menu[32] = 0;
    }
    fumu_copy_bytes(ws->stats_menu, FUMU_ADDRESS(h->base + 0x02717874), 10);
    fumu_copy_bytes(ws->money_label, FUMU_ADDRESS(h->base + 0x027178b0), 8);
    if (h->walking_speed)
        fumu_copy_bytes(ws->money_label + 8,
                        (const unsigned char *)"\xb1\xea\xd7\xbc\xd1\xb8\xcb\xd9", 9);
    for (unsigned char actor = 0; actor < 3; ++actor)
        if (fumu_game_party(h)[actor].identity)
        {
            ws->candidates[count] = actor;
            fumu_copy_bytes(ws->names + 10 * count, FUMU_ADDRESS(fumu_game_party(h)[actor].block12),
                            10);
            ++count;
        }
    unsigned char at = 0;
    if (count)
        do
        {
            ws->padding_count = 4u * count;
            if (!ws->names[at])
            {
                while (at % 10)
                    ws->names[at++] = 32;
            }
            ++at;
        } while (at < 10u * count);
    ws->names[at] = 0;
    ws->main_first = 0;
    for (;;)
    {
        fumu_game_fill_rectangle(h, 9, 3, 101, 23);
        FumuWord color = CALL(h, SYSTEM_PIXEL, 16);
        fumu_game_stack_word(h, 0, 22);
        fumu_game_stack_word(h, 1, color);
        fumu_game_stack_word(h, 2, 0);
        CALL(h, DRAW_RECTANGLE, 0, 10, 4, 100);
        CALL(h, DRAW_TEXT, 11, 5, FUMU_TOKEN(ws->money_label));
        fumu_game_stack_word(h, 0, 1);
        CALL(h, DRAW_INTEGER, 51, 5, LONG(h, 0x16b30), 10);
        selected = fumu_game_select_list(h, 10, 24, 4, 4, FUMU_TOKEN(ws->main_menu), selected,
                                         FUMU_TOKEN(&ws->main_first));
        if (selected == 255)
            return;
        ws->sub_first = 0;
        if (selected == 0)
        {
            unsigned char choice = fumu_game_select_list(
                h, 40, 17, 4, 2, FUMU_TOKEN(ws->stats_menu), 0, FUMU_TOKEN(&ws->sub_first));
            if (choice == 0)
                CALL(h, PARTY_STATUS, 0);
            else if (choice == 1)
                CALL(h, PARTY_EQUIPMENT, 0);
        }
        else if (selected == 1)
        {
            unsigned char choice =
                count <= 1 ? 0
                           : fumu_game_select_list(h, 40, 30, 10, count, FUMU_TOKEN(ws->names), 0,
                                                   FUMU_TOKEN(&ws->sub_first));
            if (choice != 255)
                CALL(h, MAP_ABILITY, ws->candidates[choice]);
        }
        else if (selected == 2)
        {
            unsigned char choice = fumu_game_select_list(
                h, 40, 40, 4, 2, FUMU_TOKEN(ws->items_menu), 0, FUMU_TOKEN(&ws->sub_first));
            if (choice == 0)
            {
                if ((unsigned char)CALL(h, CHOOSE_MAP_ITEM, 0) == 1)
                    return;
            }
            else if (choice == 1)
                CALL(h, EQUIP_INVENTORY, 0);
        }
        else if (selected == 3)
        {
            unsigned char choice = fumu_game_select_list(
                h, 40, h->walking_speed ? 17 : 30, 8, h->walking_speed ? 4 : 3,
                FUMU_TOKEN(ws->system_menu), 0, FUMU_TOKEN(&ws->sub_first));
            if (choice == 0)
            {
                CALL(h, LOAD_FROM_MENU, 0);
                return;
            }
            if (choice == 1)
            {
                if (BYTE(h, 0x16b3c))
                    CALL(h, SAVE_FROM_MENU, 0);
                else
                {
                    fumu_copy_bytes(ws->names, FUMU_ADDRESS(h->base + 0x027178b8), 15);
                    CALL(h, SHOW_MESSAGE, FUMU_TOKEN(ws->names), 200);
                }
                return;
            }
            if (choice == (h->walking_speed ? 3 : 2))
                *fumu_game_error(h) = 253;
            if (choice == 2 && h->walking_speed)
            {
                unsigned char speed = (unsigned char)h->walking_speed(h->context, FUMU_WALK_QUERY);
                ws->sub_first = 0;
                unsigned char selected_speed =
                    fumu_game_select_list(h, 112, 50, 4, 2, FUMU_TOKEN(ws->money_label + 8), speed,
                                          FUMU_TOKEN(&ws->sub_first));
                if (selected_speed <= FUMU_WALK_RAPID)
                    h->walking_speed(h->context, selected_speed);
            }
        }
        if (*fumu_game_error(h))
            return;
        fumu_game_present(h);
    }
}
