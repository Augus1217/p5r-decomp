#pragma once

#include "types.h"
#include "forward.h"

struct bltCollisionObjectRef_tag
{
    s64 pObject;
};
SIZE_ASSERT(bltCollisionObjectRef_tag, 8);
OFFSET_ASSERT(bltCollisionObjectRef_tag, pObject, 0);

struct bltCollisionShapeInfo_tag
{
    u8 unk0[12];
    f32 stepTime;
    u8 unk10[28];
    s32 hasCollision;
    u8 unk30[12];
    u8 flags;
    u8 unk3d[3];
};
SIZE_ASSERT(bltCollisionShapeInfo_tag, 64);
OFFSET_ASSERT(bltCollisionShapeInfo_tag, unk0, 0);
OFFSET_ASSERT(bltCollisionShapeInfo_tag, stepTime, 12);
OFFSET_ASSERT(bltCollisionShapeInfo_tag, unk10, 16);
OFFSET_ASSERT(bltCollisionShapeInfo_tag, hasCollision, 44);
OFFSET_ASSERT(bltCollisionShapeInfo_tag, unk30, 48);
OFFSET_ASSERT(bltCollisionShapeInfo_tag, flags, 60);
OFFSET_ASSERT(bltCollisionShapeInfo_tag, unk3d, 61);

struct bltContactQuery_tag
{
    u8 unk0[20];
    s32 numPoints;
    u8 unk18[20];
    s32 hasFilter;
    u8 unk30[13];
    u8 queryFlags;
    u8 unk3e[2];
};
SIZE_ASSERT(bltContactQuery_tag, 64);
OFFSET_ASSERT(bltContactQuery_tag, unk0, 0);
OFFSET_ASSERT(bltContactQuery_tag, numPoints, 20);
OFFSET_ASSERT(bltContactQuery_tag, unk18, 24);
OFFSET_ASSERT(bltContactQuery_tag, hasFilter, 44);
OFFSET_ASSERT(bltContactQuery_tag, unk30, 48);
OFFSET_ASSERT(bltContactQuery_tag, queryFlags, 61);
OFFSET_ASSERT(bltContactQuery_tag, unk3e, 62);

struct bltDispatcherInfo_tag
{
    u8 unk0[4];
    s32 numWorkers;
    u8 unk8[4];
    f32 timeStep;
    u8 unk10[4];
    s32 maxIterations;
    u8 unk18[8];
    s32 flags;
    u8 unk24[4];
    s32 poolSize;
    s32 enableCache;
};
SIZE_ASSERT(bltDispatcherInfo_tag, 48);
OFFSET_ASSERT(bltDispatcherInfo_tag, unk0, 0);
OFFSET_ASSERT(bltDispatcherInfo_tag, numWorkers, 4);
OFFSET_ASSERT(bltDispatcherInfo_tag, unk8, 8);
OFFSET_ASSERT(bltDispatcherInfo_tag, timeStep, 12);
OFFSET_ASSERT(bltDispatcherInfo_tag, unk10, 16);
OFFSET_ASSERT(bltDispatcherInfo_tag, maxIterations, 20);
OFFSET_ASSERT(bltDispatcherInfo_tag, unk18, 24);
OFFSET_ASSERT(bltDispatcherInfo_tag, flags, 32);
OFFSET_ASSERT(bltDispatcherInfo_tag, unk24, 36);
OFFSET_ASSERT(bltDispatcherInfo_tag, poolSize, 40);
OFFSET_ASSERT(bltDispatcherInfo_tag, enableCache, 44);

struct bltOverlapPairCache_tag
{
    s64 pVtable;
    u8 unk8[16];
    s64 pFirst;
    u8 hasFirst;
    u8 unk21[23];
    s64 pSecond;
    u8 hasSecond;
    u8 unk41[23];
    s64 pThird;
    u8 hasThird;
    u8 unk61[23];
    s64 pFourth;
    u8 hasFourth;
    u8 unk81[23];
    s64 pFifth;
    u8 hasFifth;
    u8 unka1[23];
    s64 pSixth;
    u8 hasSixth;
    u8 unkc1[7];
};
SIZE_ASSERT(bltOverlapPairCache_tag, 200);
OFFSET_ASSERT(bltOverlapPairCache_tag, pVtable, 0);
OFFSET_ASSERT(bltOverlapPairCache_tag, unk8, 8);
OFFSET_ASSERT(bltOverlapPairCache_tag, pFirst, 24);
OFFSET_ASSERT(bltOverlapPairCache_tag, hasFirst, 32);
OFFSET_ASSERT(bltOverlapPairCache_tag, unk21, 33);
OFFSET_ASSERT(bltOverlapPairCache_tag, pSecond, 56);
OFFSET_ASSERT(bltOverlapPairCache_tag, hasSecond, 64);
OFFSET_ASSERT(bltOverlapPairCache_tag, unk41, 65);
OFFSET_ASSERT(bltOverlapPairCache_tag, pThird, 88);
OFFSET_ASSERT(bltOverlapPairCache_tag, hasThird, 96);
OFFSET_ASSERT(bltOverlapPairCache_tag, unk61, 97);
OFFSET_ASSERT(bltOverlapPairCache_tag, pFourth, 120);
OFFSET_ASSERT(bltOverlapPairCache_tag, hasFourth, 128);
OFFSET_ASSERT(bltOverlapPairCache_tag, unk81, 129);
OFFSET_ASSERT(bltOverlapPairCache_tag, pFifth, 152);
OFFSET_ASSERT(bltOverlapPairCache_tag, hasFifth, 160);
OFFSET_ASSERT(bltOverlapPairCache_tag, unka1, 161);
OFFSET_ASSERT(bltOverlapPairCache_tag, pSixth, 184);
OFFSET_ASSERT(bltOverlapPairCache_tag, hasSixth, 192);
OFFSET_ASSERT(bltOverlapPairCache_tag, unkc1, 193);

