#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct fldCrowdCtrlTarget_tag
{
    u8 unk0[16];
    s64 pPoint;
    u8 unk18[36];
    s32 radius;
};
SIZE_ASSERT(fldCrowdCtrlTarget_tag, 64);
OFFSET_ASSERT(fldCrowdCtrlTarget_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdCtrlTarget_tag, pPoint, 16);
OFFSET_ASSERT(fldCrowdCtrlTarget_tag, unk18, 24);
OFFSET_ASSERT(fldCrowdCtrlTarget_tag, radius, 60);

struct fldCrowdCtrlUnit_tag
{
    u8 unk0[176];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unkbc[148];
    f32 dirX;
    u8 unk154[4];
    f32 dirZ;
    u8 unk15c[4];
    f32 quatX;
    f32 quatY;
    f32 quatZ;
    u8 unk16c[808];
    s32 mode;
};
SIZE_ASSERT(fldCrowdCtrlUnit_tag, 1176);
OFFSET_ASSERT(fldCrowdCtrlUnit_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdCtrlUnit_tag, posX, 176);
OFFSET_ASSERT(fldCrowdCtrlUnit_tag, posY, 180);
OFFSET_ASSERT(fldCrowdCtrlUnit_tag, posZ, 184);
OFFSET_ASSERT(fldCrowdCtrlUnit_tag, unkbc, 188);
OFFSET_ASSERT(fldCrowdCtrlUnit_tag, dirX, 336);
OFFSET_ASSERT(fldCrowdCtrlUnit_tag, unk154, 340);
OFFSET_ASSERT(fldCrowdCtrlUnit_tag, dirZ, 344);
OFFSET_ASSERT(fldCrowdCtrlUnit_tag, unk15c, 348);
OFFSET_ASSERT(fldCrowdCtrlUnit_tag, quatX, 352);
OFFSET_ASSERT(fldCrowdCtrlUnit_tag, quatY, 356);
OFFSET_ASSERT(fldCrowdCtrlUnit_tag, quatZ, 360);
OFFSET_ASSERT(fldCrowdCtrlUnit_tag, unk16c, 364);
OFFSET_ASSERT(fldCrowdCtrlUnit_tag, mode, 1172);

struct fldCrowdUnitMergeBuf_tag
{
    _7A729F41986D5A20E2F0944D97588777 mergePos;
    s32 mergeNpc;
    u8 unkc[4];
};
SIZE_ASSERT(fldCrowdUnitMergeBuf_tag, 16);
OFFSET_ASSERT(fldCrowdUnitMergeBuf_tag, mergePos, 0);
OFFSET_ASSERT(fldCrowdUnitMergeBuf_tag, mergeNpc, 8);
OFFSET_ASSERT(fldCrowdUnitMergeBuf_tag, unkc, 12);

struct fldCrowdUnitMergeElem_tag
{
    _7A729F41986D5A20E2F0944D97588777 elemPos;
    s32 elemNpc;
    u8 unkc[4];
};
SIZE_ASSERT(fldCrowdUnitMergeElem_tag, 16);
OFFSET_ASSERT(fldCrowdUnitMergeElem_tag, elemPos, 0);
OFFSET_ASSERT(fldCrowdUnitMergeElem_tag, elemNpc, 8);
OFFSET_ASSERT(fldCrowdUnitMergeElem_tag, unkc, 12);

