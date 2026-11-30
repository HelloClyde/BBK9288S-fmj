#ifndef FUMU_GAME_RUNTIME_UTIL_H
#define FUMU_GAME_RUNTIME_UTIL_H
#include "game/core/memory.h"
FumuWord fumu_string_length(const unsigned char *);
void fumu_copy_bytes(unsigned char *, const unsigned char *, FumuWord);
void fumu_fill_bytes(unsigned char *, unsigned char, FumuWord);
unsigned char *fumu_string_copy(unsigned char *, const unsigned char *);
unsigned char *fumu_string_concat(unsigned char *, const unsigned char *);
FumuWord fumu_random_next(FumuWord *);
void fumu_append_spaces_byte_length(unsigned char *, unsigned char);
#endif