struct bltSolverState_fields
{
    u8 m_unk8[4];
    s32 m_num;
    s32 m_idx;
    u8 m_unk14[4];
    s64 m_pRecords;
    u8 m_isEnabled;
    u8 m_unk21[11];
    s32 m_subNum;
    s32 m_subIdx;
    u8 m_unk34[4];
    s64 m_pSub;
    u8 m_isDirty;
    u8 m_unk41[11];
    s32 m_count;
    s32 m_state;
    u8 m_unk54[4];
    s64 m_pEntries;
    u8 m_isLocked;
    u8 m_unk61[11];
    s32 m_maxNum;
    s32 m_curNum;
    u8 m_unk74[4];
    s64 m_pIndices;
    u8 m_hasIndices;
    u8 m_unk81[11];
    s32 m_maxCount;
    s32 m_curCount;
    u8 m_unk94[4];
    s64 m_pCounts;
    u8 m_hasCounts;
    u8 m_unka1[11];
    s32 m_prevLimit;
    s32 m_limit;
    u8 m_unkb4[4];
    s64 m_pHandles;
    u8 m_isBusy;
    u8 m_unkc1[7];
    s64 m_pOwner;
};
SIZE_ASSERT(bltSolverState_fields, 200);
OFFSET_ASSERT(bltSolverState_fields, m_unk8, 0);
OFFSET_ASSERT(bltSolverState_fields, m_num, 4);
OFFSET_ASSERT(bltSolverState_fields, m_idx, 8);
OFFSET_ASSERT(bltSolverState_fields, m_unk14, 12);
OFFSET_ASSERT(bltSolverState_fields, m_pRecords, 16);
OFFSET_ASSERT(bltSolverState_fields, m_isEnabled, 24);
OFFSET_ASSERT(bltSolverState_fields, m_unk21, 25);
OFFSET_ASSERT(bltSolverState_fields, m_subNum, 36);
OFFSET_ASSERT(bltSolverState_fields, m_subIdx, 40);
OFFSET_ASSERT(bltSolverState_fields, m_unk34, 44);
OFFSET_ASSERT(bltSolverState_fields, m_pSub, 48);
OFFSET_ASSERT(bltSolverState_fields, m_isDirty, 56);
OFFSET_ASSERT(bltSolverState_fields, m_unk41, 57);
OFFSET_ASSERT(bltSolverState_fields, m_count, 68);
OFFSET_ASSERT(bltSolverState_fields, m_state, 72);
OFFSET_ASSERT(bltSolverState_fields, m_unk54, 76);
OFFSET_ASSERT(bltSolverState_fields, m_pEntries, 80);
OFFSET_ASSERT(bltSolverState_fields, m_isLocked, 88);
OFFSET_ASSERT(bltSolverState_fields, m_unk61, 89);
OFFSET_ASSERT(bltSolverState_fields, m_maxNum, 100);
OFFSET_ASSERT(bltSolverState_fields, m_curNum, 104);
OFFSET_ASSERT(bltSolverState_fields, m_unk74, 108);
OFFSET_ASSERT(bltSolverState_fields, m_pIndices, 112);
OFFSET_ASSERT(bltSolverState_fields, m_hasIndices, 120);
OFFSET_ASSERT(bltSolverState_fields, m_unk81, 121);
OFFSET_ASSERT(bltSolverState_fields, m_maxCount, 132);
OFFSET_ASSERT(bltSolverState_fields, m_curCount, 136);
OFFSET_ASSERT(bltSolverState_fields, m_unk94, 140);
OFFSET_ASSERT(bltSolverState_fields, m_pCounts, 144);
OFFSET_ASSERT(bltSolverState_fields, m_hasCounts, 152);
OFFSET_ASSERT(bltSolverState_fields, m_unka1, 153);
OFFSET_ASSERT(bltSolverState_fields, m_prevLimit, 164);
OFFSET_ASSERT(bltSolverState_fields, m_limit, 168);
OFFSET_ASSERT(bltSolverState_fields, m_unkb4, 172);
OFFSET_ASSERT(bltSolverState_fields, m_pHandles, 176);
OFFSET_ASSERT(bltSolverState_fields, m_isBusy, 184);
OFFSET_ASSERT(bltSolverState_fields, m_unkc1, 185);
OFFSET_ASSERT(bltSolverState_fields, m_pOwner, 192);

