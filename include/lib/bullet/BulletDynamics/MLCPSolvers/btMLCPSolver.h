#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct bltCollisionObjectRef_tag
{
    s64 pObject; ///< 0x0
} bltCollisionObjectRef;
SIZE_ASSERT(bltCollisionObjectRef, 8);
OFFSET_ASSERT(bltCollisionObjectRef, pObject, 0);

/// Size 0x40.
typedef struct bltCollisionShapeInfo_tag
{
    u8 unk0[12]; ///< 0x0
    f32 stepTime; ///< 0xC
    u8 unk10[28]; ///< 0x10
    s32 hasCollision; ///< 0x2C
    u8 unk30[12]; ///< 0x30
    u8 flags; ///< 0x3C
    u8 unk3d[3]; ///< 0x3D
} bltCollisionShapeInfo;
SIZE_ASSERT(bltCollisionShapeInfo, 64);
OFFSET_ASSERT(bltCollisionShapeInfo, unk0, 0);
OFFSET_ASSERT(bltCollisionShapeInfo, stepTime, 12);
OFFSET_ASSERT(bltCollisionShapeInfo, unk10, 16);
OFFSET_ASSERT(bltCollisionShapeInfo, hasCollision, 44);
OFFSET_ASSERT(bltCollisionShapeInfo, unk30, 48);
OFFSET_ASSERT(bltCollisionShapeInfo, flags, 60);
OFFSET_ASSERT(bltCollisionShapeInfo, unk3d, 61);

/// Size 0x40.
typedef struct bltContactQuery_tag
{
    u8 unk0[20]; ///< 0x0
    s32 numPoints; ///< 0x14
    u8 unk18[20]; ///< 0x18
    s32 hasFilter; ///< 0x2C
    u8 unk30[13]; ///< 0x30
    u8 queryFlags; ///< 0x3D
    u8 unk3e[2]; ///< 0x3E
} bltContactQuery;
SIZE_ASSERT(bltContactQuery, 64);
OFFSET_ASSERT(bltContactQuery, unk0, 0);
OFFSET_ASSERT(bltContactQuery, numPoints, 20);
OFFSET_ASSERT(bltContactQuery, unk18, 24);
OFFSET_ASSERT(bltContactQuery, hasFilter, 44);
OFFSET_ASSERT(bltContactQuery, unk30, 48);
OFFSET_ASSERT(bltContactQuery, queryFlags, 61);
OFFSET_ASSERT(bltContactQuery, unk3e, 62);

/// Size 0x30.
typedef struct bltDispatcherInfo_tag
{
    u8 unk0[4]; ///< 0x0
    s32 numWorkers; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 timeStep; ///< 0xC
    u8 unk10[4]; ///< 0x10
    s32 maxIterations; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s32 flags; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s32 poolSize; ///< 0x28
    s32 enableCache; ///< 0x2C
} bltDispatcherInfo;
SIZE_ASSERT(bltDispatcherInfo, 48);
OFFSET_ASSERT(bltDispatcherInfo, unk0, 0);
OFFSET_ASSERT(bltDispatcherInfo, numWorkers, 4);
OFFSET_ASSERT(bltDispatcherInfo, unk8, 8);
OFFSET_ASSERT(bltDispatcherInfo, timeStep, 12);
OFFSET_ASSERT(bltDispatcherInfo, unk10, 16);
OFFSET_ASSERT(bltDispatcherInfo, maxIterations, 20);
OFFSET_ASSERT(bltDispatcherInfo, unk18, 24);
OFFSET_ASSERT(bltDispatcherInfo, flags, 32);
OFFSET_ASSERT(bltDispatcherInfo, unk24, 36);
OFFSET_ASSERT(bltDispatcherInfo, poolSize, 40);
OFFSET_ASSERT(bltDispatcherInfo, enableCache, 44);

/// Size 0xC8.
typedef struct bltOverlapPairCache_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pFirst; ///< 0x18
    u8 hasFirst; ///< 0x20
    u8 unk21[23]; ///< 0x21
    s64 pSecond; ///< 0x38
    u8 hasSecond; ///< 0x40
    u8 unk41[23]; ///< 0x41
    s64 pThird; ///< 0x58
    u8 hasThird; ///< 0x60
    u8 unk61[23]; ///< 0x61
    s64 pFourth; ///< 0x78
    u8 hasFourth; ///< 0x80
    u8 unk81[23]; ///< 0x81
    s64 pFifth; ///< 0x98
    u8 hasFifth; ///< 0xA0
    u8 unka1[23]; ///< 0xA1
    s64 pSixth; ///< 0xB8
    u8 hasSixth; ///< 0xC0
    u8 unkc1[7]; ///< 0xC1
} bltOverlapPairCache;
SIZE_ASSERT(bltOverlapPairCache, 200);
OFFSET_ASSERT(bltOverlapPairCache, pVtable, 0);
OFFSET_ASSERT(bltOverlapPairCache, unk8, 8);
OFFSET_ASSERT(bltOverlapPairCache, pFirst, 24);
OFFSET_ASSERT(bltOverlapPairCache, hasFirst, 32);
OFFSET_ASSERT(bltOverlapPairCache, unk21, 33);
OFFSET_ASSERT(bltOverlapPairCache, pSecond, 56);
OFFSET_ASSERT(bltOverlapPairCache, hasSecond, 64);
OFFSET_ASSERT(bltOverlapPairCache, unk41, 65);
OFFSET_ASSERT(bltOverlapPairCache, pThird, 88);
OFFSET_ASSERT(bltOverlapPairCache, hasThird, 96);
OFFSET_ASSERT(bltOverlapPairCache, unk61, 97);
OFFSET_ASSERT(bltOverlapPairCache, pFourth, 120);
OFFSET_ASSERT(bltOverlapPairCache, hasFourth, 128);
OFFSET_ASSERT(bltOverlapPairCache, unk81, 129);
OFFSET_ASSERT(bltOverlapPairCache, pFifth, 152);
OFFSET_ASSERT(bltOverlapPairCache, hasFifth, 160);
OFFSET_ASSERT(bltOverlapPairCache, unka1, 161);
OFFSET_ASSERT(bltOverlapPairCache, pSixth, 184);
OFFSET_ASSERT(bltOverlapPairCache, hasSixth, 192);
OFFSET_ASSERT(bltOverlapPairCache, unkc1, 193);

