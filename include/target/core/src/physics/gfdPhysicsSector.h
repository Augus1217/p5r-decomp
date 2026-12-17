#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct gfdPhysicsSectorMatrix_tag
{
    f32 xx;
    f32 xy;
    f32 xz;
    f32 xw;
    f32 yx;
    f32 yy;
    f32 yz;
    f32 yw;
    f32 zx;
    f32 zy;
    f32 zz;
    f32 zw;
    f32 tx;
    f32 ty;
    f32 tz;
    f32 tw;
};
SIZE_ASSERT(gfdPhysicsSectorMatrix_tag, 64);
OFFSET_ASSERT(gfdPhysicsSectorMatrix_tag, xx, 0);
OFFSET_ASSERT(gfdPhysicsSectorMatrix_tag, xy, 4);
OFFSET_ASSERT(gfdPhysicsSectorMatrix_tag, xz, 8);
OFFSET_ASSERT(gfdPhysicsSectorMatrix_tag, xw, 12);
OFFSET_ASSERT(gfdPhysicsSectorMatrix_tag, yx, 16);
OFFSET_ASSERT(gfdPhysicsSectorMatrix_tag, yy, 20);
OFFSET_ASSERT(gfdPhysicsSectorMatrix_tag, yz, 24);
OFFSET_ASSERT(gfdPhysicsSectorMatrix_tag, yw, 28);
OFFSET_ASSERT(gfdPhysicsSectorMatrix_tag, zx, 32);
OFFSET_ASSERT(gfdPhysicsSectorMatrix_tag, zy, 36);
OFFSET_ASSERT(gfdPhysicsSectorMatrix_tag, zz, 40);
OFFSET_ASSERT(gfdPhysicsSectorMatrix_tag, zw, 44);
OFFSET_ASSERT(gfdPhysicsSectorMatrix_tag, tx, 48);
OFFSET_ASSERT(gfdPhysicsSectorMatrix_tag, ty, 52);
OFFSET_ASSERT(gfdPhysicsSectorMatrix_tag, tz, 56);
OFFSET_ASSERT(gfdPhysicsSectorMatrix_tag, tw, 60);

struct gfdPhysicsSector_tag
{
    _VmathVector3 gravity;
    s32 numIteration;
    f32 deceleration;
    f32 maxSteps;
    f32 tolTransfers;
    f32 tolVelocity;
    u8 unk24[4];
    gfdPhysicsSector_tag_28_t *particleArray;
    gfdPhysicsSector_tag_30_t *particleConstraintArray;
    gfdPhysicsSector_tag_38_t *collisionArray;
    s32 issuanceMap[33];
    s32 resetIteration;
    u8 unkc8[8];
};
SIZE_ASSERT(gfdPhysicsSector_tag, 208);
OFFSET_ASSERT(gfdPhysicsSector_tag, gravity, 0);
OFFSET_ASSERT(gfdPhysicsSector_tag, numIteration, 16);
OFFSET_ASSERT(gfdPhysicsSector_tag, deceleration, 20);
OFFSET_ASSERT(gfdPhysicsSector_tag, maxSteps, 24);
OFFSET_ASSERT(gfdPhysicsSector_tag, tolTransfers, 28);
OFFSET_ASSERT(gfdPhysicsSector_tag, tolVelocity, 32);
OFFSET_ASSERT(gfdPhysicsSector_tag, unk24, 36);
OFFSET_ASSERT(gfdPhysicsSector_tag, particleArray, 40);
OFFSET_ASSERT(gfdPhysicsSector_tag, particleConstraintArray, 48);
OFFSET_ASSERT(gfdPhysicsSector_tag, collisionArray, 56);
OFFSET_ASSERT(gfdPhysicsSector_tag, issuanceMap, 64);
OFFSET_ASSERT(gfdPhysicsSector_tag, resetIteration, 196);
OFFSET_ASSERT(gfdPhysicsSector_tag, unkc8, 200);

struct gfdPhysicsSector_tag_28_t
{
    u8 unk0[8];
    s32 particleNum;
    u8 unkc[4];
    s64 pParticles;
};
SIZE_ASSERT(gfdPhysicsSector_tag_28_t, 24);
OFFSET_ASSERT(gfdPhysicsSector_tag_28_t, unk0, 0);
OFFSET_ASSERT(gfdPhysicsSector_tag_28_t, particleNum, 8);
OFFSET_ASSERT(gfdPhysicsSector_tag_28_t, unkc, 12);
OFFSET_ASSERT(gfdPhysicsSector_tag_28_t, pParticles, 16);

struct gfdPhysicsSector_tag_30_t
{
    u8 unk0[8];
    s32 constraintNum;
    u8 unkc[4];
    s64 pConstraints;
};
SIZE_ASSERT(gfdPhysicsSector_tag_30_t, 24);
OFFSET_ASSERT(gfdPhysicsSector_tag_30_t, unk0, 0);
OFFSET_ASSERT(gfdPhysicsSector_tag_30_t, constraintNum, 8);
OFFSET_ASSERT(gfdPhysicsSector_tag_30_t, unkc, 12);
OFFSET_ASSERT(gfdPhysicsSector_tag_30_t, pConstraints, 16);

struct gfdPhysicsSector_tag_38_t
{
    u8 unk0[8];
    s32 collisionNum;
    u8 unkc[4];
    s64 pCollisions;
};
SIZE_ASSERT(gfdPhysicsSector_tag_38_t, 24);
OFFSET_ASSERT(gfdPhysicsSector_tag_38_t, unk0, 0);
OFFSET_ASSERT(gfdPhysicsSector_tag_38_t, collisionNum, 8);
OFFSET_ASSERT(gfdPhysicsSector_tag_38_t, unkc, 12);
OFFSET_ASSERT(gfdPhysicsSector_tag_38_t, pCollisions, 16);

#ifdef __cplusplus
extern "C" {
#endif
void gfdPhysicsSectorRelease(gfdPhysicsSector_tag *pSector);
gfdPhysicsSector_tag *gfdPhysicsSectorClone(gfdPhysicsSector_tag *a0, gfdNode_tag *a1);
s64 gfdPhysicsSectorReset(gfdPhysicsSector_tag *a0);
gfdPhysicsSectorMatrix_tag *gfdPhysicsSectorMulMatrix(gfdPhysicsSectorMatrix_tag *a0, _VmathMatrix4 *a1, gfdPhysicsSectorMatrix_tag *a2);
gfdPhysicsSector_tag *gfdPhysicsSectorUpdate(gfdPhysicsSector_tag *a0, u64 a1);
s64 gfdPhysicsSectorStep(gfdPhysicsSector_tag *a1);
s64 gfdPhysicsSectorResetStep(gfdPhysicsSector_tag *a1);
gfdPhysicsSector_tag *gfdPhysicsSectorStreamRead(gfdStream_tag *pStream, gfdNode_tag *pRootNode);
s64 gfdPhysicsSectorStreamWrite(gfdStream_tag *a0, gfdPhysicsSector_tag *a1);
s64 gfdDelayedProcFreeEntry(gfdEmitterSpawnState_tag *a0);
s64 gfdPhysicsSectorIssueId(gfdPhysicsSector_tag *sector);
#ifdef __cplusplus
}
#endif
