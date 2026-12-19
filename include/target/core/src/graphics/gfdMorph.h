#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"
#include "target/core/src/utility/gfdName.h"

/// Size 0x38.
typedef struct gfdMorphController_tag
{
    u8 unk0[32]; ///< 0x0
    s32 numWeights; ///< 0x20
    u8 unk24[4]; ///< 0x24
    void *pWeights; ///< 0x28
    void *pBuffer; ///< 0x30
} gfdMorphController;
SIZE_ASSERT(gfdMorphController, 56);
OFFSET_ASSERT(gfdMorphController, unk0, 0);
OFFSET_ASSERT(gfdMorphController, numWeights, 32);
OFFSET_ASSERT(gfdMorphController, unk24, 36);
OFFSET_ASSERT(gfdMorphController, pWeights, 40);
OFFSET_ASSERT(gfdMorphController, pBuffer, 48);

/// Size 0x20.
typedef struct gfdMorphTarget_tag
{
    gfdMorphTarget_tag_0_t *initial; ///< 0x0
    void *targets; ///< 0x8
    s32 numTargets; ///< 0x10
    s32 fvf; ///< 0x14
    gfdReference ref; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} gfdMorphTarget;
SIZE_ASSERT(gfdMorphTarget, 32);
OFFSET_ASSERT(gfdMorphTarget, initial, 0);
OFFSET_ASSERT(gfdMorphTarget, targets, 8);
OFFSET_ASSERT(gfdMorphTarget, numTargets, 16);
OFFSET_ASSERT(gfdMorphTarget, fvf, 20);
OFFSET_ASSERT(gfdMorphTarget, ref, 24);
OFFSET_ASSERT(gfdMorphTarget, unk1c, 28);

/// Size 0x18.
struct gfdMorphTarget_tag_0_t
{
    u8 unk0[16]; ///< 0x0
    s64 pData; ///< 0x10
};
SIZE_ASSERT(gfdMorphTarget_tag_0_t, 24);
OFFSET_ASSERT(gfdMorphTarget_tag_0_t, unk0, 0);
OFFSET_ASSERT(gfdMorphTarget_tag_0_t, pData, 16);

/// Size 0x30.
typedef struct gfdMorphWeightStream_tag
{
    u8 unk0[8]; ///< 0x0
    gfdName name; ///< 0x8
    s32 numWeights; ///< 0x20
    u8 unk24[4]; ///< 0x24
    void *pBuffer; ///< 0x28
} gfdMorphWeightStream;
SIZE_ASSERT(gfdMorphWeightStream, 48);
OFFSET_ASSERT(gfdMorphWeightStream, unk0, 0);
OFFSET_ASSERT(gfdMorphWeightStream, name, 8);
OFFSET_ASSERT(gfdMorphWeightStream, numWeights, 32);
OFFSET_ASSERT(gfdMorphWeightStream, unk24, 36);
OFFSET_ASSERT(gfdMorphWeightStream, pBuffer, 40);

#ifdef __cplusplus
extern "C" {
#endif
void gfdMorphControllerRelease(gfdMorphController *pMorphCtrl);
gfdMorphController *gfdMorphControllerClone(gfdMorphController *pSrc);
void *gfdMorphControllerStreamRead(gfdStream *pStream);
s32 gfdMorphControllerStreamWrite(gfdStream *pStream, gfdMorphWeightStream *a1);
s64 gfdMorphTargetRelease(gfdMorphTarget *a0);
s64 gfdMorphTargetSetInitialShape(gfdMorphTarget *a0, u64 a1, u64 a2, u64 a3);
gfdMorphTarget *gfdMorphTargetStreamRead(gfdStream *a0);
s32 gfdMorphTargetStreamWrite(gfdStream *a0, gfdMorphTarget *a1);
s32 gfdMorphTargetAddRef(gfdMorphTarget *a_pTarget);
#ifdef __cplusplus
}
#endif
