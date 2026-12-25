#include "include_asm.h"
#include "app/data/fldStamp.h"
#include "app/data/datGlobal.h"
#include "app/field/fldMisc.h"
#include "app/field/fldLocal_3.h"
#include "app/data/datGlobal.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldLocalTable.h"

s32 fldStampGetTotal()
{
    return datGlobalGetStamp()->total;
}

#ifdef NON_MATCHING
// 9/12 words differ
void fldStampSetTotal(s32 a1)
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
void fldStampCardSetBit(u32 a1, u32 a2)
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
s32 fldStampGetPointTotal(u16 a1)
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
s32 fldStampGetSlotCount()
{
    return 10;
}

INCLUDE_ASM(fldMenuDataGetRateA);
INCLUDE_ASM(fldMenuDataGetRateB);
INCLUDE_ASM(fldMenuDataGetRateC);
INCLUDE_ASM(fldMenuDataGetPointA);
INCLUDE_ASM(datUnitGetMenuField);
INCLUDE_ASM(fldMenuDataGetPointB);
INCLUDE_ASM(fldStampGetCardTotalPoint);
INCLUDE_ASM(datUnitSetGameData);
void datGlobalCasinoSwap(u16 *a0)
{
    u16 tmp[40];
    gfdDevMemCopy((s64)tmp, (s64)a0, 80);
    for (s32 i = 0; i < 13; i++)
    {
        a0[i * 3] = __builtin_bswap16(a0[i * 3]);
    }
    gfdDevMemCopy((s64)a0, (s64)tmp, 80);
}
