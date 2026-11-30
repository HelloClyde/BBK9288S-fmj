#include "game/script/script.h"
#include "compat/9288t/runtime.h"
#include "game/combat/rules.h"
#include "game/resources/resources.h"
#include "game/runtime/util.h"

static void branch_order(FumuScriptRuntime *script, unsigned int value, unsigned int threshold,
                         unsigned short below, unsigned short above)
{
    if (value < threshold)
        script->position = below;
    else if (value > threshold)
        script->position = above;
}

static int attribute_table_index(FumuWord entry, FumuWord start, unsigned int count,
                                 unsigned int stride)
{
    if (entry >= start && entry < start + count * stride && (entry - start) % stride == 0)
        return (entry - start) / stride;
    return -1;
}

static int script_attribute_entry(FumuContext *c, FumuWord entry, FumuScriptRuntime *script)
{
    unsigned char *error = FUMU_ADDRESS(c->r[15] + 0x0271675c);
    static const FumuWord read_entries[25] = {
        0x02711cd2, 0x02711cd6, 0x02711cdc, 0x02711ce2, 0x02711ce8, 0x02711cee, 0x02711cf4,
        0x02711cfa, 0x02711d00, 0x02711d06, 0x02711d0c, 0x02711d12, 0x02711d18, 0x02711d1e,
        0x02711d24, 0x02711d2a, 0x02711d2e, 0x02711d34, 0x02711d3a, 0x02711d40, 0x02711d46,
        0x02711d4c, 0x02711d52, 0x02711d58, 0x02711d5e};
    int index = -1;
    for (unsigned int i = 0; i < 25; ++i)
        if (entry == read_entries[i])
        {
            index = i;
            break;
        }
    if (index >= 0)
    {
        FumuScriptActorData data = {c->r[0], c->r[1]};
        unsigned int value = fumu_script_get_attribute(data, (unsigned char)index, error);
        branch_order(script, value, fumu_load32(c->sp), (unsigned short)fumu_load32(c->sp + 4),
                     (unsigned short)c->r[7]);
        c->sp += 8;
        fumu_popn(c, 3);
        return 1;
    }
    if (entry == 0x02712c6a)
        index = 0;
    else
    {
        index = attribute_table_index(entry, 0x02712c6e, 16, 6);
        if (index >= 0)
            ++index;
    }
    if (index >= 0)
    {
        fumu_script_assign_attribute(c->r[0], (unsigned char)index, (unsigned short)c->r[5], error);
        fumu_popn(c, 2);
        return 1;
    }
    static const FumuWord add_entries[12] = {0x02712d92, 0x02712d9c, 0x02712dac, 0x02712dbc,
                                             0x02712dca, 0x02712dda, 0x02712dea, 0x02712dfa,
                                             0x02712e08, 0x02712e16, 0x02712e24, 0x02712e34};
    for (unsigned int i = 0; i < 12; ++i)
        if (entry == add_entries[i])
        {
            fumu_script_add_attribute(c->r[0], (unsigned char)i, (unsigned short)c->r[6], error);
            fumu_popn(c, 2);
            return 1;
        }
    return 0;
}

static FumuWord advance_script(FumuContext *c, FumuScriptRuntime *script, unsigned int amount)
{
    FumuWord next = fumu_add(c, script->position, amount);
    script->position = (unsigned short)next;
    return next;
}

