#ifndef FUMU_GAME_APP_OPTIONAL_H
#define FUMU_GAME_APP_OPTIONAL_H
#include "game/script/script.h"

/* The executable's optional-service hooks are empty. Request/state names
 * describe their callers; no audio/device implementation is inferred. */
void fumu_optional_request(unsigned char identifier);
void fumu_optional_stop(void);
FumuWord fumu_optional_probe(void);
void fumu_optional_byte_option(unsigned char);
void fumu_optional_word_option(unsigned short);
void fumu_resume_optional_request(FumuWord base);
void fumu_script_optional_request(FumuWord base, FumuScriptRuntime *, unsigned short operands[2]);
#endif
