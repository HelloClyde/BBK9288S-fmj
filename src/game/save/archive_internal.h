#ifndef FUMU_GAME_SAVE_ARCHIVE_INTERNAL_H
#define FUMU_GAME_SAVE_ARCHIVE_INTERNAL_H
#include "game/save/archive.h"

void fumu_private_archive_observe(const FumuArchiveOps *ops, FumuArchivePhase phase,
                                  unsigned int index, FumuWord detail);
#endif
