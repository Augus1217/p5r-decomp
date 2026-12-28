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
void fldStampSetTotal(s32 stampTotal)
{
    s32 total = stampTotal;
    s32 v = total < 999 ? total : 999;
    datGlobalGetStamp()->total = v & ~(v >> 31);
}

#else
INCLUDE_ASM(fldStampSetTotal);
#endif

INCLUDE_ASM(fldStampCardGetPoint);
#ifdef NON_MATCHING
// 7/11 words differ
void fldStampCardSetBit(u32 card, u32 bitValue)
{
    s32 bit = bitValue;
    datGlobalGetStamp()->card[card].bit = bit;
}

#else
INCLUDE_ASM(fldStampCardSetBit);
#endif

INCLUDE_ASM(fldStampCardGetBit);
INCLUDE_ASM(fldStampCardSetPoint);
#ifdef NON_MATCHING
// 4/17 words differ
s32 fldStampGetPointTotal(u16 cardNo)
{
    u16 cardIdx = cardNo;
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
#ifdef NON_MATCHING
// 6/12 words differ
s32 fldStampGetUsedCount(s32 idx)
{
    u16 slot = idx;
    u16 *pCounts = (u16 *)&datGlobalGetStamp()->card[10].bit;
    return pCounts[slot];
}
#else
INCLUDE_ASM(fldStampGetUsedCount);
#endif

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
void datGlobalCasinoSwap(u16 *pData)
{
    u16 tmp[40];
    gfdDevMemCopy(tmp, pData, 80);
    for (s32 i = 0; i < 13; i++)
    {
        pData[i * 3] = __builtin_bswap16(pData[i * 3]);
    }
    gfdDevMemCopy(pData, tmp, 80);
}
