#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 fldStampGetTotal(void);
void fldStampSetTotal(s32 total);
s32 fldStampCardGetPoint(s64 a1);
void fldStampCardSetBit(u32 card, u32 bit);
s32 fldStampCardGetBit(s64 a1);
void fldStampCardSetPoint(s64 a1, s64 a2);
s32 fldStampGetPointTotal(u16 idx);
s32 fldATDngPackGetFloorTotal(s64 a1);
s32 fldStampGetCardPointTotal(void);
s32 fldStampGetRemainPoint(void);
void fldStampSetUsedCount(s64 a1, s64 a2);
s32 fldStampGetUsedCount(s32 idx);
s32 fldStampGetSlotCount(void);
s32 fldMenuDataGetRateA(u16 idx);
s32 fldMenuDataGetRateB(s64 a1);
s32 fldMenuDataGetRateC(s64 a1);
s32 fldMenuDataGetPointA(s64 a1);
s32 datUnitGetMenuField(s64 a1);
s32 fldMenuDataGetPointB(s64 a1);
s32 fldStampGetCardTotalPoint(void);
s64 datUnitSetGameData(s64 a1);
void datGlobalCasinoSwap(u16 *pData);
#ifdef __cplusplus
}
#endif