struct bltSolverState
{
    bltSolverState_fields fields;
    bltSolverState();
    virtual ~bltSolverState();
};
SIZE_ASSERT(bltSolverState, 208);
OFFSET_ASSERT(bltSolverState, fields, 8);

struct bltSolverState_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    void(*vf2)(void);
    f32(*vf3)(s64, u32, s64, u32, s64, u32, s64, s64, s64);
    void(*vf4)(void);
    s64(*vf5)(void);
    void(*vf6)(f32, s64, s64, s64, s64, s64, s64, s64);
    f32(*vf7)(s64 *, u32, s64, s64, s64, s64, s64);
    f32(*vf8)(s64, u32, s64 *, u32, u64 *, s32, s64);
    f32(*vf9)(s64, s64, s64, s64, u64 **, s32, s64, s64, s64);
};
SIZE_ASSERT(bltSolverState_vtbl, 80);
OFFSET_ASSERT(bltSolverState_vtbl, dtor, 0);
OFFSET_ASSERT(bltSolverState_vtbl, dtor_del, 8);
OFFSET_ASSERT(bltSolverState_vtbl, vf2, 16);
OFFSET_ASSERT(bltSolverState_vtbl, vf3, 24);
OFFSET_ASSERT(bltSolverState_vtbl, vf4, 32);
OFFSET_ASSERT(bltSolverState_vtbl, vf5, 40);
OFFSET_ASSERT(bltSolverState_vtbl, vf6, 48);
OFFSET_ASSERT(bltSolverState_vtbl, vf7, 56);
OFFSET_ASSERT(bltSolverState_vtbl, vf8, 64);
OFFSET_ASSERT(bltSolverState_vtbl, vf9, 72);

struct bltSupportBatch_tag
{
    u8 unk0[20];
    s32 num;
};
SIZE_ASSERT(bltSupportBatch_tag, 24);
OFFSET_ASSERT(bltSupportBatch_tag, unk0, 0);
OFFSET_ASSERT(bltSupportBatch_tag, num, 20);

struct btSequentialImpulseConstraintSolver
{
    // layout unknown: no IDB struct
    ~btSequentialImpulseConstraintSolver();
    f32 solveGroupCacheFriendlySetup(btCollisionObject**a0, int a1, btPersistentManifold**a2, int a3, btTypedConstraint**a4, int a5, btContactSolverInfo const&a6, btIDebugDraw*a7, btStackAlloc*a8);
    void solveGroupCacheFriendlySplitImpulseIterations(btCollisionObject**a0, int a1, btPersistentManifold**a2, int a3, btTypedConstraint**a4, int a5, btContactSolverInfo const&a6, btIDebugDraw*a7, btStackAlloc*a8);
    f32 solveGroupCacheFriendlyIterations(btCollisionObject**a0, int a1, btPersistentManifold**a2, int a3, btTypedConstraint**a4, int a5, btContactSolverInfo const&a6, btIDebugDraw*a7, btStackAlloc*a8);
    f32 solveGroupCacheFriendlyFinish(btCollisionObject**a0, int a1, btPersistentManifold**a2, int a3, btTypedConstraint**a4, int a5, btContactSolverInfo const&a6, btIDebugDraw*a7, btStackAlloc*a8);
    f32 solveGroup(btCollisionObject**a0, int a1, btPersistentManifold**a2, int a3, btTypedConstraint**a4, int a5, btContactSolverInfo const&a6, btIDebugDraw*a7, btStackAlloc*a8, btDispatcher*a9);
    s64 reset();
};

