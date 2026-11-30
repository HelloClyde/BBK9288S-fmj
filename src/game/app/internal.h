#ifndef FUMU_GAME_APP_INTERNAL_H
#define FUMU_GAME_APP_INTERNAL_H
#include "game/app/host.h"
#include "game/ui/context.h"

#define CALL(h, name, ...)                                                                         \
    (h)->invoke((h)->context, FUMU_GAME_##name, (const FumuWord[4]){__VA_ARGS__}, (h)->workspace)
#define BYTE(h, offset) (*(unsigned char *)FUMU_ADDRESS((h)->base + 0x02700000u + (offset)))
#define WORD(h, offset) (*(unsigned short *)FUMU_ADDRESS((h)->base + 0x02700000u + (offset)))
#define LONG(h, offset) (*(FumuWord *)FUMU_ADDRESS((h)->base + 0x02700000u + (offset)))

unsigned char *fumu_game_error(const FumuGameHost *h);
FumuActorRuntime *fumu_game_party(const FumuGameHost *h);
void *fumu_game_workspace(const FumuGameHost *h, unsigned int offset);
void fumu_game_stack_word(const FumuGameHost *h, unsigned int index, FumuWord value);
void fumu_game_present(const FumuGameHost *h);
void fumu_game_clear_frame(const FumuGameHost *h);
FumuWord fumu_game_item_resource(const FumuGameHost *h, const FumuInventoryEntry *item);
void fumu_game_fill_rectangle(const FumuGameHost *h, unsigned int left, unsigned int top,
                              unsigned int right, unsigned int bottom);
void fumu_game_message(const FumuGameHost *h, unsigned int offset, unsigned int length,
                       unsigned int ticks);
unsigned char fumu_game_select_list(const FumuGameHost *h, unsigned int x, unsigned int y,
                                    unsigned int columns, unsigned int count, FumuWord text,
                                    unsigned char selected, FumuWord first);
#endif
