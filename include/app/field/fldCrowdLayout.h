#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct fldHitCountList_tag
{
    u8 unk0[4]; ///< 0x0
    s32 num; ///< 0x4
    u8 unk8[12]; ///< 0x8
    s16 unk14; ///< 0x14
    s16 unk16; ///< 0x16
    s64 pItems; ///< 0x18
} fldHitCountList;
SIZE_ASSERT(fldHitCountList, 32);
OFFSET_ASSERT(fldHitCountList, unk0, 0);
OFFSET_ASSERT(fldHitCountList, num, 4);
OFFSET_ASSERT(fldHitCountList, unk8, 8);
OFFSET_ASSERT(fldHitCountList, unk14, 20);
OFFSET_ASSERT(fldHitCountList, unk16, 22);
OFFSET_ASSERT(fldHitCountList, pItems, 24);

/// Size 0x48.
typedef struct fldObjectMoveWork_tag
{
    u8 unk0[4]; ///< 0x0
    s32 num; ///< 0x4
    u8 unk8[16]; ///< 0x8
    s64 pData; ///< 0x18
    u8 unk20[32]; ///< 0x20
    s64 pTarget; ///< 0x40
} fldObjectMoveWork;
SIZE_ASSERT(fldObjectMoveWork, 72);
OFFSET_ASSERT(fldObjectMoveWork, unk0, 0);
OFFSET_ASSERT(fldObjectMoveWork, num, 4);
OFFSET_ASSERT(fldObjectMoveWork, unk8, 8);
OFFSET_ASSERT(fldObjectMoveWork, pData, 24);
OFFSET_ASSERT(fldObjectMoveWork, unk20, 32);
OFFSET_ASSERT(fldObjectMoveWork, pTarget, 64);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldCrowdLayoutLoadFileF(void);
s64 fldCrowdLayoutLoadFileE(s64 a1, s64 a2, s64 a3, s64 a4);
s32 fldCrowdLayoutReadSync(void *a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6);
void fldCrowdLayoutFree(fldObjectMoveWork *pWork);
void fldCrowdUnitStartRemove(char *a0, f32 a1);
s64 fldCrowdLayoutCurveFree(gfdTask *a0, f32 a1) HIDDEN;
s64 fldFreeWorkDataB(gfdTask *a0) HIDDEN;
s32 fldHitGetCount(fldHitCountList *pList);
s64 fldHitGetEntry(fldHitCountList *a0, s64 a1, s64 a2, s32 a3);
void *fldCrowdUnitGetParam(void *pBase);
s32 *fldCrowdUnitGetFlagCode(s32 *result);
s32 fldCrowdLayoutGetDivPieceNo(s32 *pFlags);
#ifdef __cplusplus
}
#endif