/// Size 0xD0.
class bltSolverState
{
public:
    u8 m_unk8[4]; ///< 0x8
    s32 m_num; ///< 0xC
    s32 m_idx; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s64 m_pRecords; ///< 0x18
    u8 m_isEnabled; ///< 0x20
    u8 m_unk21[11]; ///< 0x21
    s32 m_subNum; ///< 0x2C
    s32 m_subIdx; ///< 0x30
    u8 m_unk34[4]; ///< 0x34
    s64 m_pSub; ///< 0x38
    u8 m_isDirty; ///< 0x40
    u8 m_unk41[11]; ///< 0x41
    s32 m_count; ///< 0x4C
    s32 m_state; ///< 0x50
    u8 m_unk54[4]; ///< 0x54
    s64 m_pEntries; ///< 0x58
    u8 m_isLocked; ///< 0x60
    u8 m_unk61[11]; ///< 0x61
    s32 m_maxNum; ///< 0x6C
    s32 m_curNum; ///< 0x70
    u8 m_unk74[4]; ///< 0x74
    s64 m_pIndices; ///< 0x78
    u8 m_hasIndices; ///< 0x80
    u8 m_unk81[11]; ///< 0x81
    s32 m_maxCount; ///< 0x8C
    s32 m_curCount; ///< 0x90
    u8 m_unk94[4]; ///< 0x94
    s64 m_pCounts; ///< 0x98
    u8 m_hasCounts; ///< 0xA0
    u8 m_unka1[11]; ///< 0xA1
    s32 m_prevLimit; ///< 0xAC
    s32 m_limit; ///< 0xB0
    u8 m_unkb4[4]; ///< 0xB4
    s64 m_pHandles; ///< 0xB8
    u8 m_isBusy; ///< 0xC0
    u8 m_unkc1[7]; ///< 0xC1
    s64 m_pOwner; ///< 0xC8

