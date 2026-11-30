#include "game/script/script.h"
#include "game/combat/rules.h"
#include "game/resources/resources.h"
#include "game/runtime/util.h"
static FumuScriptHost nested_script(const FumuScriptHost *host, unsigned int frame)
{
    FumuScriptHost child = *host;
    child.workspace -= frame;
    return child;
}

static int script_opcode_known(unsigned char opcode)
{
    switch (opcode)
    {
#define FUMU_SCRIPT_OPCODE(number, name) case FUMU_SCRIPT_OP_##name:
#include "game/script/opcodes.def"
#undef FUMU_SCRIPT_OPCODE
        return 1;
    default:
        return 0;
    }
}

FumuWord fumu_execute_script(const FumuScriptHost *host, unsigned short start)
{
    FumuWord base = host->base;
    FumuScriptRuntime *state = FUMU_ADDRESS(base + 0x02716b44);
    unsigned char *error = FUMU_ADDRESS(base + 0x0271675c);
    state->bytecode = fumu_resource_pointer(fumu_load32(base + 0x027167c0), 1,
                                            (unsigned char)fumu_load8(base + 0x02716b5d),
                                            (unsigned char)fumu_load8(base + 0x02716b5c), error);
    if (*error)
        return 3;
    state->bytecode += 24;
    state->position = start;
    state->mode = 1;
    while (state->position < fumu_load16(base + 0x02716b64))
    {
        unsigned char opcode = (unsigned char)fumu_load8(state->bytecode + state->position);
        if (!script_opcode_known(opcode))
        {
            host->unknown_opcode(host->context);
            return 1;
        }
        host->operation(host->context, (FumuScriptOpcode)opcode, host->workspace);
        if (*error)
        {
            state->position =
                (unsigned short)(state->position - 2 * fumu_load8(base + 0x02716b66) - 3);
            return 2;
        }
        if (state->mode != 1)
            return 0;
    }
    return 0;
}

FumuWord fumu_dispatch_script_event(const FumuScriptHost *host, unsigned char event)
{
    FumuWord base = host->base;
    if (!event || event > fumu_load8(base + 0x02716b66))
        return 1;
    FumuScriptRuntime *state = FUMU_ADDRESS(base + 0x02716b44);
    unsigned short previous = state->position;
    unsigned char mode = state->mode;
    unsigned short start = (unsigned short)fumu_load16(base + 0x02716b66 + 2 * event);
    if (!start)
        return 0;
    FumuScriptHost child = nested_script(host, 8);
    if ((unsigned char)fumu_execute_script(&child, start))
        return 2;
    state->position = previous;
    state->mode = mode;
    return 0;
}

FumuWord fumu_call_script_resource(const FumuScriptHost *host, unsigned char group,
                                   unsigned char code)
{
    FumuWord base = host->base;
    FumuScriptRuntime *state = FUMU_ADDRESS(base + 0x02716b44);
    unsigned char previous_group = (unsigned char)fumu_load8(base + 0x02716b5d),
                  previous_code = (unsigned char)fumu_load8(base + 0x02716b5c);
    unsigned short previous_position = state->position;
    fumu_store8(base + 0x02716b5d, group);
    fumu_store8(base + 0x02716b5c, code);
    fumu_load_current_script(base);
    if (fumu_load8(base + 0x0271675c))
    {
        fumu_store8(base + 0x02716b5d, previous_group);
        fumu_store8(base + 0x02716b5c, previous_code);
        return 1;
    }
    FumuScriptHost child = nested_script(host, 8);
    fumu_execute_script(&child, state->position);
    if (fumu_load8(base + 0x0271675c))
        return 2;
    if (state->mode != 2)
        return 0;
    fumu_store8(base + 0x02716b5d, previous_group);
    fumu_store8(base + 0x02716b5c, previous_code);
    fumu_load_current_script(base);
    if (fumu_load8(base + 0x0271675c))
        return 1;
    state->position = previous_position;
    state->mode = 1;
    return 0;
}

FumuWord fumu_call_optional_script(const FumuScriptHost *host, unsigned char code)
{
    FumuScriptHost child = nested_script(host, 16);
    if ((unsigned char)fumu_call_script_resource(&child, 0, code) == 1)
        fumu_store8(host->base + 0x0271675c, 0);
    return 0;
}