void fumu_recovered_script(FumuContext *c, FumuWord entry)
{
    FumuWord *r = c->r, base = r[15];
    FumuScriptRuntime *script = FUMU_ADDRESS(base + 0x02716b44);
    if (script_attribute_entry(c, entry, script))
    {
        c->sp += 4;
        return;
    }
    switch (entry)
    {
    case 0x027115e0:
    {
        script->position = (unsigned short)(script->position + 1);
        unsigned char encoded[22];
        fumu_copy_bytes(encoded, FUMU_ADDRESS(script->bytecode + script->position), 22);
        script->position = (unsigned short)(script->position + 22);
        FumuBattleTextRequest request;
        request.enabled = 1;
        request.length = 0;
        for (unsigned int i = 0; i < 8; ++i)
            if (encoded[2 * i] || encoded[2 * i + 1])
                request.text[request.length++] = encoded[2 * i];
        request.parameters[0] = encoded[16];
        request.parameters[1] = encoded[20];
        request.parameters[2] = encoded[18];
        FumuBattleState state = fumu_battle_state(base);
        fumu_battle_apply_text(&state, &request);
        break;
    }
    case 0x02711df2:
    case 0x0271206a:
    case 0x0271339c:
    case 0x0271345e:
    {
        FumuScriptOperands args = fumu_script_read_operands(script, 2);
        unsigned char quantity = entry == 0x0271339c ? 99 : 1;
        if (entry == 0x02711df2 || entry == 0x0271206a)
            quantity = (unsigned char)fumu_script_take(script, 2);
        unsigned short target = (unsigned short)fumu_script_take(script, 2), greater = 0;
        if (entry == 0x0271206a)
            greater = (unsigned short)fumu_script_take(script, 2);
        FumuActorRuntime *party = FUMU_ADDRESS(base + 0x027168ec);
        FumuInventoryEntry *items = FUMU_ADDRESS(party[fumu_load8(base + 0x02716b35)].inventory);
        unsigned char *count = FUMU_ADDRESS(base + 0x02716b36);
        FumuInventoryEntry request = {args.first, args.second, quantity};
        if (entry == 0x0271339c || entry == 0x0271345e)
        {
            if (!fumu_remove_inventory_item(items, count, &request))
                script->position = target;
        }
        else
        {
            unsigned int index = fumu_find_inventory_item(items, *count, args.first, args.second);
            if (entry == 0x02711df2)
            {
                if (index == 255 || items[index].quantity < quantity)
                    script->position = target;
                else
                    fumu_remove_inventory_item(items, count, &request);
            }
            else if (index != 255)
            {
                if (items[index].quantity == quantity)
                    script->position = target;
                else if (items[index].quantity > quantity)
                    script->position = greater;
            }
        }
        break;
    }
    case 0x02711a44:
    {
        FumuScriptOperands args = fumu_script_read_operands(script, 2);
        FumuWord npc = fumu_load32(base + 0x02716964 + 4 * ((FumuWord)args.first - 1));
        if (!npc)
            fumu_store8(base + 0x0271675c, 11);
        else
            fumu_store8(npc + 4, args.second == 0 ? 0 : args.second == 1 ? 3 : 4);
        break;
    }
    case 0x02711ad4:
        fumu_script_restore_hp_percent(script, FUMU_ADDRESS(base + 0x027168ec),
                                       FUMU_ADDRESS(base + 0x0271675c));
        break;
    case 0x02711bc8:
    case 0x02712bb2:
    case 0x02712cda:
    {
        FumuScriptOperands args = fumu_script_read_operands(script, 2);
        unsigned short value = (unsigned short)fumu_script_take(script, 2);
        unsigned short below = 0, above = 0;
        if (entry == 0x02711bc8)
        {
            below = (unsigned short)fumu_script_take(script, 2);
            above = (unsigned short)fumu_script_take(script, 2);
        }
        unsigned char *error = FUMU_ADDRESS(base + 0x0271675c);
        FumuScriptActorData data = {r[0], r[1]};
        data = fumu_script_actor_data(FUMU_ADDRESS(base + 0x027168ec), args.first, data, error, 7);
        if (entry == 0x02711bc8)
            branch_order(script, fumu_script_get_attribute(data, args.second, error), value, below,
                         above);
        else if (entry == 0x02712bb2)
            fumu_script_assign_attribute(data.stats, args.second, value, error);
        else
            fumu_script_add_attribute(data.stats, args.second, value, error);
        break;
    }
    case 0x02711eb0:
    {
        script->position = (unsigned short)(script->position + 1);
        unsigned int chance = fumu_script_take(script, 2);
        unsigned int roll = fumu_random_next(FUMU_ADDRESS(base + 0x02716350)) % 1000;
        unsigned short target = (unsigned short)fumu_script_take(script, 2);
        if (roll < chance)
            script->position = target;
        break;
    }
    case 0x02711f26:
    {
        FumuScriptOperands args = fumu_script_read_operands(script, 2);
        unsigned short below = (unsigned short)fumu_script_take(script, 2),
                       above = (unsigned short)fumu_script_take(script, 2);
        branch_order(script, fumu_load8(script->variables + args.first), args.second, below, above);
        break;
    }
    case 0x02712b0a:
    {
        script->position = (unsigned short)(script->position + 1);
        const unsigned char *text = FUMU_ADDRESS(script->bytecode + script->position);
        script->position = (unsigned short)(script->position + fumu_string_length(text) + 1);
        fumu_copy_bytes(FUMU_ADDRESS(base + 0x02716780), text, fumu_string_length(text) + 1);
        fumu_store8(base + 0x0271678a, 0);
        break;
    }
    case 0x02711912:
    case 0x02711956:
    {
        int assign = entry == 0x02711956;
        FumuScriptCounterResult change =
            fumu_script_change_counter(script, FUMU_ADDRESS(base + 0x02716b30), assign);
        r[5] = change.operand.value;
        r[6] = change.operand.address;
        if (assign)
        {
            r[4] = change.operand.value > 99999 ? 99999 : change.position_after;
            fumu_sub(c, change.operand.value, 99999);
        }
        else
        {
            r[4] = change.result;
            fumu_sub(c, change.previous, change.operand.value);
        }
        fumu_store32(c->sp - 4, assign ? 0x02711974 : 0x02711930);
        break;
    }
    case 0x02711444:
    case 0x0271146e:
    {
        int remove = entry == 0x0271146e;
        if (remove)
            fumu_pushn(c, 0);
        FumuScriptOperands operand = fumu_script_read_operands(script, 1);
        r[5] = operand.position_after;
        r[6] = operand.first;
        fumu_add(c, operand.position_after - 2, 2);
        if (!remove)
        {
            fumu_push(c, 0x0271146c);
            fumu_recovered_actor(c, 0x02706462);
        }
        else
        {
            r[0] = operand.first;
            fumu_push(c, 0x0271149a);
            fumu_recovered_filesystem(c, 0x0270667c);
            r[4] = (unsigned char)r[4];
            fumu_sub(c, r[4], 0);
            if (r[4])
            {
                r[6] = r[0];
                fumu_push(c, 0x027114a8);
                fumu_recovered_actor(c, 0x027059da);
            }
            fumu_popn(c, 0);
        }
        break;
    }
    case 0x02711bb0:
        r[4] = advance_script(c, script, 1);
        r[6] = 1;
        fumu_push(c, 0x02711bc6);
        fumu_recovered_lifecycle(c, 0x0270c1ca);
        break;
    case 0x02711668:
    case 0x02711680:
    case 0x02712024:
    case 0x0271203c:
    case 0x02713522:
    case 0x0271353a:
    {
        FumuWord flag = entry < 0x02712000   ? 0x02716b37
                        : entry < 0x02713000 ? 0x02716b3c
                                             : 0x027167b9;
        unsigned int enabled = entry == 0x02711668 || entry == 0x0271203c || entry == 0x02713522;
        advance_script(c, script, 1);
        fumu_store8(base + flag, enabled);
        r[4] = enabled;
        break;
    }
    case 0x027125ea:
    case 0x027127ae:
        r[4] = advance_script(c, script, entry == 0x027125ea ? 3 : 13);
        break;
    case 0x02711fc8:
        script->mode = 2;
        r[4] = 2;
        break;
    case 0x027122a6:
        advance_script(c, script, 1);
        script->mode = 0;
        fumu_store8(base + 0x02716b5e, fumu_load8(base + 0x02716b5c));
        r[4] = fumu_load8(base + 0x02716b5d);
        fumu_store8(base + 0x02716b5f, r[4]);
        break;
    case 0x02713602:
    case 0x0271362c:
    {
        FumuScriptOperands operand = fumu_script_read_operands(script, 1);
        r[4] = operand.first;
        r[5] = operand.position_after;
        r[6] = (unsigned short)(operand.position_after - 2);
        fumu_store8(base + (entry == 0x02713602 ? 0x027164f7 : 0x027164f6), operand.first);
        fumu_add(c, operand.position_after - 2, 2);
        break;
    }
    case 0x027122d6:
    {
        advance_script(c, script, 1);
        FumuScriptWord target = fumu_script_read_word(script, 2);
        script->position = (unsigned short)target.value;
        r[4] = target.value;
        r[5] = fumu_load8(target.address);
        r[6] = target.address;
        fumu_add(c, script->bytecode, target.address - script->bytecode);
        fumu_nz(c, r[4]);
        fumu_store32(c->sp - 4, 0x027122f4);
        break;
    }
    case 0x0271263a:
    {
        fumu_pushn(c, 1);
        FumuScriptOperands operands = fumu_script_read_operands(script, 2);
        FumuScriptWord target = fumu_script_read_word(script, 2);
        script->position = (unsigned short)(script->position + 2);
        FumuWord value = fumu_load8(script->variables + operands.first);
        if (value == operands.second)
            script->position = (unsigned short)target.value;
        r[4] = value;
        r[5] = target.value;
        r[6] = target.address;
        r[7] = operands.bytecode;
        fumu_sub(c, value, operands.second);
        fumu_store32(c->sp - 4, 0x0271267e);
        fumu_popn(c, 1);
        break;
    }
    case 0x0271272e:
    {
        fumu_pushn(c, 0);
        advance_script(c, script, 1);
        FumuScriptWord event = fumu_script_read_word(script, 2);
        advance_script(c, script, 2);
        FumuScriptWord target = fumu_script_read_word(script, 2);
        advance_script(c, script, 2);
        unsigned int bit = event.value % 8, mask = 1u << bit;
        unsigned int tested = fumu_load8(script->event_bits + event.value / 8) & mask;
        if (tested)
            script->position = (unsigned short)target.value;
        r[4] = mask;
        r[5] = tested;
        r[6] = target.value;
        r[7] = bit;
        fumu_sub(c, bit, 8);
        fumu_nz(c, tested);
        fumu_store32(c->sp - 4, 0x0271276e);
        fumu_popn(c, 0);
        break;
    }
    case 0x02712806:
    case 0x0271285c:
    {
        advance_script(c, script, 1);
        FumuScriptWord event = fumu_script_read_word(script, 2);
        advance_script(c, script, 2);
        FumuWord bits = script->event_bits, location = bits + event.value / 8;
        unsigned int bit = event.value % 8, mask = 1u << bit;
        if (entry == 0x02712806)
        {
            r[4] = fumu_load8(location) | mask;
            fumu_store8(location, r[4]);
            r[5] = mask;
            fumu_sub(c, bit, 8);
        }
        else
        {
            fumu_clear_event_bit(bits, (unsigned short)event.value);
            r[4] = fumu_load8(location);
            r[5] = ~mask;
            fumu_add(c, bits, event.value / 8);
        }
        r[6] = location;
        r[7] = bit;
        fumu_nz(c, r[4]);
        fumu_store32(c->sp - 4, entry == 0x02712806 ? 0x02712824 : 0x02712890);
        break;
    }
    case 0x027132fc:
    {
        fumu_pushn(c, 0);
        advance_script(c, script, 1);
        FumuScriptWord threshold = fumu_script_read_word(script, 4);
        advance_script(c, script, 4);
        FumuScriptWord target = fumu_script_read_word(script, 2);
        advance_script(c, script, 2);
        FumuWord counter = fumu_load32(base + 0x02716b30);
        if (counter < threshold.value)
            script->position = (unsigned short)target.value;
        r[4] = counter;
        r[5] = target.value;
        r[6] = target.address;
        fumu_sub(c, threshold.value, counter);
        fumu_store32(c->sp - 4, 0x0271333c);
        fumu_popn(c, 0);
        break;
    }
    case 0x027134d6:
    {
        FumuScriptOperands operand = fumu_script_read_operands(script, 1);
        fumu_store8(base + 0x02716b3d, operand.first);
        FumuScriptWord parameter = fumu_script_read_word(script, 2);
        fumu_store16(base + 0x02716b3e, parameter.value);
        r[4] = advance_script(c, script, 2);
        r[5] = fumu_load8(parameter.address);
        r[6] = parameter.address;
        r[7] = operand.bytecode;
        fumu_store32(c->sp - 4, 0x0271350c);
        break;
    }
    case 0x027125fa:
    case 0x027126a6:
    case 0x027126ea:
    case 0x02713210:
    {
        FumuScriptVariableOperation operation = entry == 0x027125fa   ? FUMU_SCRIPT_ASSIGN
                                                : entry == 0x027126a6 ? FUMU_SCRIPT_ADD
                                                : entry == 0x027126ea ? FUMU_SCRIPT_SUBTRACT
                                                                      : FUMU_SCRIPT_COPY;
        FumuScriptVariableResult result = fumu_script_update_variable(script, operation);
        r[7] = result.operands.first;
        if (operation == FUMU_SCRIPT_COPY)
        {
            r[5] = r[6] = result.target;
            r[4] = result.result;
            fumu_add(c, result.variable_base, result.operands.first);
        }
        else if (operation == FUMU_SCRIPT_SUBTRACT)
        {
            r[5] = result.target;
            r[6] = result.operands.second;
            r[4] = result.result;
            fumu_sub(c, result.previous, result.operands.second);
        }
        else
        {
            r[4] = result.target;
            r[5] = operation == FUMU_SCRIPT_ASSIGN ? result.operands.second : result.previous;
            r[6] = operation == FUMU_SCRIPT_ASSIGN ? result.operands.last_address : result.result;
            if (operation == FUMU_SCRIPT_ASSIGN)
                fumu_add(c, result.variable_base, result.operands.first);
            else
                fumu_add(c, result.previous, result.operands.second);
        }
        break;
    }
    case 0x02709edc:
    {
        unsigned int event = (unsigned short)r[6];
        FumuWord bits = fumu_load32(base + 0x02716b58);
        fumu_clear_event_bit(bits, event);
        r[5] = ~(1u << (event % 8));
        r[6] = bits + event / 8;
        r[7] = event % 8;
        r[4] = fumu_load8(r[6]);
        /* The shift-mask compare sets C, pointer addition then clears it for
         * all mapped guest buffers. Preserve exact carry for wrapped input. */
        fumu_add(c, bits, event / 8);
        fumu_nz(c, r[4]);
        break;
    }
    default:
        fumu_fault(entry);
        return;
    }
    c->sp += 4;
}