    virtual ~bltSolverState();
    virtual void prepareSolve();
    virtual f32 solveGroup(s64 a0, u32 a1, s64 a2, u32 a3, s64 a4, u32 a5, s64 a6, s64 a7, s64 a8);
    virtual void allSolved();
    virtual s64 reset();
    virtual void solveGroupCacheFriendlySplitImpulseIterations(f32 a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7);
    virtual f32 solveGroupCacheFriendlyFinish(u32 a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
    virtual f32 solveGroupCacheFriendlySetup(s64 a0, u32 a1, s64 *a2, u32 a3, u64 *a4, s32 a5, s64 a6);
    virtual f32 solveGroupCacheFriendlyIterations(s64 a0, s64 a1, s64 a2, s64 a3, u64 **a4, s32 a5, s64 a6, s64 a7, s64 a8);
    bltSolverState();
};
SIZE_ASSERT(bltSolverState, 208);
OFFSET_ASSERT(bltSolverState, m_unk8, 8);
OFFSET_ASSERT(bltSolverState, m_num, 12);
OFFSET_ASSERT(bltSolverState, m_idx, 16);
OFFSET_ASSERT(bltSolverState, m_unk14, 20);
OFFSET_ASSERT(bltSolverState, m_pRecords, 24);
OFFSET_ASSERT(bltSolverState, m_isEnabled, 32);
OFFSET_ASSERT(bltSolverState, m_unk21, 33);
OFFSET_ASSERT(bltSolverState, m_subNum, 44);
OFFSET_ASSERT(bltSolverState, m_subIdx, 48);
OFFSET_ASSERT(bltSolverState, m_unk34, 52);
OFFSET_ASSERT(bltSolverState, m_pSub, 56);
OFFSET_ASSERT(bltSolverState, m_isDirty, 64);
OFFSET_ASSERT(bltSolverState, m_unk41, 65);
OFFSET_ASSERT(bltSolverState, m_count, 76);
OFFSET_ASSERT(bltSolverState, m_state, 80);
OFFSET_ASSERT(bltSolverState, m_unk54, 84);
OFFSET_ASSERT(bltSolverState, m_pEntries, 88);
OFFSET_ASSERT(bltSolverState, m_isLocked, 96);
OFFSET_ASSERT(bltSolverState, m_unk61, 97);
OFFSET_ASSERT(bltSolverState, m_maxNum, 108);
OFFSET_ASSERT(bltSolverState, m_curNum, 112);
OFFSET_ASSERT(bltSolverState, m_unk74, 116);
OFFSET_ASSERT(bltSolverState, m_pIndices, 120);
OFFSET_ASSERT(bltSolverState, m_hasIndices, 128);
OFFSET_ASSERT(bltSolverState, m_unk81, 129);
OFFSET_ASSERT(bltSolverState, m_maxCount, 140);
OFFSET_ASSERT(bltSolverState, m_curCount, 144);
OFFSET_ASSERT(bltSolverState, m_unk94, 148);
OFFSET_ASSERT(bltSolverState, m_pCounts, 152);
OFFSET_ASSERT(bltSolverState, m_hasCounts, 160);
OFFSET_ASSERT(bltSolverState, m_unka1, 161);
OFFSET_ASSERT(bltSolverState, m_prevLimit, 172);
OFFSET_ASSERT(bltSolverState, m_limit, 176);
OFFSET_ASSERT(bltSolverState, m_unkb4, 180);
OFFSET_ASSERT(bltSolverState, m_pHandles, 184);
OFFSET_ASSERT(bltSolverState, m_isBusy, 192);
OFFSET_ASSERT(bltSolverState, m_unkc1, 193);
OFFSET_ASSERT(bltSolverState, m_pOwner, 200);

/// Size 0x18.
typedef struct bltSupportBatch_tag
{
    u8 unk0[20]; ///< 0x0
    s32 num; ///< 0x14
} bltSupportBatch;
SIZE_ASSERT(bltSupportBatch, 24);
OFFSET_ASSERT(bltSupportBatch, unk0, 0);
OFFSET_ASSERT(bltSupportBatch, num, 20);

class btSequentialImpulseConstraintSolver
{
public:
    // layout unknown: no IDB struct
    ~btSequentialImpulseConstraintSolver();
    f32 solveGroupCacheFriendlySetup(btCollisionObject **a0, s32 a1, btPersistentManifold **a2, s32 a3, btTypedConstraint **a4, s32 a5, btContactSolverInfo const&a6, btIDebugDraw *a7, btStackAlloc *a8);
    void solveGroupCacheFriendlySplitImpulseIterations(btCollisionObject **a0, s32 a1, btPersistentManifold **a2, s32 a3, btTypedConstraint **a4, s32 a5, btContactSolverInfo const&a6, btIDebugDraw *a7, btStackAlloc *a8);
    f32 solveGroupCacheFriendlyIterations(btCollisionObject **a0, s32 a1, btPersistentManifold **a2, s32 a3, btTypedConstraint **a4, s32 a5, btContactSolverInfo const&a6, btIDebugDraw *a7, btStackAlloc *a8);
    f32 solveGroupCacheFriendlyFinish(btCollisionObject **a0, s32 a1, btPersistentManifold **a2, s32 a3, btTypedConstraint **a4, s32 a5, btContactSolverInfo const&a6, btIDebugDraw *a7, btStackAlloc *a8);
    f32 solveGroup(btCollisionObject **a0, s32 a1, btPersistentManifold **a2, s32 a3, btTypedConstraint **a4, s32 a5, btContactSolverInfo const&a6, btIDebugDraw *a7, btStackAlloc *a8, btDispatcher *a9);
    s64 reset();
};

/// Size 0x90.
typedef struct bulletBodyTransform_tag
{
    f32 pointAz; ///< 0x0
    f32 pointAx; ///< 0x4
    f32 pointAy; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 pointBx; ///< 0x10
    f32 pointBy; ///< 0x14
    f32 pointBz; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 pointCx; ///< 0x20
    f32 pointCy; ///< 0x24
    f32 pointCz; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 pointDx; ///< 0x30
    f32 pointDy; ///< 0x34
    f32 pointDz; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 pointEx; ///< 0x40
    f32 pointEy; ///< 0x44
    f32 pointEz; ///< 0x48
    u8 unk4c[8]; ///< 0x4C
    f32 impulse; ///< 0x54
    u8 unk58[4]; ///< 0x58
    f32 impulseLimit; ///< 0x5C
    u8 unk60[32]; ///< 0x60
    f32 minA; ///< 0x80
    f32 minB; ///< 0x84
    f32 limitLo; ///< 0x88
    f32 limitHi; ///< 0x8C
} bulletBodyTransform;
SIZE_ASSERT(bulletBodyTransform, 144);
OFFSET_ASSERT(bulletBodyTransform, pointAz, 0);
OFFSET_ASSERT(bulletBodyTransform, pointAx, 4);
OFFSET_ASSERT(bulletBodyTransform, pointAy, 8);
OFFSET_ASSERT(bulletBodyTransform, unkc, 12);
OFFSET_ASSERT(bulletBodyTransform, pointBx, 16);
OFFSET_ASSERT(bulletBodyTransform, pointBy, 20);
OFFSET_ASSERT(bulletBodyTransform, pointBz, 24);
OFFSET_ASSERT(bulletBodyTransform, unk1c, 28);
OFFSET_ASSERT(bulletBodyTransform, pointCx, 32);
OFFSET_ASSERT(bulletBodyTransform, pointCy, 36);
OFFSET_ASSERT(bulletBodyTransform, pointCz, 40);
OFFSET_ASSERT(bulletBodyTransform, unk2c, 44);
OFFSET_ASSERT(bulletBodyTransform, pointDx, 48);
OFFSET_ASSERT(bulletBodyTransform, pointDy, 52);
OFFSET_ASSERT(bulletBodyTransform, pointDz, 56);
OFFSET_ASSERT(bulletBodyTransform, unk3c, 60);
OFFSET_ASSERT(bulletBodyTransform, pointEx, 64);
OFFSET_ASSERT(bulletBodyTransform, pointEy, 68);
OFFSET_ASSERT(bulletBodyTransform, pointEz, 72);
OFFSET_ASSERT(bulletBodyTransform, unk4c, 76);
OFFSET_ASSERT(bulletBodyTransform, impulse, 84);
OFFSET_ASSERT(bulletBodyTransform, unk58, 88);
OFFSET_ASSERT(bulletBodyTransform, impulseLimit, 92);
OFFSET_ASSERT(bulletBodyTransform, unk60, 96);
OFFSET_ASSERT(bulletBodyTransform, minA, 128);
OFFSET_ASSERT(bulletBodyTransform, minB, 132);
OFFSET_ASSERT(bulletBodyTransform, limitLo, 136);
OFFSET_ASSERT(bulletBodyTransform, limitHi, 140);

/// Size 0x48.
typedef struct bulletContactParams_tag
{
    u8 unk0[12]; ///< 0x0
    f32 invMass; ///< 0xC
    u8 unk10[16]; ///< 0x10
    f32 restitution; ///< 0x20
    u8 unk24[8]; ///< 0x24
    s32 hasLimit; ///< 0x2C
    f32 limit; ///< 0x30
    f32 friction; ///< 0x34
    f32 timeScale; ///< 0x38
    u8 flags; ///< 0x3C
    u8 unk3d[3]; ///< 0x3D
    s32 maxCount; ///< 0x40
    u8 unk44[4]; ///< 0x44
} bulletContactParams;
SIZE_ASSERT(bulletContactParams, 72);
OFFSET_ASSERT(bulletContactParams, unk0, 0);
OFFSET_ASSERT(bulletContactParams, invMass, 12);
OFFSET_ASSERT(bulletContactParams, unk10, 16);
OFFSET_ASSERT(bulletContactParams, restitution, 32);
OFFSET_ASSERT(bulletContactParams, unk24, 36);
OFFSET_ASSERT(bulletContactParams, hasLimit, 44);
OFFSET_ASSERT(bulletContactParams, limit, 48);
OFFSET_ASSERT(bulletContactParams, friction, 52);
OFFSET_ASSERT(bulletContactParams, timeScale, 56);
OFFSET_ASSERT(bulletContactParams, flags, 60);
OFFSET_ASSERT(bulletContactParams, unk3d, 61);
OFFSET_ASSERT(bulletContactParams, maxCount, 64);
OFFSET_ASSERT(bulletContactParams, unk44, 68);

/// Size 0x100.
typedef struct bulletContactState_tag
{
    u8 unk0[8]; ///< 0x0
    f32 localAX; ///< 0x8
    f32 localAY; ///< 0xC
    f32 localAZ; ///< 0x10
    u8 unk14[4]; ///< 0x14
    f32 localBX; ///< 0x18
    f32 localBY; ///< 0x1C
    f32 localBZ; ///< 0x20
    u8 unk24[4]; ///< 0x24
    f32 normalX; ///< 0x28
    f32 normalY; ///< 0x2C
    f32 normalZ; ///< 0x30
    u8 unk34[4]; ///< 0x34
    f32 posX; ///< 0x38
    f32 posY; ///< 0x3C
    f32 posZ; ///< 0x40
    u8 unk44[100]; ///< 0x44
    f32 scaleX; ///< 0xA8
    f32 scaleY; ///< 0xAC
    f32 scaleZ; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
    s32 hasHit; ///< 0xB8
    u8 unkbc[64]; ///< 0xBC
    s32 flags; ///< 0xFC
} bulletContactState;
SIZE_ASSERT(bulletContactState, 256);
OFFSET_ASSERT(bulletContactState, unk0, 0);
OFFSET_ASSERT(bulletContactState, localAX, 8);
OFFSET_ASSERT(bulletContactState, localAY, 12);
OFFSET_ASSERT(bulletContactState, localAZ, 16);
OFFSET_ASSERT(bulletContactState, unk14, 20);
OFFSET_ASSERT(bulletContactState, localBX, 24);
OFFSET_ASSERT(bulletContactState, localBY, 28);
OFFSET_ASSERT(bulletContactState, localBZ, 32);
OFFSET_ASSERT(bulletContactState, unk24, 36);
OFFSET_ASSERT(bulletContactState, normalX, 40);
OFFSET_ASSERT(bulletContactState, normalY, 44);
OFFSET_ASSERT(bulletContactState, normalZ, 48);
OFFSET_ASSERT(bulletContactState, unk34, 52);
OFFSET_ASSERT(bulletContactState, posX, 56);
OFFSET_ASSERT(bulletContactState, posY, 60);
OFFSET_ASSERT(bulletContactState, posZ, 64);
OFFSET_ASSERT(bulletContactState, unk44, 68);
OFFSET_ASSERT(bulletContactState, scaleX, 168);
OFFSET_ASSERT(bulletContactState, scaleY, 172);
OFFSET_ASSERT(bulletContactState, scaleZ, 176);
OFFSET_ASSERT(bulletContactState, unkb4, 180);
OFFSET_ASSERT(bulletContactState, hasHit, 184);
OFFSET_ASSERT(bulletContactState, unkbc, 188);
OFFSET_ASSERT(bulletContactState, flags, 252);

/// Size 0x90.
typedef struct bulletJointTransform_tag
{
    f32 dirZ; ///< 0x0
    f32 dirX; ///< 0x4
    f32 dirY; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 rotXx; ///< 0x20
    f32 rotXy; ///< 0x24
    f32 rotXz; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 rotYx; ///< 0x30
    f32 rotYy; ///< 0x34
    f32 rotYz; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 rotZx; ///< 0x40
    f32 rotZy; ///< 0x44
    f32 rotZz; ///< 0x48
    u8 unk4c[8]; ///< 0x4C
    f32 damping; ///< 0x54
    u8 unk58[4]; ///< 0x58
    f32 timeStep; ///< 0x5C
    u8 unk60[32]; ///< 0x60
    f32 velX; ///< 0x80
    f32 velY; ///< 0x84
    f32 velZ; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
} bulletJointTransform;
SIZE_ASSERT(bulletJointTransform, 144);
OFFSET_ASSERT(bulletJointTransform, dirZ, 0);
OFFSET_ASSERT(bulletJointTransform, dirX, 4);
OFFSET_ASSERT(bulletJointTransform, dirY, 8);
OFFSET_ASSERT(bulletJointTransform, unkc, 12);
OFFSET_ASSERT(bulletJointTransform, posX, 16);
OFFSET_ASSERT(bulletJointTransform, posY, 20);
OFFSET_ASSERT(bulletJointTransform, posZ, 24);
OFFSET_ASSERT(bulletJointTransform, unk1c, 28);
OFFSET_ASSERT(bulletJointTransform, rotXx, 32);
OFFSET_ASSERT(bulletJointTransform, rotXy, 36);
OFFSET_ASSERT(bulletJointTransform, rotXz, 40);
OFFSET_ASSERT(bulletJointTransform, unk2c, 44);
OFFSET_ASSERT(bulletJointTransform, rotYx, 48);
OFFSET_ASSERT(bulletJointTransform, rotYy, 52);
OFFSET_ASSERT(bulletJointTransform, rotYz, 56);
OFFSET_ASSERT(bulletJointTransform, unk3c, 60);
OFFSET_ASSERT(bulletJointTransform, rotZx, 64);
OFFSET_ASSERT(bulletJointTransform, rotZy, 68);
OFFSET_ASSERT(bulletJointTransform, rotZz, 72);
OFFSET_ASSERT(bulletJointTransform, unk4c, 76);
OFFSET_ASSERT(bulletJointTransform, damping, 84);
OFFSET_ASSERT(bulletJointTransform, unk58, 88);
OFFSET_ASSERT(bulletJointTransform, timeStep, 92);
OFFSET_ASSERT(bulletJointTransform, unk60, 96);
OFFSET_ASSERT(bulletJointTransform, velX, 128);
OFFSET_ASSERT(bulletJointTransform, velY, 132);
OFFSET_ASSERT(bulletJointTransform, velZ, 136);
OFFSET_ASSERT(bulletJointTransform, unk8c, 140);

/// Size 0x100.
typedef struct bulletObjectInfo_tag
{
    u8 unk0[252]; ///< 0x0
    s32 flags; ///< 0xFC
} bulletObjectInfo;
SIZE_ASSERT(bulletObjectInfo, 256);
OFFSET_ASSERT(bulletObjectInfo, unk0, 0);
OFFSET_ASSERT(bulletObjectInfo, flags, 252);

/// Size 0x100.
typedef struct bulletOtherObjectInfo_tag
{
    u8 unk0[252]; ///< 0x0
    s32 flags; ///< 0xFC
} bulletOtherObjectInfo;
SIZE_ASSERT(bulletOtherObjectInfo, 256);
OFFSET_ASSERT(bulletOtherObjectInfo, unk0, 0);
OFFSET_ASSERT(bulletOtherObjectInfo, flags, 252);

/// Size 0xD0.
typedef struct bulletRandomState_tag
{
    u8 unk0[12]; ///< 0x0
    s32 poolIndex; ///< 0xC
    u8 unk10[8]; ///< 0x10
    s64 pPool; ///< 0x18
    u8 unk20[12]; ///< 0x20
    s32 poolSize; ///< 0x2C
    u8 unk30[8]; ///< 0x30
    s64 pBodyTable; ///< 0x38
    u8 unk40[12]; ///< 0x40
    s32 mixIndex; ///< 0x4C
    u8 unk50[8]; ///< 0x50
    s64 pMixTable; ///< 0x58
    u8 unk60[24]; ///< 0x60
    s64 pIndexTable; ///< 0x78
    u8 unk80[24]; ///< 0x80
    s64 pValueTable; ///< 0x98
    u8 unka0[40]; ///< 0xA0
    s32 seed; ///< 0xC8
    u8 pad_cc[4]; ///< 0xCC
} bulletRandomState;
SIZE_ASSERT(bulletRandomState, 208);
OFFSET_ASSERT(bulletRandomState, unk0, 0);
OFFSET_ASSERT(bulletRandomState, poolIndex, 12);
OFFSET_ASSERT(bulletRandomState, unk10, 16);
OFFSET_ASSERT(bulletRandomState, pPool, 24);
OFFSET_ASSERT(bulletRandomState, unk20, 32);
OFFSET_ASSERT(bulletRandomState, poolSize, 44);
OFFSET_ASSERT(bulletRandomState, unk30, 48);
OFFSET_ASSERT(bulletRandomState, pBodyTable, 56);
OFFSET_ASSERT(bulletRandomState, unk40, 64);
OFFSET_ASSERT(bulletRandomState, mixIndex, 76);
OFFSET_ASSERT(bulletRandomState, unk50, 80);
OFFSET_ASSERT(bulletRandomState, pMixTable, 88);
OFFSET_ASSERT(bulletRandomState, unk60, 96);
OFFSET_ASSERT(bulletRandomState, pIndexTable, 120);
OFFSET_ASSERT(bulletRandomState, unk80, 128);
OFFSET_ASSERT(bulletRandomState, pValueTable, 152);
OFFSET_ASSERT(bulletRandomState, unka0, 160);
OFFSET_ASSERT(bulletRandomState, seed, 200);

/// Size 0x40.
typedef struct bulletRigidFlags_tag
{
    u8 unk0[60]; ///< 0x0
    u8 flagBits; ///< 0x3C
    u8 unk3d[3]; ///< 0x3D
} bulletRigidFlags;
SIZE_ASSERT(bulletRigidFlags, 64);
OFFSET_ASSERT(bulletRigidFlags, unk0, 0);
OFFSET_ASSERT(bulletRigidFlags, flagBits, 60);
OFFSET_ASSERT(bulletRigidFlags, unk3d, 61);

/// Size 0x260.
typedef struct bulletRigidState_tag
{
    u8 unk0[360]; ///< 0x0
    f32 invMass; ///< 0x168
    u8 unk16c[180]; ///< 0x16C
    f32 linVelX; ///< 0x220
    f32 linVelY; ///< 0x224
    f32 linVelZ; ///< 0x228
    u8 unk22c[4]; ///< 0x22C
    f32 angVelX; ///< 0x230
    f32 angVelY; ///< 0x234
    f32 angVelZ; ///< 0x238
    u8 unk23c[4]; ///< 0x23C
    f32 invInertiaX; ///< 0x240
    f32 invInertiaY; ///< 0x244
    f32 invInertiaZ; ///< 0x248
    u8 unk24c[4]; ///< 0x24C
    f32 linInvMassX; ///< 0x250
    f32 linInvMassY; ///< 0x254
    f32 linInvMassZ; ///< 0x258
    u8 unk25c[4]; ///< 0x25C
} bulletRigidState;
SIZE_ASSERT(bulletRigidState, 608);
OFFSET_ASSERT(bulletRigidState, unk0, 0);
OFFSET_ASSERT(bulletRigidState, invMass, 360);
OFFSET_ASSERT(bulletRigidState, unk16c, 364);
OFFSET_ASSERT(bulletRigidState, linVelX, 544);
OFFSET_ASSERT(bulletRigidState, linVelY, 548);
OFFSET_ASSERT(bulletRigidState, linVelZ, 552);
OFFSET_ASSERT(bulletRigidState, unk22c, 556);
OFFSET_ASSERT(bulletRigidState, angVelX, 560);
OFFSET_ASSERT(bulletRigidState, angVelY, 564);
OFFSET_ASSERT(bulletRigidState, angVelZ, 568);
OFFSET_ASSERT(bulletRigidState, unk23c, 572);
OFFSET_ASSERT(bulletRigidState, invInertiaX, 576);
OFFSET_ASSERT(bulletRigidState, invInertiaY, 580);
OFFSET_ASSERT(bulletRigidState, invInertiaZ, 584);
OFFSET_ASSERT(bulletRigidState, unk24c, 588);
OFFSET_ASSERT(bulletRigidState, linInvMassX, 592);
OFFSET_ASSERT(bulletRigidState, linInvMassY, 596);
OFFSET_ASSERT(bulletRigidState, linInvMassZ, 600);
OFFSET_ASSERT(bulletRigidState, unk25c, 604);

/// Size 0x58.
typedef struct bulletRingBuffer_tag
{
    bulletRingBuffer *pBuffer; ///< 0x0
    s8 isFull; ///< 0x8
    u8 unk9[67]; ///< 0x9
    s32 count; ///< 0x4C
    s32 limit; ///< 0x50
    u8 unk54[4]; ///< 0x54
} bulletRingBuffer;
SIZE_ASSERT(bulletRingBuffer, 88);
OFFSET_ASSERT(bulletRingBuffer, pBuffer, 0);
OFFSET_ASSERT(bulletRingBuffer, isFull, 8);
OFFSET_ASSERT(bulletRingBuffer, unk9, 9);
OFFSET_ASSERT(bulletRingBuffer, count, 76);
OFFSET_ASSERT(bulletRingBuffer, limit, 80);
OFFSET_ASSERT(bulletRingBuffer, unk54, 84);

/// Size 0x58.
typedef struct bulletShapeInfo_tag
{
    u8 unk0[84]; ///< 0x0
    s32 shapeKind; ///< 0x54
} bulletShapeInfo;
SIZE_ASSERT(bulletShapeInfo, 88);
OFFSET_ASSERT(bulletShapeInfo, unk0, 0);
OFFSET_ASSERT(bulletShapeInfo, shapeKind, 84);

/// Size 0x250.
typedef struct bulletSlotBody_tag
{
    u8 unk0[360]; ///< 0x0
    f32 invMass; ///< 0x168
    f32 invInertiaX; ///< 0x16C
    f32 invInertiaY; ///< 0x170
    f32 invInertiaZ; ///< 0x174
    u8 unk178[168]; ///< 0x178
    f32 linVelX; ///< 0x220
    f32 linVelY; ///< 0x224
    f32 linVelZ; ///< 0x228
    u8 unk22c[4]; ///< 0x22C
    f32 angVelX; ///< 0x230
    f32 angVelY; ///< 0x234
    f32 angVelZ; ///< 0x238
    u8 unk23c[4]; ///< 0x23C
    f32 axisX; ///< 0x240
    f32 axisY; ///< 0x244
    f32 axisZ; ///< 0x248
    u8 unk24c[4]; ///< 0x24C
} bulletSlotBody;
SIZE_ASSERT(bulletSlotBody, 592);
OFFSET_ASSERT(bulletSlotBody, unk0, 0);
OFFSET_ASSERT(bulletSlotBody, invMass, 360);
OFFSET_ASSERT(bulletSlotBody, invInertiaX, 364);
OFFSET_ASSERT(bulletSlotBody, invInertiaY, 368);
OFFSET_ASSERT(bulletSlotBody, invInertiaZ, 372);
OFFSET_ASSERT(bulletSlotBody, unk178, 376);
OFFSET_ASSERT(bulletSlotBody, linVelX, 544);
OFFSET_ASSERT(bulletSlotBody, linVelY, 548);
OFFSET_ASSERT(bulletSlotBody, linVelZ, 552);
OFFSET_ASSERT(bulletSlotBody, unk22c, 556);
OFFSET_ASSERT(bulletSlotBody, angVelX, 560);
OFFSET_ASSERT(bulletSlotBody, angVelY, 564);
OFFSET_ASSERT(bulletSlotBody, angVelZ, 568);
OFFSET_ASSERT(bulletSlotBody, unk23c, 572);
OFFSET_ASSERT(bulletSlotBody, axisX, 576);
OFFSET_ASSERT(bulletSlotBody, axisY, 580);
OFFSET_ASSERT(bulletSlotBody, axisZ, 584);
OFFSET_ASSERT(bulletSlotBody, unk24c, 588);

/// Size 0x40.
typedef struct bulletSlotFlags_tag
{
    u8 unk0[56]; ///< 0x0
    f32 scaleMul; ///< 0x38
    u8 flagBits; ///< 0x3C
    u8 pad_3d[3]; ///< 0x3D
} bulletSlotFlags;
SIZE_ASSERT(bulletSlotFlags, 64);
OFFSET_ASSERT(bulletSlotFlags, unk0, 0);
OFFSET_ASSERT(bulletSlotFlags, scaleMul, 56);
OFFSET_ASSERT(bulletSlotFlags, flagBits, 60);

/// Size 0x88.
typedef struct bulletSlotScale_tag
{
    u8 unk0[128]; ///< 0x0
    f32 scaleA; ///< 0x80
    f32 scaleB; ///< 0x84
} bulletSlotScale;
SIZE_ASSERT(bulletSlotScale, 136);
OFFSET_ASSERT(bulletSlotScale, unk0, 0);
OFFSET_ASSERT(bulletSlotScale, scaleA, 128);
OFFSET_ASSERT(bulletSlotScale, scaleB, 132);

/// Size 0x68.
typedef struct bulletSlotSet_tag
{
    u8 unk0[100]; ///< 0x0
    s32 slotIndex; ///< 0x64
} bulletSlotSet;
SIZE_ASSERT(bulletSlotSet, 104);
OFFSET_ASSERT(bulletSlotSet, unk0, 0);
OFFSET_ASSERT(bulletSlotSet, slotIndex, 100);

/// Size 0x60.
typedef struct bulletSlotTable_tag
{
    u8 unk0[88]; ///< 0x0
    s64 pSlots; ///< 0x58
} bulletSlotTable;
SIZE_ASSERT(bulletSlotTable, 96);
OFFSET_ASSERT(bulletSlotTable, unk0, 0);
OFFSET_ASSERT(bulletSlotTable, pSlots, 88);

/// Size 0x280.
typedef struct bulletSolverBody_tag
{
    u8 unk0[360]; ///< 0x0
    f32 invMass; ///< 0x168
    u8 unk16c[212]; ///< 0x16C
    f32 pushX; ///< 0x240
    f32 pushY; ///< 0x244
    f32 pushZ; ///< 0x248
    u8 unk24c[4]; ///< 0x24C
    f32 jacX; ///< 0x250
    f32 jacY; ///< 0x254
    f32 jacZ; ///< 0x258
    u8 unk25c[4]; ///< 0x25C
    f32 accX; ///< 0x260
    f32 accY; ///< 0x264
    f32 accZ; ///< 0x268
    u8 unk26c[4]; ///< 0x26C
    f32 angX; ///< 0x270
    f32 angY; ///< 0x274
    f32 angZ; ///< 0x278
    u8 unk27c[4]; ///< 0x27C
} bulletSolverBody;
SIZE_ASSERT(bulletSolverBody, 640);
OFFSET_ASSERT(bulletSolverBody, unk0, 0);
OFFSET_ASSERT(bulletSolverBody, invMass, 360);
OFFSET_ASSERT(bulletSolverBody, unk16c, 364);
OFFSET_ASSERT(bulletSolverBody, pushX, 576);
OFFSET_ASSERT(bulletSolverBody, pushY, 580);
OFFSET_ASSERT(bulletSolverBody, pushZ, 584);
OFFSET_ASSERT(bulletSolverBody, unk24c, 588);
OFFSET_ASSERT(bulletSolverBody, jacX, 592);
OFFSET_ASSERT(bulletSolverBody, jacY, 596);
OFFSET_ASSERT(bulletSolverBody, jacZ, 600);
OFFSET_ASSERT(bulletSolverBody, unk25c, 604);
OFFSET_ASSERT(bulletSolverBody, accX, 608);
OFFSET_ASSERT(bulletSolverBody, accY, 612);
OFFSET_ASSERT(bulletSolverBody, accZ, 616);
OFFSET_ASSERT(bulletSolverBody, unk26c, 620);
OFFSET_ASSERT(bulletSolverBody, angX, 624);
OFFSET_ASSERT(bulletSolverBody, angY, 628);
OFFSET_ASSERT(bulletSolverBody, angZ, 632);
OFFSET_ASSERT(bulletSolverBody, unk27c, 636);

/// Size 0x98.
typedef struct bulletSolverTransform_tag
{
    f32 rowZ; ///< 0x0
    f32 rowX; ///< 0x4
    f32 rowY; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 jacX; ///< 0x10
    f32 jacY; ///< 0x14
    f32 jacZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 angX; ///< 0x20
    f32 angY; ///< 0x24
    f32 angZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 massX; ///< 0x30
    f32 massY; ///< 0x34
    f32 massZ; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 dualX; ///< 0x40
    f32 dualY; ///< 0x44
    f32 dualZ; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    f32 limit; ///< 0x50
    u8 unk54[8]; ///< 0x54
    f32 bias; ///< 0x5C
    u8 unk60[36]; ///< 0x60
    f32 slope; ///< 0x84
    f32 lowLimit; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    f32 highLimit; ///< 0x90
    u8 unk94[4]; ///< 0x94
} bulletSolverTransform;
SIZE_ASSERT(bulletSolverTransform, 152);
OFFSET_ASSERT(bulletSolverTransform, rowZ, 0);
OFFSET_ASSERT(bulletSolverTransform, rowX, 4);
OFFSET_ASSERT(bulletSolverTransform, rowY, 8);
OFFSET_ASSERT(bulletSolverTransform, unkc, 12);
OFFSET_ASSERT(bulletSolverTransform, jacX, 16);
OFFSET_ASSERT(bulletSolverTransform, jacY, 20);
OFFSET_ASSERT(bulletSolverTransform, jacZ, 24);
OFFSET_ASSERT(bulletSolverTransform, unk1c, 28);
OFFSET_ASSERT(bulletSolverTransform, angX, 32);
OFFSET_ASSERT(bulletSolverTransform, angY, 36);
OFFSET_ASSERT(bulletSolverTransform, angZ, 40);
OFFSET_ASSERT(bulletSolverTransform, unk2c, 44);
OFFSET_ASSERT(bulletSolverTransform, massX, 48);
OFFSET_ASSERT(bulletSolverTransform, massY, 52);
OFFSET_ASSERT(bulletSolverTransform, massZ, 56);
OFFSET_ASSERT(bulletSolverTransform, unk3c, 60);
OFFSET_ASSERT(bulletSolverTransform, dualX, 64);
OFFSET_ASSERT(bulletSolverTransform, dualY, 68);
OFFSET_ASSERT(bulletSolverTransform, dualZ, 72);
OFFSET_ASSERT(bulletSolverTransform, unk4c, 76);
OFFSET_ASSERT(bulletSolverTransform, limit, 80);
OFFSET_ASSERT(bulletSolverTransform, unk54, 84);
OFFSET_ASSERT(bulletSolverTransform, bias, 92);
OFFSET_ASSERT(bulletSolverTransform, unk60, 96);
OFFSET_ASSERT(bulletSolverTransform, slope, 132);
OFFSET_ASSERT(bulletSolverTransform, lowLimit, 136);
OFFSET_ASSERT(bulletSolverTransform, unk8c, 140);
OFFSET_ASSERT(bulletSolverTransform, highLimit, 144);
OFFSET_ASSERT(bulletSolverTransform, unk94, 148);

/// Size 0x288.
typedef struct bulletStaticRigidBody_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[20]; ///< 0x8
    s32 unk1c; ///< 0x1C
    u8 unk20[36]; ///< 0x20
    s32 unk44; ///< 0x44
    u8 unk48[128]; ///< 0x48
    s64 unkc8; ///< 0xC8
    u8 unkd0[8]; ///< 0xD0
    s64 unkd8; ///< 0xD8
    u8 unke0[28]; ///< 0xE0
    s32 unkfc; ///< 0xFC
    s64 unk100; ///< 0x100
    u8 unk108[16]; ///< 0x108
    f32 unk118; ///< 0x118
    s32 unk11c; ///< 0x11C
    f32 unk120; ///< 0x120
    s32 unk124; ///< 0x124
    s32 unk128; ///< 0x128
    f32 unk12c; ///< 0x12C
    f32 unk130; ///< 0x130
    s32 unk134; ///< 0x134
    s32 unk138; ///< 0x138
    f32 unk13c; ///< 0x13C
    f32 unk140; ///< 0x140
    s32 unk144; ///< 0x144
    u8 unk148[32]; ///< 0x148
    f32 unk168; ///< 0x168
    f32 unk16c; ///< 0x16C
    f32 unk170; ///< 0x170
    s32 unk174; ///< 0x174
    u8 unk178[8]; ///< 0x178
    f32 unk180; ///< 0x180
    f32 unk184; ///< 0x184
    s32 unk188; ///< 0x188
    f32 unk18c; ///< 0x18C
    f32 unk190; ///< 0x190
    f32 unk194; ///< 0x194
    s32 unk198; ///< 0x198
    f32 unk19c; ///< 0x19C
    f32 unk1a0; ///< 0x1A0
    f32 unk1a4; ///< 0x1A4
    s32 unk1a8; ///< 0x1A8
    u8 unk1ac[32]; ///< 0x1AC
    s32 unk1cc; ///< 0x1CC
    s32 unk1d0; ///< 0x1D0
    u8 unk1d4; ///< 0x1D4
    u8 unk1d5[3]; ///< 0x1D5
    s32 unk1d8; ///< 0x1D8
    s32 unk1dc; ///< 0x1DC
    s32 unk1e0; ///< 0x1E0
    s32 unk1e4; ///< 0x1E4
    s32 unk1e8; ///< 0x1E8
    s32 unk1ec; ///< 0x1EC
    u8 unk1f0[24]; ///< 0x1F0
    s64 unk208; ///< 0x208
    u8 unk210; ///< 0x210
    u8 unk211[63]; ///< 0x211
    f32 unk250; ///< 0x250
    f32 unk254; ///< 0x254
    f32 unk258; ///< 0x258
    u8 unk25c[44]; ///< 0x25C
} bulletStaticRigidBody_t;
SIZE_ASSERT(bulletStaticRigidBody_t, 648);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk0, 0);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk8, 8);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk1c, 28);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk20, 32);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk44, 68);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk48, 72);
OFFSET_ASSERT(bulletStaticRigidBody_t, unkc8, 200);
OFFSET_ASSERT(bulletStaticRigidBody_t, unkd0, 208);
OFFSET_ASSERT(bulletStaticRigidBody_t, unkd8, 216);
OFFSET_ASSERT(bulletStaticRigidBody_t, unke0, 224);
OFFSET_ASSERT(bulletStaticRigidBody_t, unkfc, 252);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk100, 256);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk108, 264);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk118, 280);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk11c, 284);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk120, 288);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk124, 292);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk128, 296);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk12c, 300);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk130, 304);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk134, 308);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk138, 312);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk13c, 316);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk140, 320);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk144, 324);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk148, 328);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk168, 360);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk16c, 364);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk170, 368);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk174, 372);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk178, 376);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk180, 384);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk184, 388);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk188, 392);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk18c, 396);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk190, 400);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk194, 404);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk198, 408);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk19c, 412);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk1a0, 416);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk1a4, 420);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk1a8, 424);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk1ac, 428);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk1cc, 460);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk1d0, 464);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk1d4, 468);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk1d5, 469);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk1d8, 472);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk1dc, 476);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk1e0, 480);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk1e4, 484);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk1e8, 488);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk1ec, 492);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk1f0, 496);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk208, 520);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk210, 528);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk211, 529);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk250, 592);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk254, 596);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk258, 600);
OFFSET_ASSERT(bulletStaticRigidBody_t, unk25c, 604);

