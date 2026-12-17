#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"

struct gfdMorphController_tag
{
    u8 unk0[32];
    s32 numWeights;
    u8 unk24[4];
    s64 pWeights;
    s64 pBuffer;
};
SIZE_ASSERT(gfdMorphController_tag, 56);
OFFSET_ASSERT(gfdMorphController_tag, unk0, 0);
OFFSET_ASSERT(gfdMorphController_tag, numWeights, 32);
OFFSET_ASSERT(gfdMorphController_tag, unk24, 36);
OFFSET_ASSERT(gfdMorphController_tag, pWeights, 40);
OFFSET_ASSERT(gfdMorphController_tag, pBuffer, 48);

struct gfdMorphTarget_tag
{
    gfdMorphTarget_tag_0_t *initial;
    void *targets;
    s32 numTargets;
    s32 fvf;
    gfdReference_tag ref;
    u8 unk1c[4];
};
SIZE_ASSERT(gfdMorphTarget_tag, 32);
OFFSET_ASSERT(gfdMorphTarget_tag, initial, 0);
OFFSET_ASSERT(gfdMorphTarget_tag, targets, 8);
OFFSET_ASSERT(gfdMorphTarget_tag, numTargets, 16);
OFFSET_ASSERT(gfdMorphTarget_tag, fvf, 20);
OFFSET_ASSERT(gfdMorphTarget_tag, ref, 24);
OFFSET_ASSERT(gfdMorphTarget_tag, unk1c, 28);

struct gfdMorphTarget_tag_0_t
{
    u8 unk0[16];
    s64 pData;
};
SIZE_ASSERT(gfdMorphTarget_tag_0_t, 24);
OFFSET_ASSERT(gfdMorphTarget_tag_0_t, unk0, 0);
OFFSET_ASSERT(gfdMorphTarget_tag_0_t, pData, 16);

struct gfdMorphWeightStream_tag
{
    u8 unk0[32];
    s32 numWeights;
    u8 unk24[4];
    s64 pBuffer;
};
SIZE_ASSERT(gfdMorphWeightStream_tag, 48);
OFFSET_ASSERT(gfdMorphWeightStream_tag, unk0, 0);
OFFSET_ASSERT(gfdMorphWeightStream_tag, numWeights, 32);
OFFSET_ASSERT(gfdMorphWeightStream_tag, unk24, 36);
OFFSET_ASSERT(gfdMorphWeightStream_tag, pBuffer, 40);

#ifdef __cplusplus
extern "C" {
#endif
void gfdMorphControllerRelease(gfdMorphController_tag *pMorphCtrl);
gfdMorphController_tag *gfdMorphControllerClone(gfdMorphController_tag *pSrc);
void *gfdMorphControllerStreamRead(gfdStream_tag *pStream);
s32 gfdMorphControllerStreamWrite(gfdStream_tag *pStream, gfdMorphWeightStream_tag *a1);
s64 gfdMorphTargetRelease(gfdMorphTarget_tag *a0);
s64 gfdMorphTargetSetInitialShape(gfdMorphTarget_tag *a0, u64 a1, u64 a2, u64 a3);
gfdMorphTarget_tag *gfdMorphTargetStreamRead(gfdStream_tag *a0);
s64 gfdMorphTargetStreamWrite(gfdStream_tag *a0, gfdMorphTarget_tag *a1);
s64 gfdMorphTargetAddRef(gfdMorphTarget_tag *a0);
#ifdef __cplusplus
}
#endif
