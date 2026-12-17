#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fldStampGetTotal(void);
void fldStampSetTotal(s64 a1);
s64 fldStampCardGetPoint(s64 a1);
void fldStampCardSetBit(s64 a1, s64 a1_);
s64 fldStampCardGetBit(s64 a1);
void fldStampCardSetPoint(s64 a1, s64 a1_);
s64 fldStampGetPointTotal(s64 a1);
s64 fldATDngPackGetFloorTotal(s64 a1);
s64 fldStampGetCardPointTotal(void);
s64 fldStampGetRemainPoint(void);
void fldStampSetUsedCount(s64 a1, s64 a1_);
s64 fldStampGetUsedCount(s64 a1);
s64 fldStampGetSlotCount(void);
s64 fldMenuDataGetRateA(s64 a1);
s64 fldMenuDataGetRateB(s64 a1);
s64 fldMenuDataGetRateC(s64 a1);
s64 fldMenuDataGetPointA(s64 a1);
s64 datUnitGetMenuField(s64 a1);
s64 fldMenuDataGetPointB(s64 a1);
s64 fldStampGetCardTotalPoint(void);
s64 datUnitSetGameData(s64 a1);
void datGlobalCasinoSwap(u16 *a0);
#ifdef __cplusplus
}
#endif