/// Size 0x10.
typedef struct bulletVector4_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    s32 w; ///< 0xC
} bulletVector4;
SIZE_ASSERT(bulletVector4, 16);
OFFSET_ASSERT(bulletVector4, x, 0);
OFFSET_ASSERT(bulletVector4, y, 4);
OFFSET_ASSERT(bulletVector4, z, 8);
OFFSET_ASSERT(bulletVector4, w, 12);

/// Size 0x4A0.
typedef struct bulletWorldState_tag
{
    f32 contactList; ///< 0x0
    u8 unk4[128]; ///< 0x4
    u8 contactBuf[1028]; ///< 0x84
    s64 pStateA; ///< 0x488
    s64 pStateB; ///< 0x490
    s32 contactCount; ///< 0x498
    u8 unk49c[4]; ///< 0x49C
} bulletWorldState;
SIZE_ASSERT(bulletWorldState, 1184);
OFFSET_ASSERT(bulletWorldState, contactList, 0);
OFFSET_ASSERT(bulletWorldState, unk4, 4);
OFFSET_ASSERT(bulletWorldState, contactBuf, 132);
OFFSET_ASSERT(bulletWorldState, pStateA, 1160);
OFFSET_ASSERT(bulletWorldState, pStateB, 1168);
OFFSET_ASSERT(bulletWorldState, contactCount, 1176);
OFFSET_ASSERT(bulletWorldState, unk49c, 1180);

