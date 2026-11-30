#ifndef FUMU_GAME_INVENTORY_TRADE_H
#define FUMU_GAME_INVENTORY_TRADE_H
#include "game/script/script.h"
#include "game/ui/context.h"

typedef struct
{
    FumuWord call_arguments[3];
    unsigned char text[20];
    FumuGameEvent event;
    FumuWord mode, price, cash_base;
} FumuTradeQuantityWorkspace;

_Static_assert(sizeof(FumuTradeQuantityWorkspace) == 56 &&
                   offsetof(FumuTradeQuantityWorkspace, event) == 32 &&
                   offsetof(FumuTradeQuantityWorkspace, cash_base) == 52,
               "trade quantity workspace layout");

typedef struct
{
    FumuWord call_argument;
    FumuInventoryEntry transaction;
    unsigned char pad7, text[14], pad22[2], first, pad25[3];
} FumuSellWorkspace;

typedef struct
{
    FumuWord call_argument;
    unsigned char text[20], money_label[7], pad31;
    FumuInventoryEntry transaction;
    unsigned char pad35, first, pad37[3];
    FumuWord mode, count, inventory;
} FumuBuyWorkspace;

_Static_assert(sizeof(FumuSellWorkspace) == 28 && offsetof(FumuSellWorkspace, first) == 24 &&
                   sizeof(FumuBuyWorkspace) == 52 && offsetof(FumuBuyWorkspace, first) == 36,
               "shop workspace layouts");

FumuWord fumu_select_trade_quantity(FumuInteraction *, unsigned char mode, unsigned char held,
                                    FumuWord name, FumuWord price);

void fumu_sell_items(FumuInteraction *, FumuWord previous_x);

void fumu_buy_items(FumuInteraction *, unsigned char mode, unsigned char count,
                    const FumuInventoryEntry *);

void fumu_script_sell_items(FumuInteraction *, FumuScriptRuntime *, FumuWord previous_x);

void fumu_script_buy_items(FumuInteraction *, FumuScriptRuntime *);
#endif
