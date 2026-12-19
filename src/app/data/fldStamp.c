#include "include_asm.h"
#include "app/data/fldStamp.h"
#include "app/data/datGlobal.h"
#include "app/field/fldMisc.h"
#include "app/field/fldLocal_3.h"

INCLUDE_ASM(fldStampGetTotal);
#ifdef NON_MATCHING
// 9/12 words differ
void fldStampSetTotal(s64 a1)
{
    s32 total = a1;
    s32 v = total < 999 ? total : 999;
    datGlobalGetStamp()->total = v & ~(v >> 31);
}

#else
INCLUDE_ASM(fldStampSetTotal);
#endif

INCLUDE_ASM(fldStampCardGetPoint);
#ifdef NON_MATCHING
// 7/11 words differ
void fldStampCardSetBit(s64 a1, s64 a2)
{
    s32 bit = a2;
    datGlobalGetStamp()->card[a1].bit = bit;
}

#else
INCLUDE_ASM(fldStampCardSetBit);
#endif

INCLUDE_ASM(fldStampCardGetBit);
INCLUDE_ASM(fldStampCardSetPoint);
#ifdef NON_MATCHING
// 4/17 words differ
s32 fldStampGetPointTotal(s64 a1)
{
    u16 cardIdx = a1;
    s64 idx = cardIdx;
    s32 bits = fldGetBitONCount(datGlobalGetStamp()->card[idx].bit);
    return datGlobalGetStamp()->card[idx].point + bits;
}

#else
INCLUDE_ASM(fldStampGetPointTotal);
#endif

INCLUDE_ASM(fldATDngPackGetFloorTotal);
INCLUDE_ASM(fldStampGetCardPointTotal);
INCLUDE_ASM(fldStampGetRemainPoint);
INCLUDE_ASM(fldStampSetUsedCount);
INCLUDE_ASM(fldStampGetUsedCount);
INCLUDE_ASM(fldStampGetSlotCount);
INCLUDE_ASM(fldMenuDataGetRateA);
INCLUDE_ASM(fldMenuDataGetRateB);
INCLUDE_ASM(fldMenuDataGetRateC);
INCLUDE_ASM(fldMenuDataGetPointA);
INCLUDE_ASM(datUnitGetMenuField);
INCLUDE_ASM(fldMenuDataGetPointB);
INCLUDE_ASM(fldStampGetCardTotalPoint);
INCLUDE_ASM(datUnitSetGameData);
INCLUDE_ASM(datGlobalCasinoSwap);
