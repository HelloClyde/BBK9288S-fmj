#ifndef FUMU_GAME_CORE_ENDIAN_H
#define FUMU_GAME_CORE_ENDIAN_H
#include "game/core/memory.h"

FumuWord fumu_read_le16(const unsigned char *);
FumuWord fumu_read_le32(const unsigned char *);
void fumu_write_le16(unsigned char *, FumuWord);
void fumu_write_le32(unsigned char *, FumuWord);
#endif