struct bulletBodyTransform_tag
{
    u8 unk0[4];
    f32 pointAx;
    f32 pointAy;
    u8 unkc[4];
    f32 pointBx;
    f32 pointBy;
    f32 pointBz;
    u8 unk1c[4];
    f32 pointCx;
    f32 pointCy;
    f32 pointCz;
    u8 unk2c[4];
    f32 pointDx;
    f32 pointDy;
    f32 pointDz;
    u8 unk3c[4];
    f32 pointEx;
    f32 pointEy;
    f32 pointEz;
    u8 unk4c[8];
    f32 impulse;
    u8 unk58[4];
    f32 impulseLimit;
    u8 unk60[32];
    f32 minA;
    f32 minB;
    f32 limitLo;
    f32 limitHi;
};
SIZE_ASSERT(bulletBodyTransform_tag, 144);
OFFSET_ASSERT(bulletBodyTransform_tag, unk0, 0);
OFFSET_ASSERT(bulletBodyTransform_tag, pointAx, 4);
OFFSET_ASSERT(bulletBodyTransform_tag, pointAy, 8);
OFFSET_ASSERT(bulletBodyTransform_tag, unkc, 12);
OFFSET_ASSERT(bulletBodyTransform_tag, pointBx, 16);
OFFSET_ASSERT(bulletBodyTransform_tag, pointBy, 20);
OFFSET_ASSERT(bulletBodyTransform_tag, pointBz, 24);
OFFSET_ASSERT(bulletBodyTransform_tag, unk1c, 28);
OFFSET_ASSERT(bulletBodyTransform_tag, pointCx, 32);
OFFSET_ASSERT(bulletBodyTransform_tag, pointCy, 36);
OFFSET_ASSERT(bulletBodyTransform_tag, pointCz, 40);
OFFSET_ASSERT(bulletBodyTransform_tag, unk2c, 44);
OFFSET_ASSERT(bulletBodyTransform_tag, pointDx, 48);
OFFSET_ASSERT(bulletBodyTransform_tag, pointDy, 52);
OFFSET_ASSERT(bulletBodyTransform_tag, pointDz, 56);
OFFSET_ASSERT(bulletBodyTransform_tag, unk3c, 60);
OFFSET_ASSERT(bulletBodyTransform_tag, pointEx, 64);
OFFSET_ASSERT(bulletBodyTransform_tag, pointEy, 68);
OFFSET_ASSERT(bulletBodyTransform_tag, pointEz, 72);
OFFSET_ASSERT(bulletBodyTransform_tag, unk4c, 76);
OFFSET_ASSERT(bulletBodyTransform_tag, impulse, 84);
OFFSET_ASSERT(bulletBodyTransform_tag, unk58, 88);
OFFSET_ASSERT(bulletBodyTransform_tag, impulseLimit, 92);
OFFSET_ASSERT(bulletBodyTransform_tag, unk60, 96);
OFFSET_ASSERT(bulletBodyTransform_tag, minA, 128);
OFFSET_ASSERT(bulletBodyTransform_tag, minB, 132);
OFFSET_ASSERT(bulletBodyTransform_tag, limitLo, 136);
OFFSET_ASSERT(bulletBodyTransform_tag, limitHi, 140);

struct bulletContactParams_tag
{
    u8 unk0[12];
    f32 invMass;
    u8 unk10[16];
    f32 restitution;
    u8 unk24[8];
    s32 hasLimit;
    f32 limit;
    f32 friction;
    f32 timeScale;
    u8 flags;
    u8 unk3d[3];
    s32 maxCount;
    u8 unk44[4];
};
SIZE_ASSERT(bulletContactParams_tag, 72);
OFFSET_ASSERT(bulletContactParams_tag, unk0, 0);
OFFSET_ASSERT(bulletContactParams_tag, invMass, 12);
OFFSET_ASSERT(bulletContactParams_tag, unk10, 16);
OFFSET_ASSERT(bulletContactParams_tag, restitution, 32);
OFFSET_ASSERT(bulletContactParams_tag, unk24, 36);
OFFSET_ASSERT(bulletContactParams_tag, hasLimit, 44);
OFFSET_ASSERT(bulletContactParams_tag, limit, 48);
OFFSET_ASSERT(bulletContactParams_tag, friction, 52);
OFFSET_ASSERT(bulletContactParams_tag, timeScale, 56);
OFFSET_ASSERT(bulletContactParams_tag, flags, 60);
OFFSET_ASSERT(bulletContactParams_tag, unk3d, 61);
OFFSET_ASSERT(bulletContactParams_tag, maxCount, 64);
OFFSET_ASSERT(bulletContactParams_tag, unk44, 68);

struct bulletContactState_tag
{
    u8 unk0[56];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk44[184];
    s32 flags;
};
SIZE_ASSERT(bulletContactState_tag, 256);
OFFSET_ASSERT(bulletContactState_tag, unk0, 0);
OFFSET_ASSERT(bulletContactState_tag, posX, 56);
OFFSET_ASSERT(bulletContactState_tag, posY, 60);
OFFSET_ASSERT(bulletContactState_tag, posZ, 64);
OFFSET_ASSERT(bulletContactState_tag, unk44, 68);
OFFSET_ASSERT(bulletContactState_tag, flags, 252);

