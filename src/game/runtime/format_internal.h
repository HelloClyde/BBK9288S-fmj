#ifndef FUMU_GAME_RUNTIME_FORMAT_INTERNAL_H
#define FUMU_GAME_RUNTIME_FORMAT_INTERNAL_H
#include "game/runtime/format.h"
#include "game/runtime/softfloat.h"

FumuWord fumu_private_format_format_output_loop(FumuFormatWorkspace *work, FumuWord output,
                                                FumuWord total, FumuWord base,
                                                FumuFloatWorkspace *floating,
                                                FumuWord resumed_cursor, FumuFormatFlag forced,
                                                FumuWord finished);
#endif
