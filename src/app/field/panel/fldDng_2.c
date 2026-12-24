#include "include_asm.h"
#include "app/field/panel/fldDng_2.h"

INCLUDE_ASM(fldDngTileDecode);
INCLUDE_ASM(fldDngFloorPostProcess);
INCLUDE_ASM(fldDngLinkFindCandidates);
INCLUDE_ASM(fldDngTileMaskApply);
INCLUDE_ASM(fldDngRoomLink);
INCLUDE_ASM(fldDngCellUpdate);
INCLUDE_ASM(fldDngCellScan);
INCLUDE_ASM(fldDngCellSet);
INCLUDE_ASM(fldDngTileMatchLeft);
INCLUDE_ASM(fldLocalCheckNibbleMatch);
INCLUDE_ASM(fldDngTileMatchRight);
INCLUDE_ASM(fldDngLinkMatchTopEdge);
INCLUDE_ASM(fldDngLinkMatchRightEdge);
INCLUDE_ASM(fldDngLinkMatchLeftEdge);
INCLUDE_ASM(fldDngTileCheckFree);
INCLUDE_ASM(fldDngTileCheckDoorBlocked);
INCLUDE_ASM(fldDngTileCheckFit);
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldDngGetLowNibble(s64 a1)
{
    return a1 & 0xF;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldDngGetLowNibble(s64 a1)
{
    return a1 & 0xF;
}
#else
INCLUDE_ASM(fldDngGetLowNibble);
#endif

#endif

#ifdef NON_MATCHING
// 3/22 words differ
s64 fldDngTileStepCoord(fldDngTileBoundsWork *a0, u8 *a1, s64 a3, s16 a4)
{
    s16 next = *a1 + 4 * a4;
    s32 cell = next / 8;
    if (cell < (u16)a0->minCellX) {
        return 0;
    }
    if (cell > (u16)a0->maxCellX) {
        return 0;
    }
    *a1 += 4 * a4;
    return 1;
}

#else
#ifdef NON_MATCHING
// 3/22 words differ
s64 fldDngTileStepCoord(fldDngTileBoundsWork *a0, u8 *a1, s64 a3, s16 a4)
{
    s32 cell = (s16)(*a1 + 4 * a4) / 8;

    if (cell < (u16)a0->minCellX)
    {
        return 0;
    }
    if (cell > (u16)a0->maxCellX)
    {
        return 0;
    }
    *a1 += 4 * a4;
    return 1;
}
#else
INCLUDE_ASM(fldDngTileStepCoord);
#endif

#endif

#ifdef NON_MATCHING
// 2/8 words differ
s64 fldDngCellCheckSameLineBelow(s64 a1, s64 a2, s64 a3, s64 a4)
{
    u32 x1 = a1 & 0xFF;
    u32 x4 = a4 & 0xFF;
    bool same = x1 == (u8)a3;
    bool below = x4 < (u8)a2;
    return same & below;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
s64 fldDngCellCheckSameLineBelow(s64 a1, s64 a2, s64 a3, s64 a4)
{
    return ((u8)a1 == (u8)a3) & ((u8)a4 < (u8)a2);
}
#else
INCLUDE_ASM(fldDngCellCheckSameLineBelow);
#endif

#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 fldDngTileGetHighNibble(s64 a1)
{
    return (u8)a1 >> 4;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldDngTileGetHighNibble(s64 a1)
{
    u32 tile = (u32)a1;

    return (tile & 0xF0) >> 4;
}
#else
INCLUDE_ASM(fldDngTileGetHighNibble);
#endif

#endif

#ifdef NON_MATCHING
// 3/22 words differ
s64 fldDngCellAddStepInRange(fldDngCellRangeWork *a0, s64 a1, u8 *a3, s16 a4)
{
    s16 next = *a3 + 4 * a4;
    s32 cell = next / 8;
    if (cell < (u16)a0->cellMin) {
        return 0;
    }
    if (cell > (u16)a0->cellMax) {
        return 0;
    }
    *a3 += 4 * a4;
    return 1;
}

#else
#ifdef NON_MATCHING
// 3/22 words differ
s64 fldDngCellAddStepInRange(fldDngCellRangeWork *a0, s64 a1, u8 *a3, s16 a4)
{
    s32 cell = (s16)(*a3 + 4 * a4) / 8;

    if (cell < (u16)a0->cellMin)
    {
        return 0;
    }
    if (cell > (u16)a0->cellMax)
    {
        return 0;
    }
    *a3 += 4 * a4;
    return 1;
}
#else
INCLUDE_ASM(fldDngCellAddStepInRange);
#endif

#endif

#ifdef NON_MATCHING
// 6/8 words differ
s64 fldDngCellCheckSameLineAbove(s64 a1, s64 a2, s64 a3, s64 a4)
{
    u32 x2 = a2 & 0xFF;
    u32 x3 = a3 & 0xFF;
    return (x3 < (u8)a1) & (x2 == (u8)a4);
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
s64 fldDngCellCheckSameLineAbove(s64 a1, s64 a2, s64 a3, s64 a4)
{
    return ((u8)a3 < (u8)a1) & ((u8)a2 == (u8)a4);
}
#else
INCLUDE_ASM(fldDngCellCheckSameLineAbove);
#endif

#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 fldDngTileGetSecondNibble(s64 a1)
{
    return ((u32)a1 >> 8) & 0xF;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldDngTileGetSecondNibble(s64 a1)
{
    u32 tile = (u32)a1;

    return (tile >> 8) & 0xF;
}
#else
INCLUDE_ASM(fldDngTileGetSecondNibble);
#endif

#endif

#ifdef NON_MATCHING
// 2/8 words differ
s64 fldDngCellCheckSameLineAfter(s64 a1, s64 a2, s64 a3, s64 a4)
{
    u32 x1 = a1 & 0xFF;
    u32 x4 = a4 & 0xFF;
    return ((u8)a3 == x1) & (x4 > (u8)a2);
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
s64 fldDngCellCheckSameLineAfter(s64 a1, s64 a2, s64 a3, s64 a4)
{
    return ((u8)a1 == (u8)a3) & ((u8)a4 > (u8)a2);
}
#else
INCLUDE_ASM(fldDngCellCheckSameLineAfter);
#endif

#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 fldDngTileGetTopNibble(s64 a1)
{
    return (u16)a1 >> 12;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldDngTileGetTopNibble(s64 a1)
{
    u32 tile = (u32)a1;

    return (tile & 0xF000) >> 12;
}
#else
INCLUDE_ASM(fldDngTileGetTopNibble);
#endif

#endif

#ifdef NON_MATCHING
// 6/8 words differ
s64 fldDngCellCheckSameColumnAfter(s64 a1, s64 a2, s64 a3, s64 a4)
{
    u32 x2 = a2 & 0xFF;
    u32 x3 = a3 & 0xFF;
    return (x3 > (u8)a1) & ((u8)a4 == x2);
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
s64 fldDngCellCheckSameColumnAfter(s64 a1, s64 a2, s64 a3, s64 a4)
{
    return ((u8)a3 > (u8)a1) & ((u8)a2 == (u8)a4);
}
#else
INCLUDE_ASM(fldDngCellCheckSameColumnAfter);
#endif

#endif

INCLUDE_ASM(fldDngCellCalcOpenEdges);
INCLUDE_ASM(fldDngTileCheckLinkAdjacent);
INCLUDE_ASM(appResrcSelectTboxItemSlot);