FumuWord fumu_script_call_resource(const FumuScriptHost *host)
{
    FumuScriptRuntime *state = FUMU_ADDRESS(host->base + 0x02716b44);
    state->position = (unsigned short)(state->position + 1);
    unsigned char group = (unsigned char)fumu_load8(state->bytecode + state->position);
    state->position = (unsigned short)(state->position + 2);
    unsigned char code = (unsigned char)fumu_load8(state->bytecode + state->position);
    state->position = (unsigned short)(state->position + 2);
    FumuScriptHost child = nested_script(host, 16);
    return fumu_call_script_resource(&child, group, code);
}

FumuWord fumu_start_script_resource(const FumuScriptHost *host, unsigned char group,
                                    unsigned char code)
{
    FumuWord base = host->base;
    unsigned char *error = FUMU_ADDRESS(base + 0x0271675c);
    fumu_resource_pointer(fumu_load32(base + 0x027167c0), 1, group, code, error);
    if (*error)
    {
        *error = 0;
        return 0;
    }
    fumu_store8(base + 0x02716b5d, group);
    fumu_store8(base + 0x02716b5c, code);
    fumu_load_current_script(base);
    FumuScriptHost child = nested_script(host, 8);
    return fumu_execute_script(&child, (unsigned short)fumu_load16(base + 0x02716b44));
}

unsigned int fumu_script_take(FumuScriptRuntime *script, unsigned int bytes)
{
    unsigned int value = fumu_script_read_word(script, bytes).value;
    script->position = (unsigned short)(script->position + bytes);
    return value;
}

FumuScriptActorData fumu_script_actor_data(const FumuActorRuntime *party, unsigned char identity,
                                           FumuScriptActorData previous, unsigned char *error,
                                           unsigned char error_code)
{
    unsigned int slot = fumu_find_party_actor(party, identity);
    if (slot < 3)
    {
        previous.stats = party[slot].block26;
        previous.auxiliary = party[slot].block8;
    }
    else
        *error = error_code;
    /* The original continues with its previous pointers after lookup failure. */
    return previous;
}

typedef struct
{
    unsigned char offset, width, auxiliary;
} AttributeField;

static const AttributeField attribute_fields[25] = {
    {0, 1, 0},  {14, 2, 0}, {16, 2, 0}, {22, 1, 0}, {8, 2, 0}, {12, 2, 0}, {18, 2, 0},
    {23, 1, 0}, {24, 1, 0}, {25, 1, 0}, {1, 1, 0},  {2, 1, 0}, {3, 1, 0},  {4, 1, 0},
    {5, 1, 0},  {0, 1, 1},  {1, 1, 1},  {2, 1, 1},  {3, 1, 1}, {4, 1, 1},  {5, 1, 1},
    {6, 1, 1},  {7, 1, 1},  {6, 2, 0},  {10, 2, 0}};

static FumuWord attribute_address(FumuScriptActorData data, AttributeField field)
{
    return (field.auxiliary ? data.auxiliary : data.stats) + field.offset;
}

unsigned int fumu_script_get_attribute(FumuScriptActorData data, unsigned char code,
                                       unsigned char *error)
{
    if (code > 24)
    {
        *error = 4;
        return 0;
    }
    AttributeField field = attribute_fields[code];
    FumuWord address = attribute_address(data, field);
    return field.width == 2 ? fumu_load16(address) : fumu_load8(address);
}

static void store_attribute(FumuWord stats, unsigned char code, unsigned short value)
{
    AttributeField field = attribute_fields[code];
    FumuWord address = stats + field.offset;
    if (field.width == 2)
        fumu_store16(address, value);
    else
        fumu_store8(address, value);
}

void fumu_script_assign_attribute(FumuWord stats, unsigned char code, unsigned short value,
                                  unsigned char *error)
{
    /* Assignment's last two codes mean maxima, unlike comparison's codes. */
    if (code > 16)
    {
        *error = 4;
        return;
    }
    store_attribute(stats, code >= 15 ? code + 8 : code, value);
}