extern "C" {
f32 bulletContactImpulseApply(s64 world, bulletRigidState *rigidA, bulletRigidState *rigidB, bulletBodyTransform *contact);
f32 bulletJointImpulseApply(s64 world, bulletRigidState *rigidA, bulletRigidState *rigidB, bulletJointTransform *joint);
f32 bulletSolverRowStep(f32 dt, s64 unusedArg, bulletSolverBody *bodyA, bulletSolverBody *bodyB, bulletSolverTransform *row);
f32 bulletRigidBodySetup(f32 mass, f32 dt, f32 damping, s64 unusedArg, s64 body, s64 transform, s64 a7, s64 a8, bulletShapeInfo *shape, gameVec3Ref *linVel, gameVec3Ref *angVel, bulletObjectInfo *objA, bulletOtherObjectInfo *objB);
s64 bulletRingBufferAppend(bulletRingBuffer *buffer, s64 a1, f32 a3, f32 a4, f32 a5, s64 a6, s64 a7, s64 a8, s64 a9, f32 *a10, f32 *a11, s64 a12, s64 a13);
void bulletContactSolveRow(s64 world, s64 row, bulletContactState *stateA, bulletContactState *stateB, s64 unusedArg, bulletContactParams *params, bulletVector4 *a7, f32 *a8, f32 *a9, bulletVector4 *a10, bulletVector4 *a11);
void bulletSlotApplyImpulse(bulletSlotTable *table, bulletSlotSet *set, bulletSlotBody *bodyA, bulletSlotBody *bodyB, bulletSlotScale *scale, bulletSlotFlags *flags);
void bulletWorldStep(s64 world, bulletWorldState *state, bulletRigidFlags *flags);
f32 bulletSolverIterate(bulletRandomState *solver, char flags, s64 a3, s64 a4, s64 a5, s64 a6, u64 **a7, s32 iterations, s64 info);
extern void(*bulletRigidBodyDtor)(s64) HIDDEN;
extern bulletStaticRigidBody_t bulletStaticRigidBody HIDDEN;
}