struct bulletJointTransform_tag
{
    u8 unk0[4];
    f32 dirX;
    f32 dirY;
    u8 unkc[4];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk1c[4];
    f32 rotXx;
    f32 rotXy;
    f32 rotXz;
    u8 unk2c[4];
    f32 rotYx;
    f32 rotYy;
    f32 rotYz;
    u8 unk3c[4];
    f32 rotZx;
    f32 rotZy;
    f32 rotZz;
    u8 unk4c[8];
    f32 damping;
    u8 unk58[4];
    f32 timeStep;
    u8 unk60[32];
    f32 velX;
    f32 velY;
    f32 velZ;
    u8 unk8c[4];
};
SIZE_ASSERT(bulletJointTransform_tag, 144);
OFFSET_ASSERT(bulletJointTransform_tag, unk0, 0);
OFFSET_ASSERT(bulletJointTransform_tag, dirX, 4);
OFFSET_ASSERT(bulletJointTransform_tag, dirY, 8);
OFFSET_ASSERT(bulletJointTransform_tag, unkc, 12);
OFFSET_ASSERT(bulletJointTransform_tag, posX, 16);
OFFSET_ASSERT(bulletJointTransform_tag, posY, 20);
OFFSET_ASSERT(bulletJointTransform_tag, posZ, 24);
OFFSET_ASSERT(bulletJointTransform_tag, unk1c, 28);
OFFSET_ASSERT(bulletJointTransform_tag, rotXx, 32);
OFFSET_ASSERT(bulletJointTransform_tag, rotXy, 36);
OFFSET_ASSERT(bulletJointTransform_tag, rotXz, 40);
OFFSET_ASSERT(bulletJointTransform_tag, unk2c, 44);
OFFSET_ASSERT(bulletJointTransform_tag, rotYx, 48);
OFFSET_ASSERT(bulletJointTransform_tag, rotYy, 52);
OFFSET_ASSERT(bulletJointTransform_tag, rotYz, 56);
OFFSET_ASSERT(bulletJointTransform_tag, unk3c, 60);
OFFSET_ASSERT(bulletJointTransform_tag, rotZx, 64);
OFFSET_ASSERT(bulletJointTransform_tag, rotZy, 68);
OFFSET_ASSERT(bulletJointTransform_tag, rotZz, 72);
OFFSET_ASSERT(bulletJointTransform_tag, unk4c, 76);
OFFSET_ASSERT(bulletJointTransform_tag, damping, 84);
OFFSET_ASSERT(bulletJointTransform_tag, unk58, 88);
OFFSET_ASSERT(bulletJointTransform_tag, timeStep, 92);
OFFSET_ASSERT(bulletJointTransform_tag, unk60, 96);
OFFSET_ASSERT(bulletJointTransform_tag, velX, 128);
OFFSET_ASSERT(bulletJointTransform_tag, velY, 132);
OFFSET_ASSERT(bulletJointTransform_tag, velZ, 136);
OFFSET_ASSERT(bulletJointTransform_tag, unk8c, 140);

struct bulletObjectInfo_tag
{
    u8 unk0[252];
    s32 flags;
};
SIZE_ASSERT(bulletObjectInfo_tag, 256);
OFFSET_ASSERT(bulletObjectInfo_tag, unk0, 0);
OFFSET_ASSERT(bulletObjectInfo_tag, flags, 252);

struct bulletOtherObjectInfo_tag
{
    u8 unk0[252];
    s32 flags;
};
SIZE_ASSERT(bulletOtherObjectInfo_tag, 256);
OFFSET_ASSERT(bulletOtherObjectInfo_tag, unk0, 0);
OFFSET_ASSERT(bulletOtherObjectInfo_tag, flags, 252);

struct bulletRandomState_tag
{
    u8 unk0[12];
    s32 poolIndex;
    u8 unk10[28];
    s32 poolSize;
    u8 unk30[28];
    s32 mixIndex;
    u8 unk50[40];
    s64 pIndexTable;
    u8 unk80[24];
    s64 pValueTable;
    u8 unka0[40];
    s32 seed;
    u8 pad_cc[4];
};
SIZE_ASSERT(bulletRandomState_tag, 208);
OFFSET_ASSERT(bulletRandomState_tag, unk0, 0);
OFFSET_ASSERT(bulletRandomState_tag, poolIndex, 12);
OFFSET_ASSERT(bulletRandomState_tag, unk10, 16);
OFFSET_ASSERT(bulletRandomState_tag, poolSize, 44);
OFFSET_ASSERT(bulletRandomState_tag, unk30, 48);
OFFSET_ASSERT(bulletRandomState_tag, mixIndex, 76);
OFFSET_ASSERT(bulletRandomState_tag, unk50, 80);
OFFSET_ASSERT(bulletRandomState_tag, pIndexTable, 120);
OFFSET_ASSERT(bulletRandomState_tag, unk80, 128);
OFFSET_ASSERT(bulletRandomState_tag, pValueTable, 152);
OFFSET_ASSERT(bulletRandomState_tag, unka0, 160);
OFFSET_ASSERT(bulletRandomState_tag, seed, 200);

struct bulletRigidFlags_tag
{
    u8 unk0[60];
    u8 flagBits;
    u8 unk3d[3];
};
SIZE_ASSERT(bulletRigidFlags_tag, 64);
OFFSET_ASSERT(bulletRigidFlags_tag, unk0, 0);
OFFSET_ASSERT(bulletRigidFlags_tag, flagBits, 60);
OFFSET_ASSERT(bulletRigidFlags_tag, unk3d, 61);

