#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x40.
typedef struct gfdPhysicsSectorMatrix_tag
{
    f32 xx; ///< 0x0
    f32 xy; ///< 0x4
    f32 xz; ///< 0x8
    f32 xw; ///< 0xC
    f32 yx; ///< 0x10
    f32 yy; ///< 0x14
    f32 yz; ///< 0x18
    f32 yw; ///< 0x1C
    f32 zx; ///< 0x20
    f32 zy; ///< 0x24
    f32 zz; ///< 0x28
    f32 zw; ///< 0x2C
    f32 tx; ///< 0x30
    f32 ty; ///< 0x34
    f32 tz; ///< 0x38
    f32 tw; ///< 0x3C
} gfdPhysicsSectorMatrix;
SIZE_ASSERT(gfdPhysicsSectorMatrix, 64);
OFFSET_ASSERT(gfdPhysicsSectorMatrix, xx, 0);
OFFSET_ASSERT(gfdPhysicsSectorMatrix, xy, 4);
OFFSET_ASSERT(gfdPhysicsSectorMatrix, xz, 8);
OFFSET_ASSERT(gfdPhysicsSectorMatrix, xw, 12);
OFFSET_ASSERT(gfdPhysicsSectorMatrix, yx, 16);
OFFSET_ASSERT(gfdPhysicsSectorMatrix, yy, 20);
OFFSET_ASSERT(gfdPhysicsSectorMatrix, yz, 24);
OFFSET_ASSERT(gfdPhysicsSectorMatrix, yw, 28);
OFFSET_ASSERT(gfdPhysicsSectorMatrix, zx, 32);
OFFSET_ASSERT(gfdPhysicsSectorMatrix, zy, 36);
OFFSET_ASSERT(gfdPhysicsSectorMatrix, zz, 40);
OFFSET_ASSERT(gfdPhysicsSectorMatrix, zw, 44);
OFFSET_ASSERT(gfdPhysicsSectorMatrix, tx, 48);
OFFSET_ASSERT(gfdPhysicsSectorMatrix, ty, 52);
OFFSET_ASSERT(gfdPhysicsSectorMatrix, tz, 56);
OFFSET_ASSERT(gfdPhysicsSectorMatrix, tw, 60);

/// Size 0xD0.
typedef struct gfdPhysicsSector_tag
{
    _VmathVector3 gravity; ///< 0x0
    s32 numIteration; ///< 0x10
    f32 deceleration; ///< 0x14
    f32 maxSteps; ///< 0x18
    f32 tolTransfers; ///< 0x1C
    f32 tolVelocity; ///< 0x20
    u8 unk24[4]; ///< 0x24
    gfdPhysicsSector_tag_28_t *particleArray; ///< 0x28
    gfdPhysicsSector_tag_30_t *particleConstraintArray; ///< 0x30
    gfdPhysicsSector_tag_38_t *collisionArray; ///< 0x38
    s32 issuanceMap[33]; ///< 0x40
    s32 resetIteration; ///< 0xC4
    u8 unkc8[8]; ///< 0xC8
} gfdPhysicsSector;
SIZE_ASSERT(gfdPhysicsSector, 208);
OFFSET_ASSERT(gfdPhysicsSector, gravity, 0);
OFFSET_ASSERT(gfdPhysicsSector, numIteration, 16);
OFFSET_ASSERT(gfdPhysicsSector, deceleration, 20);
OFFSET_ASSERT(gfdPhysicsSector, maxSteps, 24);
OFFSET_ASSERT(gfdPhysicsSector, tolTransfers, 28);
OFFSET_ASSERT(gfdPhysicsSector, tolVelocity, 32);
OFFSET_ASSERT(gfdPhysicsSector, unk24, 36);
OFFSET_ASSERT(gfdPhysicsSector, particleArray, 40);
OFFSET_ASSERT(gfdPhysicsSector, particleConstraintArray, 48);
OFFSET_ASSERT(gfdPhysicsSector, collisionArray, 56);
OFFSET_ASSERT(gfdPhysicsSector, issuanceMap, 64);
OFFSET_ASSERT(gfdPhysicsSector, resetIteration, 196);
OFFSET_ASSERT(gfdPhysicsSector, unkc8, 200);

/// Size 0x18.
struct gfdPhysicsSector_tag_28_t
{
    u8 unk0[8]; ///< 0x0
    s32 particleNum; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pParticles; ///< 0x10
};
SIZE_ASSERT(gfdPhysicsSector_tag_28_t, 24);
OFFSET_ASSERT(gfdPhysicsSector_tag_28_t, unk0, 0);
OFFSET_ASSERT(gfdPhysicsSector_tag_28_t, particleNum, 8);
OFFSET_ASSERT(gfdPhysicsSector_tag_28_t, unkc, 12);
OFFSET_ASSERT(gfdPhysicsSector_tag_28_t, pParticles, 16);

/// Size 0x18.
struct gfdPhysicsSector_tag_30_t
{
    u8 unk0[8]; ///< 0x0
    s32 constraintNum; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pConstraints; ///< 0x10
};
SIZE_ASSERT(gfdPhysicsSector_tag_30_t, 24);
OFFSET_ASSERT(gfdPhysicsSector_tag_30_t, unk0, 0);
OFFSET_ASSERT(gfdPhysicsSector_tag_30_t, constraintNum, 8);
OFFSET_ASSERT(gfdPhysicsSector_tag_30_t, unkc, 12);
OFFSET_ASSERT(gfdPhysicsSector_tag_30_t, pConstraints, 16);

/// Size 0x18.
struct gfdPhysicsSector_tag_38_t
{
    u8 unk0[8]; ///< 0x0
    s32 collisionNum; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pCollisions; ///< 0x10
};
SIZE_ASSERT(gfdPhysicsSector_tag_38_t, 24);
OFFSET_ASSERT(gfdPhysicsSector_tag_38_t, unk0, 0);
OFFSET_ASSERT(gfdPhysicsSector_tag_38_t, collisionNum, 8);
OFFSET_ASSERT(gfdPhysicsSector_tag_38_t, unkc, 12);
OFFSET_ASSERT(gfdPhysicsSector_tag_38_t, pCollisions, 16);

#ifdef __cplusplus
extern "C" {
#endif
void gfdPhysicsSectorRelease(gfdPhysicsSector *pSector);
gfdPhysicsSector *gfdPhysicsSectorClone(gfdPhysicsSector *a0, gfdNode *a1);
s64 gfdPhysicsSectorReset(gfdPhysicsSector *a0);
gfdPhysicsSectorMatrix *gfdPhysicsSectorMulMatrix(gfdPhysicsSectorMatrix *a0, _VmathMatrix4 *a1, gfdPhysicsSectorMatrix *a2);
gfdPhysicsSector *gfdPhysicsSectorUpdate(gfdPhysicsSector *pSector, u32 a1);
s64 gfdPhysicsSectorStep(gfdPhysicsSector *a1);
s64 gfdPhysicsSectorResetStep(gfdPhysicsSector *pSector);
gfdPhysicsSector *gfdPhysicsSectorStreamRead(gfdStream *pStream, gfdNode *pRootNode);
s32 gfdPhysicsSectorStreamWrite(gfdStream *a0, gfdPhysicsSector *a1);
void gfdDelayedProcFreeEntry(gfdEmitterSpawnState *pObject) HIDDEN;
s64 gfdPhysicsSectorIssueId(gfdPhysicsSector *sector);
#ifdef __cplusplus
}
#endif
