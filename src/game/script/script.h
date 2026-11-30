#ifndef FUMU_GAME_SCRIPT_SCRIPT_H
#define FUMU_GAME_SCRIPT_SCRIPT_H
#include "game/core/memory.h"
#include "game/party/actors.h"

/* Original script state at 0x02716b44. Bytecode addresses remain guest addresses
 * so the same typed interpreter operations can run in host comparison tests. */
typedef struct
{
    unsigned short position, reserved;
    FumuWord bytecode;
    unsigned char mode, unknown[7];
    FumuWord variables, event_bits;
} FumuScriptRuntime;
_Static_assert(sizeof(FumuScriptRuntime) == 24, "script runtime layout");
typedef enum
{
#define FUMU_SCRIPT_OPCODE(number, name) FUMU_SCRIPT_OP_##name = number,
#include "game/script/opcodes.def"
#undef FUMU_SCRIPT_OPCODE
} FumuScriptOpcode;
typedef struct
{
    FumuWord base, workspace;
    void *context;
    void (*operation)(void *, FumuScriptOpcode, FumuWord workspace);
    void (*unknown_opcode)(void *);
} FumuScriptHost;
FumuWord fumu_execute_script(const FumuScriptHost *, unsigned short start);
FumuWord fumu_dispatch_script_event(const FumuScriptHost *, unsigned char event);
FumuWord fumu_call_script_resource(const FumuScriptHost *, unsigned char group, unsigned char code);
FumuWord fumu_call_optional_script(const FumuScriptHost *, unsigned char code);
FumuWord fumu_script_call_resource(const FumuScriptHost *);
FumuWord fumu_start_script_resource(const FumuScriptHost *, unsigned char group,
                                    unsigned char code);

typedef struct
{
    FumuWord bytecode, last_address, position_after;
    unsigned char first, second;
} FumuScriptOperands;
typedef enum
{
    FUMU_SCRIPT_ASSIGN,
    FUMU_SCRIPT_ADD,
    FUMU_SCRIPT_SUBTRACT,
    FUMU_SCRIPT_COPY
} FumuScriptVariableOperation;
typedef struct
{
    FumuScriptOperands operands;
    FumuWord variable_base, target, previous, result;
} FumuScriptVariableResult;
typedef struct
{
    FumuWord address, value;
} FumuScriptWord;
typedef struct
{
    FumuScriptWord operand;
    FumuWord position_after, previous, result;
} FumuScriptCounterResult;

/* Attribute codes belong to the bytecode format. Several fields still have
 * unknown game names; their sizes and locations are verified independently. */
typedef enum
{
    FUMU_ATTRIBUTE_FIELD0,
    FUMU_ATTRIBUTE_ATTACK,
    FUMU_ATTRIBUTE_DEFENSE,
    FUMU_ATTRIBUTE_AGILITY,
    FUMU_ATTRIBUTE_HP,
    FUMU_ATTRIBUTE_MP,
    FUMU_ATTRIBUTE_EXPERIENCE,
    FUMU_ATTRIBUTE_EFFECT_SCALE,
    FUMU_ATTRIBUTE_FIELD24,
    FUMU_ATTRIBUTE_FIELD25,
    FUMU_ATTRIBUTE_FIELD1,
    FUMU_ATTRIBUTE_FIELD2,
    FUMU_ATTRIBUTE_FIELD3,
    FUMU_ATTRIBUTE_FIELD4,
    FUMU_ATTRIBUTE_FIELD5,
    FUMU_ATTRIBUTE_AUX0,
    FUMU_ATTRIBUTE_AUX1,
    FUMU_ATTRIBUTE_AUX2,
    FUMU_ATTRIBUTE_AUX3,
    FUMU_ATTRIBUTE_AUX4,
    FUMU_ATTRIBUTE_AUX5,
    FUMU_ATTRIBUTE_AUX6,
    FUMU_ATTRIBUTE_AUX7,
    FUMU_ATTRIBUTE_HP_MAX,
    FUMU_ATTRIBUTE_MP_MAX
} FumuScriptAttribute;
typedef struct
{
    FumuWord stats, auxiliary;
} FumuScriptActorData;

unsigned int fumu_script_take(FumuScriptRuntime *, unsigned int bytes);
FumuScriptActorData fumu_script_actor_data(const FumuActorRuntime *, unsigned char,
                                           FumuScriptActorData previous, unsigned char *error,
                                           unsigned char error_code);
unsigned int fumu_script_get_attribute(FumuScriptActorData, unsigned char, unsigned char *error);
void fumu_script_assign_attribute(FumuWord stats, unsigned char, unsigned short,
                                  unsigned char *error);
void fumu_script_add_attribute(FumuWord stats, unsigned char, unsigned short, unsigned char *error);
void fumu_script_restore_hp_percent(FumuScriptRuntime *, const FumuActorRuntime *,
                                    unsigned char *error);

FumuScriptOperands fumu_script_read_operands(FumuScriptRuntime *, unsigned int count);
FumuScriptVariableResult fumu_script_update_variable(FumuScriptRuntime *,
                                                     FumuScriptVariableOperation);
FumuScriptWord fumu_script_read_word(const FumuScriptRuntime *, unsigned int bytes);
void fumu_clear_event_bit(FumuWord bits, unsigned short event);
FumuScriptCounterResult fumu_script_change_counter(FumuScriptRuntime *, FumuWord *, int);
#endif