struct fldCrowdUnitRes_tag
{
    u8 unk0[1456];
    u8 hasFace;
    u8 unk5b1[31];
    s64 pFace;
    u8 unk5d8[8];
    u8 hasBody;
    u8 unk5e1[31];
    s64 pBody;
    u8 unk608[8];
    u8 hasHair;
    u8 unk611[31];
    s64 pHair;
    u8 unk638[8];
    u8 hasEye;
    u8 unk641[31];
    s64 pEye;
    u8 unk668[8];
    u8 hasMouth;
    u8 unk671[31];
    s64 pMouth;
    u8 unk698[8];
    u8 hasHand;
    u8 unk6a1[31];
    s64 pHand;
    u8 unk6c8[8];
    u8 hasFoot;
    u8 unk6d1[31];
    s64 pFoot;
    u8 unk6f8[8];
    u8 hasHead;
    u8 unk701[31];
    s64 pHead;
    u8 unk728[8];
    u8 hasCoat;
    u8 unk731[31];
    s64 pCoat;
    u8 unk758[8];
    u8 hasBag;
    u8 unk761[31];
    s64 pBag;
};
SIZE_ASSERT(fldCrowdUnitRes_tag, 1928);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitRes_tag, hasFace, 1456);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk5b1, 1457);
OFFSET_ASSERT(fldCrowdUnitRes_tag, pFace, 1488);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk5d8, 1496);
OFFSET_ASSERT(fldCrowdUnitRes_tag, hasBody, 1504);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk5e1, 1505);
OFFSET_ASSERT(fldCrowdUnitRes_tag, pBody, 1536);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk608, 1544);
OFFSET_ASSERT(fldCrowdUnitRes_tag, hasHair, 1552);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk611, 1553);
OFFSET_ASSERT(fldCrowdUnitRes_tag, pHair, 1584);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk638, 1592);
OFFSET_ASSERT(fldCrowdUnitRes_tag, hasEye, 1600);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk641, 1601);
OFFSET_ASSERT(fldCrowdUnitRes_tag, pEye, 1632);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk668, 1640);
OFFSET_ASSERT(fldCrowdUnitRes_tag, hasMouth, 1648);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk671, 1649);
OFFSET_ASSERT(fldCrowdUnitRes_tag, pMouth, 1680);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk698, 1688);
OFFSET_ASSERT(fldCrowdUnitRes_tag, hasHand, 1696);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk6a1, 1697);
OFFSET_ASSERT(fldCrowdUnitRes_tag, pHand, 1728);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk6c8, 1736);
OFFSET_ASSERT(fldCrowdUnitRes_tag, hasFoot, 1744);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk6d1, 1745);
OFFSET_ASSERT(fldCrowdUnitRes_tag, pFoot, 1776);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk6f8, 1784);
OFFSET_ASSERT(fldCrowdUnitRes_tag, hasHead, 1792);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk701, 1793);
OFFSET_ASSERT(fldCrowdUnitRes_tag, pHead, 1824);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk728, 1832);
OFFSET_ASSERT(fldCrowdUnitRes_tag, hasCoat, 1840);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk731, 1841);
OFFSET_ASSERT(fldCrowdUnitRes_tag, pCoat, 1872);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk758, 1880);
OFFSET_ASSERT(fldCrowdUnitRes_tag, hasBag, 1888);
OFFSET_ASSERT(fldCrowdUnitRes_tag, unk761, 1889);
OFFSET_ASSERT(fldCrowdUnitRes_tag, pBag, 1920);

struct fldCrowdUnitSortCtx_tag
{
    u8 unk0[16];
    s32 unk10;
    u8 unk14[20];
    s32 unk28;
    u8 unk2c[52];
    s64 unk60;
};
SIZE_ASSERT(fldCrowdUnitSortCtx_tag, 104);
OFFSET_ASSERT(fldCrowdUnitSortCtx_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitSortCtx_tag, unk10, 16);
OFFSET_ASSERT(fldCrowdUnitSortCtx_tag, unk14, 20);
OFFSET_ASSERT(fldCrowdUnitSortCtx_tag, unk28, 40);
OFFSET_ASSERT(fldCrowdUnitSortCtx_tag, unk2c, 44);
OFFSET_ASSERT(fldCrowdUnitSortCtx_tag, unk60, 96);

struct fldCrowdUnitSortSlot_tag
{
    u8 unk0[8];
    f32 key;
    u8 unkc[4];
    s32 unk10;
    u8 unk14[4];
};
SIZE_ASSERT(fldCrowdUnitSortSlot_tag, 24);
OFFSET_ASSERT(fldCrowdUnitSortSlot_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitSortSlot_tag, key, 8);
OFFSET_ASSERT(fldCrowdUnitSortSlot_tag, unkc, 12);
OFFSET_ASSERT(fldCrowdUnitSortSlot_tag, unk10, 16);
OFFSET_ASSERT(fldCrowdUnitSortSlot_tag, unk14, 20);

#ifdef __cplusplus
extern "C" {
#endif
void fldCrowdUnitReleaseRes(fldCrowdUnitRes_tag *a0);
s64 fldCrowdUnitNpcTask(gfdTask_tag *a1);
s64 fldCrowdCtrlReleaseItems(gfdTask_tag *a0);
void fldCrowdUnitStableSort(fldCrowdUnitSortSlot_tag *a0, s64 *a1, s64 a2, u64 a3, s64 *a4, s64 a5);
void fldCrowdUnitSortToBuf(fldCrowdUnitSortSlot_tag *a0, s64 *a1, s64 a2, u64 a3, fldCrowdUnitSortCtx_tag *a4);
void fldCrowdUnitMergeInPlace(fldCrowdUnitMergeElem_tag *a0, s64 *a1, char *a2, s64 a3, s64 a4, s64 a5, fldCrowdUnitMergeBuf_tag *a6, s64 a7);
u8 *fldCrowdTargetDistanceCalc(fldCrowdCtrlUnit_tag *a0, fldCrowdCtrlTarget_tag *a1);
#ifdef __cplusplus
}
#endif