struct bulletRigidState_tag
{
    u8 unk0[360];
    f32 invMass;
    u8 unk16c[180];
    f32 linVelX;
    f32 linVelY;
    f32 linVelZ;
    u8 unk22c[4];
    f32 angVelX;
    f32 angVelY;
    f32 angVelZ;
    u8 unk23c[4];
    f32 invInertiaX;
    f32 invInertiaY;
    f32 invInertiaZ;
    u8 unk24c[4];
    f32 linInvMassX;
    f32 linInvMassY;
    f32 linInvMassZ;
    u8 unk25c[4];
};
SIZE_ASSERT(bulletRigidState_tag, 608);
OFFSET_ASSERT(bulletRigidState_tag, unk0, 0);
OFFSET_ASSERT(bulletRigidState_tag, invMass, 360);
OFFSET_ASSERT(bulletRigidState_tag, unk16c, 364);
OFFSET_ASSERT(bulletRigidState_tag, linVelX, 544);
OFFSET_ASSERT(bulletRigidState_tag, linVelY, 548);
OFFSET_ASSERT(bulletRigidState_tag, linVelZ, 552);
OFFSET_ASSERT(bulletRigidState_tag, unk22c, 556);
OFFSET_ASSERT(bulletRigidState_tag, angVelX, 560);
OFFSET_ASSERT(bulletRigidState_tag, angVelY, 564);
OFFSET_ASSERT(bulletRigidState_tag, angVelZ, 568);
OFFSET_ASSERT(bulletRigidState_tag, unk23c, 572);
OFFSET_ASSERT(bulletRigidState_tag, invInertiaX, 576);
OFFSET_ASSERT(bulletRigidState_tag, invInertiaY, 580);
OFFSET_ASSERT(bulletRigidState_tag, invInertiaZ, 584);
OFFSET_ASSERT(bulletRigidState_tag, unk24c, 588);
OFFSET_ASSERT(bulletRigidState_tag, linInvMassX, 592);
OFFSET_ASSERT(bulletRigidState_tag, linInvMassY, 596);
OFFSET_ASSERT(bulletRigidState_tag, linInvMassZ, 600);
OFFSET_ASSERT(bulletRigidState_tag, unk25c, 604);

struct bulletRingBuffer_tag
{
    u8 unk0[76];
    s32 count;
    s32 limit;
    u8 unk54[4];
};
SIZE_ASSERT(bulletRingBuffer_tag, 88);
OFFSET_ASSERT(bulletRingBuffer_tag, unk0, 0);
OFFSET_ASSERT(bulletRingBuffer_tag, count, 76);
OFFSET_ASSERT(bulletRingBuffer_tag, limit, 80);
OFFSET_ASSERT(bulletRingBuffer_tag, unk54, 84);

struct bulletShapeInfo_tag
{
    u8 unk0[84];
    s32 shapeKind;
};
SIZE_ASSERT(bulletShapeInfo_tag, 88);
OFFSET_ASSERT(bulletShapeInfo_tag, unk0, 0);
OFFSET_ASSERT(bulletShapeInfo_tag, shapeKind, 84);

struct bulletSlotBody_tag
{
    u8 unk0[360];
    f32 invMass;
    f32 invInertiaX;
    f32 invInertiaY;
    f32 invInertiaZ;
    u8 unk178[168];
    f32 linVelX;
    f32 linVelY;
    f32 linVelZ;
    u8 unk22c[4];
    f32 angVelX;
    f32 angVelY;
    f32 angVelZ;
    u8 unk23c[4];
    f32 axisX;
    f32 axisY;
    f32 axisZ;
    u8 unk24c[4];
};
SIZE_ASSERT(bulletSlotBody_tag, 592);
OFFSET_ASSERT(bulletSlotBody_tag, unk0, 0);
OFFSET_ASSERT(bulletSlotBody_tag, invMass, 360);
OFFSET_ASSERT(bulletSlotBody_tag, invInertiaX, 364);
OFFSET_ASSERT(bulletSlotBody_tag, invInertiaY, 368);
OFFSET_ASSERT(bulletSlotBody_tag, invInertiaZ, 372);
OFFSET_ASSERT(bulletSlotBody_tag, unk178, 376);
OFFSET_ASSERT(bulletSlotBody_tag, linVelX, 544);
OFFSET_ASSERT(bulletSlotBody_tag, linVelY, 548);
OFFSET_ASSERT(bulletSlotBody_tag, linVelZ, 552);
OFFSET_ASSERT(bulletSlotBody_tag, unk22c, 556);
OFFSET_ASSERT(bulletSlotBody_tag, angVelX, 560);
OFFSET_ASSERT(bulletSlotBody_tag, angVelY, 564);
OFFSET_ASSERT(bulletSlotBody_tag, angVelZ, 568);
OFFSET_ASSERT(bulletSlotBody_tag, unk23c, 572);
OFFSET_ASSERT(bulletSlotBody_tag, axisX, 576);
OFFSET_ASSERT(bulletSlotBody_tag, axisY, 580);
OFFSET_ASSERT(bulletSlotBody_tag, axisZ, 584);
OFFSET_ASSERT(bulletSlotBody_tag, unk24c, 588);

