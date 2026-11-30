#include "game/app/optional.h"
#include "game/runtime/util.h"

typedef struct
{
    unsigned char identifier, remaining;
} OptionalRequest;
typedef struct
{
    unsigned char started, enabled;
} OptionalControl;
_Static_assert(sizeof(OptionalRequest) == 2 && sizeof(OptionalControl) == 2,
               "optional request state layout");

/* These are the complete original bodies: four return-only hooks and one
 * zero-return probe. They intentionally perform no firmware service calls. */
void fumu_optional_request(unsigned char identifier)
{
    (void)identifier;
}
void fumu_optional_stop(void) {}
FumuWord fumu_optional_probe(void)
{
    return 0;
}
void fumu_optional_byte_option(unsigned char option)
{
    (void)option;
}
void fumu_optional_word_option(unsigned short option)
{
    (void)option;
}

void fumu_resume_optional_request(FumuWord base)
{
    OptionalRequest *request = FUMU_ADDRESS(base + 0x02716b38);
    OptionalControl *control = FUMU_ADDRESS(base + 0x02716b60);
    if (fumu_load8(base + 0x0271675c) || !control->enabled || !request->remaining ||
        !request->identifier || control->started)
        return;
    control->started = 1;
    if (request->remaining != 255)
        --request->remaining;
    fumu_optional_request(request->identifier);
}
void fumu_script_optional_request(FumuWord base, FumuScriptRuntime *script,
                                  unsigned short operands[2])
{
    operands[0] = operands[1] = 0;
    script->position = (unsigned short)(script->position + 1);
    fumu_copy_bytes((unsigned char *)operands, FUMU_ADDRESS(script->bytecode + script->position),
                    2);
    script->position = (unsigned short)(script->position + 2);
    fumu_copy_bytes((unsigned char *)(operands + 1),
                    FUMU_ADDRESS(script->bytecode + script->position), 2);
    script->position = (unsigned short)(script->position + 2);
    OptionalRequest *request = FUMU_ADDRESS(base + 0x02716b38);
    const OptionalControl *control = FUMU_ADDRESS(base + 0x02716b60);
    request->identifier = (unsigned char)operands[0];
    request->remaining = (unsigned char)operands[1];
    if (!request->remaining)
        request->remaining = 255;
    if (!request->identifier || !control->enabled)
    {
        request->remaining = 0;
        fumu_optional_stop();
    }
    else
        fumu_optional_request(request->identifier);
}
