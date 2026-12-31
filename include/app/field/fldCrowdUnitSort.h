#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x40.
typedef struct fldCrowdCtrlTarget_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pPoint; ///< 0x10
    u8 unk18[36]; ///< 0x18
    s32 radius; ///< 0x3C
} fldCrowdCtrlTarget;
SIZE_ASSERT(fldCrowdCtrlTarget, 64);
OFFSET_ASSERT(fldCrowdCtrlTarget, unk0, 0);
OFFSET_ASSERT(fldCrowdCtrlTarget, pPoint, 16);
OFFSET_ASSERT(fldCrowdCtrlTarget, unk18, 24);
OFFSET_ASSERT(fldCrowdCtrlTarget, radius, 60);

/// Size 0x498.
typedef struct fldCrowdCtrlUnit_tag
{
    u8 unk0[176]; ///< 0x0
    f32 posX; ///< 0xB0
    f32 posY; ///< 0xB4
    f32 posZ; ///< 0xB8
    u8 unkbc[148]; ///< 0xBC
    f32 dirX; ///< 0x150
    u8 unk154[4]; ///< 0x154
    f32 dirZ; ///< 0x158
    u8 unk15c[4]; ///< 0x15C
    f32 quatX; ///< 0x160
    f32 quatY; ///< 0x164
    f32 quatZ; ///< 0x168
    u8 unk16c[808]; ///< 0x16C
    s32 mode; ///< 0x494
} fldCrowdCtrlUnit;
SIZE_ASSERT(fldCrowdCtrlUnit, 1176);
OFFSET_ASSERT(fldCrowdCtrlUnit, unk0, 0);
OFFSET_ASSERT(fldCrowdCtrlUnit, posX, 176);
OFFSET_ASSERT(fldCrowdCtrlUnit, posY, 180);
OFFSET_ASSERT(fldCrowdCtrlUnit, posZ, 184);
OFFSET_ASSERT(fldCrowdCtrlUnit, unkbc, 188);
OFFSET_ASSERT(fldCrowdCtrlUnit, dirX, 336);
OFFSET_ASSERT(fldCrowdCtrlUnit, unk154, 340);
OFFSET_ASSERT(fldCrowdCtrlUnit, dirZ, 344);
OFFSET_ASSERT(fldCrowdCtrlUnit, unk15c, 348);
OFFSET_ASSERT(fldCrowdCtrlUnit, quatX, 352);
OFFSET_ASSERT(fldCrowdCtrlUnit, quatY, 356);
OFFSET_ASSERT(fldCrowdCtrlUnit, quatZ, 360);
OFFSET_ASSERT(fldCrowdCtrlUnit, unk16c, 364);
OFFSET_ASSERT(fldCrowdCtrlUnit, mode, 1172);