struct bulletSlotFlags_tag
{
    u8 unk0[56];
    f32 scaleMul;
    u8 flagBits;
    u8 pad_3d[3];
};
SIZE_ASSERT(bulletSlotFlags_tag, 64);
OFFSET_ASSERT(bulletSlotFlags_tag, unk0, 0);
OFFSET_ASSERT(bulletSlotFlags_tag, scaleMul, 56);
OFFSET_ASSERT(bulletSlotFlags_tag, flagBits, 60);

struct bulletSlotScale_tag
{
    u8 unk0[128];
    f32 scaleA;
    f32 scaleB;
};
SIZE_ASSERT(bulletSlotScale_tag, 136);
OFFSET_ASSERT(bulletSlotScale_tag, unk0, 0);
OFFSET_ASSERT(bulletSlotScale_tag, scaleA, 128);
OFFSET_ASSERT(bulletSlotScale_tag, scaleB, 132);

struct bulletSlotSet_tag
{
    u8 unk0[100];
    s32 slotIndex;
};
SIZE_ASSERT(bulletSlotSet_tag, 104);
OFFSET_ASSERT(bulletSlotSet_tag, unk0, 0);
OFFSET_ASSERT(bulletSlotSet_tag, slotIndex, 100);

struct bulletSlotTable_tag
{
    u8 unk0[88];
    s64 pSlots;
};
SIZE_ASSERT(bulletSlotTable_tag, 96);
OFFSET_ASSERT(bulletSlotTable_tag, unk0, 0);
OFFSET_ASSERT(bulletSlotTable_tag, pSlots, 88);

struct bulletSolverBody_tag
{
    u8 unk0[360];
    f32 invMass;
    u8 unk16c[212];
    f32 pushX;
    f32 pushY;
    f32 pushZ;
    u8 unk24c[4];
    f32 jacX;
    f32 jacY;
    f32 jacZ;
    u8 unk25c[4];
    f32 accX;
    f32 accY;
    f32 accZ;
    u8 unk26c[4];
    f32 angX;
    f32 angY;
    f32 angZ;
    u8 unk27c[4];
};
SIZE_ASSERT(bulletSolverBody_tag, 640);
OFFSET_ASSERT(bulletSolverBody_tag, unk0, 0);
OFFSET_ASSERT(bulletSolverBody_tag, invMass, 360);
OFFSET_ASSERT(bulletSolverBody_tag, unk16c, 364);
OFFSET_ASSERT(bulletSolverBody_tag, pushX, 576);
OFFSET_ASSERT(bulletSolverBody_tag, pushY, 580);
OFFSET_ASSERT(bulletSolverBody_tag, pushZ, 584);
OFFSET_ASSERT(bulletSolverBody_tag, unk24c, 588);
OFFSET_ASSERT(bulletSolverBody_tag, jacX, 592);
OFFSET_ASSERT(bulletSolverBody_tag, jacY, 596);
OFFSET_ASSERT(bulletSolverBody_tag, jacZ, 600);
OFFSET_ASSERT(bulletSolverBody_tag, unk25c, 604);
OFFSET_ASSERT(bulletSolverBody_tag, accX, 608);
OFFSET_ASSERT(bulletSolverBody_tag, accY, 612);
OFFSET_ASSERT(bulletSolverBody_tag, accZ, 616);
OFFSET_ASSERT(bulletSolverBody_tag, unk26c, 620);
OFFSET_ASSERT(bulletSolverBody_tag, angX, 624);
OFFSET_ASSERT(bulletSolverBody_tag, angY, 628);
OFFSET_ASSERT(bulletSolverBody_tag, angZ, 632);
OFFSET_ASSERT(bulletSolverBody_tag, unk27c, 636);

