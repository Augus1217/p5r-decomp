#pragma once

#include "types.h"
#include "forward.h"

struct fldHitCountList_tag
{
    u8 unk0[4];
    s32 num;
    u8 unk8[12];
    s16 unk14;
    s16 unk16;
    s64 pItems;
};
SIZE_ASSERT(fldHitCountList_tag, 32);
OFFSET_ASSERT(fldHitCountList_tag, unk0, 0);
OFFSET_ASSERT(fldHitCountList_tag, num, 4);
OFFSET_ASSERT(fldHitCountList_tag, unk8, 8);
OFFSET_ASSERT(fldHitCountList_tag, unk14, 20);
OFFSET_ASSERT(fldHitCountList_tag, unk16, 22);
OFFSET_ASSERT(fldHitCountList_tag, pItems, 24);

struct fldObjectMoveWork_tag
{
    u8 unk0[4];
    s32 num;
    u8 unk8[16];
    s64 pData;
    u8 unk20[32];
    s64 pTarget;
};
SIZE_ASSERT(fldObjectMoveWork_tag, 72);
OFFSET_ASSERT(fldObjectMoveWork_tag, unk0, 0);
OFFSET_ASSERT(fldObjectMoveWork_tag, num, 4);
OFFSET_ASSERT(fldObjectMoveWork_tag, unk8, 8);
OFFSET_ASSERT(fldObjectMoveWork_tag, pData, 24);
OFFSET_ASSERT(fldObjectMoveWork_tag, unk20, 32);
OFFSET_ASSERT(fldObjectMoveWork_tag, pTarget, 64);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldCrowdLayoutLoadFileF(void);
s64 fldCrowdLayoutLoadFileE(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 fldCrowdLayoutReadSync(void *a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6);
void fldCrowdLayoutFree(fldObjectMoveWork_tag *a0);
void fldCrowdUnitStartRemove(char *a0, f32 a1);
s64 fldCrowdLayoutCurveFree(gfdTask_tag *a0, f32 a1);
s64 fldFreeWorkDataB(gfdTask_tag *a0);
s64 fldHitGetCount(fldHitCountList_tag *a0);
s64 fldHitGetEntry(fldHitCountList_tag *a0, s64 a1, s64 a2, s32 a3);
void *fldCrowdUnitGetParam(void *pBase);
s32 *fldCrowdUnitGetFlagCode(s32 *result);
s32 fldCrowdLayoutGetDivPieceNo(s32 *pFlags);
#ifdef __cplusplus
}
#endif