/// Size 0x10.
typedef struct fldCrowdUnitMergeBuf_tag
{
    _7A729F41986D5A20E2F0944D97588777 mergePos; ///< 0x0
    s32 mergeNpc; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldCrowdUnitMergeBuf;
SIZE_ASSERT(fldCrowdUnitMergeBuf, 16);
OFFSET_ASSERT(fldCrowdUnitMergeBuf, mergePos, 0);
OFFSET_ASSERT(fldCrowdUnitMergeBuf, mergeNpc, 8);
OFFSET_ASSERT(fldCrowdUnitMergeBuf, unkc, 12);

/// Size 0x10.
typedef struct fldCrowdUnitMergeElem_tag
{
    _7A729F41986D5A20E2F0944D97588777 elemPos; ///< 0x0
    s32 elemNpc; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldCrowdUnitMergeElem;
SIZE_ASSERT(fldCrowdUnitMergeElem, 16);
OFFSET_ASSERT(fldCrowdUnitMergeElem, elemPos, 0);
OFFSET_ASSERT(fldCrowdUnitMergeElem, elemNpc, 8);
OFFSET_ASSERT(fldCrowdUnitMergeElem, unkc, 12);

/// Size 0x788.
typedef struct fldCrowdUnitRes_tag
{
    u8 unk0[1456]; ///< 0x0
    u8 hasFace; ///< 0x5B0
    u8 unk5b1[31]; ///< 0x5B1
    s64 pFace; ///< 0x5D0
    u8 unk5d8[8]; ///< 0x5D8
    u8 hasBody; ///< 0x5E0
    u8 unk5e1[31]; ///< 0x5E1
    appResrcUnit *pBody; ///< 0x600
    u8 unk608[8]; ///< 0x608
    u8 hasHair; ///< 0x610
    u8 unk611[31]; ///< 0x611
    appResrcUnit *pHair; ///< 0x630
    u8 unk638[8]; ///< 0x638
    u8 hasEye; ///< 0x640
    u8 unk641[31]; ///< 0x641
    appResrcUnit *pEye; ///< 0x660
    u8 unk668[8]; ///< 0x668
    u8 hasMouth; ///< 0x670
    u8 unk671[31]; ///< 0x671
    appResrcUnit *pMouth; ///< 0x690
    u8 unk698[8]; ///< 0x698
    u8 hasHand; ///< 0x6A0
    u8 unk6a1[31]; ///< 0x6A1
    appResrcUnit *pHand; ///< 0x6C0
    u8 unk6c8[8]; ///< 0x6C8
    u8 hasFoot; ///< 0x6D0
    u8 unk6d1[31]; ///< 0x6D1
    appResrcUnit *pFoot; ///< 0x6F0
    u8 unk6f8[8]; ///< 0x6F8
    u8 hasHead; ///< 0x700
    u8 unk701[31]; ///< 0x701
    appResrcUnit *pHead; ///< 0x720
    u8 unk728[8]; ///< 0x728
    u8 hasCoat; ///< 0x730
    u8 unk731[31]; ///< 0x731
    appResrcUnit *pCoat; ///< 0x750
    u8 unk758[8]; ///< 0x758
    u8 hasBag; ///< 0x760
    u8 unk761[31]; ///< 0x761
    appResrcUnit *pBag; ///< 0x780
} fldCrowdUnitRes;
SIZE_ASSERT(fldCrowdUnitRes, 1928);
OFFSET_ASSERT(fldCrowdUnitRes, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitRes, hasFace, 1456);
OFFSET_ASSERT(fldCrowdUnitRes, unk5b1, 1457);
OFFSET_ASSERT(fldCrowdUnitRes, pFace, 1488);
OFFSET_ASSERT(fldCrowdUnitRes, unk5d8, 1496);
OFFSET_ASSERT(fldCrowdUnitRes, hasBody, 1504);
OFFSET_ASSERT(fldCrowdUnitRes, unk5e1, 1505);
OFFSET_ASSERT(fldCrowdUnitRes, pBody, 1536);
OFFSET_ASSERT(fldCrowdUnitRes, unk608, 1544);
OFFSET_ASSERT(fldCrowdUnitRes, hasHair, 1552);
OFFSET_ASSERT(fldCrowdUnitRes, unk611, 1553);
OFFSET_ASSERT(fldCrowdUnitRes, pHair, 1584);
OFFSET_ASSERT(fldCrowdUnitRes, unk638, 1592);
OFFSET_ASSERT(fldCrowdUnitRes, hasEye, 1600);
OFFSET_ASSERT(fldCrowdUnitRes, unk641, 1601);
OFFSET_ASSERT(fldCrowdUnitRes, pEye, 1632);
OFFSET_ASSERT(fldCrowdUnitRes, unk668, 1640);
OFFSET_ASSERT(fldCrowdUnitRes, hasMouth, 1648);
OFFSET_ASSERT(fldCrowdUnitRes, unk671, 1649);
OFFSET_ASSERT(fldCrowdUnitRes, pMouth, 1680);
OFFSET_ASSERT(fldCrowdUnitRes, unk698, 1688);
OFFSET_ASSERT(fldCrowdUnitRes, hasHand, 1696);
OFFSET_ASSERT(fldCrowdUnitRes, unk6a1, 1697);
OFFSET_ASSERT(fldCrowdUnitRes, pHand, 1728);
OFFSET_ASSERT(fldCrowdUnitRes, unk6c8, 1736);
OFFSET_ASSERT(fldCrowdUnitRes, hasFoot, 1744);
OFFSET_ASSERT(fldCrowdUnitRes, unk6d1, 1745);
OFFSET_ASSERT(fldCrowdUnitRes, pFoot, 1776);
OFFSET_ASSERT(fldCrowdUnitRes, unk6f8, 1784);
OFFSET_ASSERT(fldCrowdUnitRes, hasHead, 1792);
OFFSET_ASSERT(fldCrowdUnitRes, unk701, 1793);
OFFSET_ASSERT(fldCrowdUnitRes, pHead, 1824);
OFFSET_ASSERT(fldCrowdUnitRes, unk728, 1832);
OFFSET_ASSERT(fldCrowdUnitRes, hasCoat, 1840);
OFFSET_ASSERT(fldCrowdUnitRes, unk731, 1841);
OFFSET_ASSERT(fldCrowdUnitRes, pCoat, 1872);
OFFSET_ASSERT(fldCrowdUnitRes, unk758, 1880);
OFFSET_ASSERT(fldCrowdUnitRes, hasBag, 1888);
OFFSET_ASSERT(fldCrowdUnitRes, unk761, 1889);
OFFSET_ASSERT(fldCrowdUnitRes, pBag, 1920);

/// Size 0x68.
typedef struct fldCrowdUnitSortCtx_tag
{
    s64 pResult; ///< 0x0
    f32 keyMin; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 unk10; ///< 0x10
    f32 keyMax; ///< 0x14
    u8 unk18[16]; ///< 0x18
    s32 unk28; ///< 0x28
    u8 unk2c[52]; ///< 0x2C
    s64 unk60; ///< 0x60
} fldCrowdUnitSortCtx;
SIZE_ASSERT(fldCrowdUnitSortCtx, 104);
OFFSET_ASSERT(fldCrowdUnitSortCtx, pResult, 0);
OFFSET_ASSERT(fldCrowdUnitSortCtx, keyMin, 8);
OFFSET_ASSERT(fldCrowdUnitSortCtx, unkc, 12);
OFFSET_ASSERT(fldCrowdUnitSortCtx, unk10, 16);
OFFSET_ASSERT(fldCrowdUnitSortCtx, keyMax, 20);
OFFSET_ASSERT(fldCrowdUnitSortCtx, unk18, 24);
OFFSET_ASSERT(fldCrowdUnitSortCtx, unk28, 40);
OFFSET_ASSERT(fldCrowdUnitSortCtx, unk2c, 44);
OFFSET_ASSERT(fldCrowdUnitSortCtx, unk60, 96);

/// Size 0x18.
typedef struct fldCrowdUnitSortSlot_tag
{
    u8 unk0[8]; ///< 0x0
    f32 key; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 unk10; ///< 0x10
    u8 unk14[4]; ///< 0x14
} fldCrowdUnitSortSlot;
SIZE_ASSERT(fldCrowdUnitSortSlot, 24);
OFFSET_ASSERT(fldCrowdUnitSortSlot, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitSortSlot, key, 8);
OFFSET_ASSERT(fldCrowdUnitSortSlot, unkc, 12);
OFFSET_ASSERT(fldCrowdUnitSortSlot, unk10, 16);
OFFSET_ASSERT(fldCrowdUnitSortSlot, unk14, 20);

#ifdef __cplusplus
extern "C" {
#endif
void fldCrowdUnitReleaseRes(fldCrowdUnitRes *pUnit);
s64 fldCrowdUnitNpcTask(gfdTask *a1) HIDDEN;
s64 fldCrowdCtrlReleaseItems(gfdTask *a0) HIDDEN;
void fldCrowdUnitStableSort(fldCrowdUnitSortSlot *a0, s64 *a1, s64 a2, u64 a3, s64 *a4, s64 a5);
void fldCrowdUnitSortToBuf(fldCrowdUnitSortSlot *a0, s64 *a1, s64 a2, u64 a3, fldCrowdUnitSortCtx *a4);
void fldCrowdUnitMergeInPlace(fldCrowdUnitMergeElem *a0, s64 *a1, char *a2, s64 a3, s64 a4, s64 a5, fldCrowdUnitMergeBuf *a6, s64 a7);
u8 *fldCrowdTargetDistanceCalc(fldCrowdCtrlUnit *a0, fldCrowdCtrlTarget *a1);
#ifdef __cplusplus
}
#endif