struct bulletSolverTransform_tag
{
    u8 unk0[4];
    f32 rowX;
    f32 rowY;
    u8 unkc[4];
    f32 jacX;
    f32 jacY;
    f32 jacZ;
    u8 unk1c[4];
    f32 angX;
    f32 angY;
    f32 angZ;
    u8 unk2c[4];
    f32 massX;
    f32 massY;
    f32 massZ;
    u8 unk3c[4];
    f32 dualX;
    f32 dualY;
    f32 dualZ;
    u8 unk4c[4];
    f32 limit;
    u8 unk54[8];
    f32 bias;
    u8 unk60[36];
    f32 slope;
    f32 lowLimit;
    u8 unk8c[4];
    f32 highLimit;
    u8 unk94[4];
};
SIZE_ASSERT(bulletSolverTransform_tag, 152);
OFFSET_ASSERT(bulletSolverTransform_tag, unk0, 0);
OFFSET_ASSERT(bulletSolverTransform_tag, rowX, 4);
OFFSET_ASSERT(bulletSolverTransform_tag, rowY, 8);
OFFSET_ASSERT(bulletSolverTransform_tag, unkc, 12);
OFFSET_ASSERT(bulletSolverTransform_tag, jacX, 16);
OFFSET_ASSERT(bulletSolverTransform_tag, jacY, 20);
OFFSET_ASSERT(bulletSolverTransform_tag, jacZ, 24);
OFFSET_ASSERT(bulletSolverTransform_tag, unk1c, 28);
OFFSET_ASSERT(bulletSolverTransform_tag, angX, 32);
OFFSET_ASSERT(bulletSolverTransform_tag, angY, 36);
OFFSET_ASSERT(bulletSolverTransform_tag, angZ, 40);
OFFSET_ASSERT(bulletSolverTransform_tag, unk2c, 44);
OFFSET_ASSERT(bulletSolverTransform_tag, massX, 48);
OFFSET_ASSERT(bulletSolverTransform_tag, massY, 52);
OFFSET_ASSERT(bulletSolverTransform_tag, massZ, 56);
OFFSET_ASSERT(bulletSolverTransform_tag, unk3c, 60);
OFFSET_ASSERT(bulletSolverTransform_tag, dualX, 64);
OFFSET_ASSERT(bulletSolverTransform_tag, dualY, 68);
OFFSET_ASSERT(bulletSolverTransform_tag, dualZ, 72);
OFFSET_ASSERT(bulletSolverTransform_tag, unk4c, 76);
OFFSET_ASSERT(bulletSolverTransform_tag, limit, 80);
OFFSET_ASSERT(bulletSolverTransform_tag, unk54, 84);
OFFSET_ASSERT(bulletSolverTransform_tag, bias, 92);
OFFSET_ASSERT(bulletSolverTransform_tag, unk60, 96);
OFFSET_ASSERT(bulletSolverTransform_tag, slope, 132);
OFFSET_ASSERT(bulletSolverTransform_tag, lowLimit, 136);
OFFSET_ASSERT(bulletSolverTransform_tag, unk8c, 140);
OFFSET_ASSERT(bulletSolverTransform_tag, highLimit, 144);
OFFSET_ASSERT(bulletSolverTransform_tag, unk94, 148);

struct bulletVector4_tag
{
    f32 x;
    f32 y;
    f32 z;
    s32 w;
};
SIZE_ASSERT(bulletVector4_tag, 16);
OFFSET_ASSERT(bulletVector4_tag, x, 0);
OFFSET_ASSERT(bulletVector4_tag, y, 4);
OFFSET_ASSERT(bulletVector4_tag, z, 8);
OFFSET_ASSERT(bulletVector4_tag, w, 12);

struct bulletWorldState_tag
{
    u8 unk0[1160];
    s64 pStateA;
    s64 pStateB;
    s32 contactCount;
    u8 unk49c[4];
};
SIZE_ASSERT(bulletWorldState_tag, 1184);
OFFSET_ASSERT(bulletWorldState_tag, unk0, 0);
OFFSET_ASSERT(bulletWorldState_tag, pStateA, 1160);
OFFSET_ASSERT(bulletWorldState_tag, pStateB, 1168);
OFFSET_ASSERT(bulletWorldState_tag, contactCount, 1176);
OFFSET_ASSERT(bulletWorldState_tag, unk49c, 1180);

extern "C" {
f32 bulletContactImpulseApply(s64 world, bulletRigidState_tag *rigidA, bulletRigidState_tag *rigidB, bulletBodyTransform_tag *contact);
f32 bulletJointImpulseApply(s64 world, bulletRigidState_tag *rigidA, bulletRigidState_tag *rigidB, bulletJointTransform_tag *joint);
f32 bulletSolverRowStep(f32 dt, s64 unusedArg, bulletSolverBody_tag *bodyA, bulletSolverBody_tag *bodyB, bulletSolverTransform_tag *row);
f32 bulletRigidBodySetup(f32 mass, f32 dt, f32 damping, s64 unusedArg, s64 body, s64 transform, s64 a7, s64 a8, bulletShapeInfo_tag *shape, gameVec3Ref_tag *linVel, gameVec3Ref_tag *angVel, bulletObjectInfo_tag *objA, bulletOtherObjectInfo_tag *objB);
s64 bulletRingBufferAppend(bulletRingBuffer_tag *buffer, s64 a1, f32 a3, f32 a4, f32 a5, s64 a6, s64 a7, s64 a8, s64 a9, f32 *a10, f32 *a11, s64 a12, s64 a13);
void bulletContactSolveRow(s64 world, s64 row, bulletContactState_tag *stateA, bulletContactState_tag *stateB, s64 unusedArg, bulletContactParams_tag *params, bulletVector4_tag *a7, f32 *a8, f32 *a9, bulletVector4_tag *a10, bulletVector4_tag *a11);
f32 bulletSlotApplyImpulse(bulletSlotTable_tag *table, bulletSlotSet_tag *set, bulletSlotBody_tag *bodyA, bulletSlotBody_tag *bodyB, bulletSlotScale_tag *scale, bulletSlotFlags_tag *flags, f32 scaleFactor);
void bulletWorldStep(s64 world, bulletWorldState_tag *state, bulletRigidFlags_tag *flags);
f32 bulletSolverIterate(bulletRandomState_tag *solver, char flags, s64 a3, s64 a4, s64 a5, s64 a6, u64 **a7, s32 iterations, s64 info);
}