void fumu_script_add_attribute(FumuWord stats, unsigned char code, unsigned short value,
                               unsigned char *error)
{
    if (code > 11)
        *error = 4;
    else
    {
        unsigned char field = code >= 10 ? code + 13 : code;
        FumuScriptActorData data = {stats, 0};
        store_attribute(stats, field,
                        (unsigned short)(fumu_script_get_attribute(data, field, error) + value));
    }
    /* The clamp routine has its own error guard, after the field write. */
    if (!*error)
        fumu_clamp_combat_stats(FUMU_ADDRESS(stats), 1);
}

void fumu_script_restore_hp_percent(FumuScriptRuntime *script, const FumuActorRuntime *party,
                                    unsigned char *error)
{
    script->position = (unsigned short)(script->position + 1);
    unsigned char identity = (unsigned char)fumu_script_take(script, 2);
    unsigned int percent = fumu_script_take(script, 2);
    if (!percent || percent > 100)
        return;
    unsigned int slot = fumu_find_party_actor(party, identity);
    if (slot >= 3)
    {
        *error = 8;
        return;
    }
    FumuCombatStats *stats = FUMU_ADDRESS(party[slot].block26);
    unsigned int increment = stats->hp_max * percent / 100;
    if (!increment)
        increment = 1;
    stats->hp = (unsigned short)(stats->hp + increment);
    if (stats->hp > stats->hp_max)
        stats->hp = stats->hp_max;
}

FumuScriptOperands fumu_script_read_operands(FumuScriptRuntime *script, unsigned int count)
{
    FumuScriptOperands operands = {0, 0, (FumuWord)script->position + 1, 0, 0};
    /* Operands occupy two bytes; these commands use their low byte. Narrow
     * every address to 16 bits, including when the bytecode cursor wraps. */
    script->position = (unsigned short)operands.position_after;
    operands.bytecode = script->bytecode;
    operands.last_address = operands.bytecode + script->position;
    operands.first = fumu_load8(operands.last_address);
    operands.position_after += 2;
    script->position = (unsigned short)operands.position_after;
    if (count == 2)
    {
        operands.last_address = operands.bytecode + script->position;
        operands.second = fumu_load8(operands.last_address);
        operands.position_after += 2;
        script->position = (unsigned short)operands.position_after;
    }
    return operands;
}

FumuScriptVariableResult fumu_script_update_variable(FumuScriptRuntime *script,
                                                     FumuScriptVariableOperation operation)
{
    FumuScriptVariableResult result;
    result.operands = fumu_script_read_operands(script, 2);
    result.variable_base = script->variables;
    unsigned int index =
        operation == FUMU_SCRIPT_COPY ? result.operands.second : result.operands.first;
    result.target = result.variable_base + index;
    result.previous = 0;
    if (operation == FUMU_SCRIPT_COPY)
        result.result = fumu_load8(result.variable_base + result.operands.first);
    else if (operation == FUMU_SCRIPT_ASSIGN)
        result.result = result.operands.second;
    else
    {
        result.previous = fumu_load8(result.target);
        result.result = operation == FUMU_SCRIPT_ADD ? result.previous + result.operands.second
                                                     : result.previous - result.operands.second;
    }
    fumu_store8(result.target, result.result);
    return result;
}

void fumu_clear_event_bit(FumuWord bits, unsigned short event)
{
    FumuWord address = bits + event / 8;
    fumu_store8(address, fumu_load8(address) & ~(1u << (event % 8)));
}

FumuScriptWord fumu_script_read_word(const FumuScriptRuntime *script, unsigned int bytes)
{
    FumuScriptWord operand = {script->bytecode + script->position, 0};
    /* A word can straddle position 65535. Its bytes are contiguous in memory;
     * only the starting bytecode position is narrowed to 16 bits. */
    for (unsigned int i = 0; i < bytes; ++i)
        operand.value |= fumu_load8(operand.address + i) << (8 * i);
    return operand;
}

FumuScriptCounterResult fumu_script_change_counter(FumuScriptRuntime *script, FumuWord *counter,
                                                   int assign)
{
    FumuScriptCounterResult change;
    script->position = (unsigned short)(script->position + 1);
    change.operand = fumu_script_read_word(script, 4);
    change.previous = *counter;
    change.position_after = (FumuWord)script->position + 4;
    script->position = (unsigned short)change.position_after;
    change.result = assign ? (change.operand.value > 99999 ? 99999 : change.operand.value)
                    : change.previous > change.operand.value
                        ? change.previous - change.operand.value
                        : 0;
    *counter = change.result;
    return change;
}
