#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

extern "C" {
datUnit *btlOrderSortStandbyAscend(btl::Order *pOrder, gfw::PointerList<> *pList);
datUnit *btlOrderSortStandbyDescend(btl::Order *pOrder, gfw::PointerList<> *pList);
s64 btlOrderClearStandbyList(btl::Order *result);
u64 *btlOrderCollectActions(btl::Order *a0, btl::Order *a1, void *pResult);
extern u8 ratioTable__btlOrder[6][11] HIDDEN;
}
