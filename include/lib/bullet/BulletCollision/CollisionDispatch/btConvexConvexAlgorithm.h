#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
class btConvexConvexAlgorithm
{
public:
    class CreateFunc;
    /// Size 0x28.
    class CreateFunc
    {
    public:
        u8 m_unk8[32]; ///< 0x8

        virtual ~CreateFunc();
        virtual u64 *CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &a0, btCollisionObject *a1, btCollisionObject *a2);
        CreateFunc(btVoronoiSimplexSolver *a0, btConvexPenetrationDepthSolver *a1);
    };
    virtual ~btConvexConvexAlgorithm();
    virtual void processCollision(btCollisionObject *a0, btCollisionObject *a1, btDispatcherInfo const&a2, btManifoldResult *a3);
    virtual long double calculateTimeOfImpact(btCollisionObject *a0, btCollisionObject *a1, btDispatcherInfo const&a2, btManifoldResult *a3);
    virtual s64 getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *>&a0);
};
SIZE_ASSERT(btConvexConvexAlgorithm, 8);
SIZE_ASSERT(btConvexConvexAlgorithm::CreateFunc, 40);
OFFSET_ASSERT(btConvexConvexAlgorithm::CreateFunc, m_unk8, 8);

class btPerturbedContactResult
{
public:
    // layout unknown: no IDB struct
    s64 addContactPoint(btVector3 const&a0, btVector3 const&a1, f32 a2);
};

/// Size 0x180.
class bulletMeshShape
{
public:
    u8 m_unk8[168]; ///< 0x8
    s64 m_pShape; ///< 0xB0
    f32 m_posX; ///< 0xB8
    f32 m_posY; ///< 0xBC
    f32 m_posZ; ///< 0xC0
    u8 m_unkc4[4]; ///< 0xC4
    f32 m_axisX; ///< 0xC8
    f32 m_axisY; ///< 0xCC
    f32 m_axisZ; ///< 0xD0
    u8 m_unkd4[4]; ///< 0xD4
    f32 m_centerX; ///< 0xD8
    f32 m_centerY; ///< 0xDC
    f32 m_centerZ; ///< 0xE0
    u8 m_unke4[4]; ///< 0xE4
    f32 m_extentX; ///< 0xE8
    f32 m_extentY; ///< 0xEC
    f32 m_extentZ; ///< 0xF0
    u8 m_unkf4[4]; ///< 0xF4
    f32 m_normalX; ///< 0xF8
    f32 m_normalY; ///< 0xFC
    f32 m_normalZ; ///< 0x100
    u8 m_unk104[4]; ///< 0x104
    f32 m_offsetX; ///< 0x108
    f32 m_offsetY; ///< 0x10C
    f32 m_offsetZ; ///< 0x110
    u8 m_unk114[4]; ///< 0x114
    f32 m_scaleX; ///< 0x118
    f32 m_scaleY; ///< 0x11C
    f32 m_scaleZ; ///< 0x120
    u8 m_unk124[4]; ///< 0x124
    f32 m_pivotX; ///< 0x128
    f32 m_pivotY; ///< 0x12C
    f32 m_pivotZ; ///< 0x130
    u8 m_unk134[4]; ///< 0x134
    f32 m_dirX; ///< 0x138
    f32 m_dirY; ///< 0x13C
    f32 m_dirZ; ///< 0x140
    u8 m_unk144[4]; ///< 0x144
    f32 m_upX; ///< 0x148
    f32 m_upY; ///< 0x14C
    f32 m_upZ; ///< 0x150
    u8 m_unk154[4]; ///< 0x154
    f32 m_fwdX; ///< 0x158
    f32 m_fwdY; ///< 0x15C
    f32 m_fwdZ; ///< 0x160
    u8 m_unk164[4]; ///< 0x164
    f32 m_gravityX; ///< 0x168
    f32 m_gravityY; ///< 0x16C
    f32 m_gravityZ; ///< 0x170
    u8 m_unk174[4]; ///< 0x174
    u8 m_isEnabled; ///< 0x178
    u8 m_unk179[7]; ///< 0x179

    virtual ~bulletMeshShape();
    virtual s64 setShapeIdentifiersA(s32 a0, s32 a1);
    virtual s64 setShapeIdentifiersB(s32 a0, s32 a1);
    virtual s64 addContactPoint(f32 *a0, long double a1);
};
SIZE_ASSERT(bulletMeshShape, 384);
OFFSET_ASSERT(bulletMeshShape, m_unk8, 8);
OFFSET_ASSERT(bulletMeshShape, m_pShape, 176);
OFFSET_ASSERT(bulletMeshShape, m_posX, 184);
OFFSET_ASSERT(bulletMeshShape, m_posY, 188);
OFFSET_ASSERT(bulletMeshShape, m_posZ, 192);
OFFSET_ASSERT(bulletMeshShape, m_unkc4, 196);
OFFSET_ASSERT(bulletMeshShape, m_axisX, 200);
OFFSET_ASSERT(bulletMeshShape, m_axisY, 204);
OFFSET_ASSERT(bulletMeshShape, m_axisZ, 208);
OFFSET_ASSERT(bulletMeshShape, m_unkd4, 212);
OFFSET_ASSERT(bulletMeshShape, m_centerX, 216);
OFFSET_ASSERT(bulletMeshShape, m_centerY, 220);
OFFSET_ASSERT(bulletMeshShape, m_centerZ, 224);
OFFSET_ASSERT(bulletMeshShape, m_unke4, 228);
OFFSET_ASSERT(bulletMeshShape, m_extentX, 232);
OFFSET_ASSERT(bulletMeshShape, m_extentY, 236);
OFFSET_ASSERT(bulletMeshShape, m_extentZ, 240);
OFFSET_ASSERT(bulletMeshShape, m_unkf4, 244);
OFFSET_ASSERT(bulletMeshShape, m_normalX, 248);
OFFSET_ASSERT(bulletMeshShape, m_normalY, 252);
OFFSET_ASSERT(bulletMeshShape, m_normalZ, 256);
OFFSET_ASSERT(bulletMeshShape, m_unk104, 260);
OFFSET_ASSERT(bulletMeshShape, m_offsetX, 264);
OFFSET_ASSERT(bulletMeshShape, m_offsetY, 268);
OFFSET_ASSERT(bulletMeshShape, m_offsetZ, 272);
OFFSET_ASSERT(bulletMeshShape, m_unk114, 276);
OFFSET_ASSERT(bulletMeshShape, m_scaleX, 280);
OFFSET_ASSERT(bulletMeshShape, m_scaleY, 284);
OFFSET_ASSERT(bulletMeshShape, m_scaleZ, 288);
OFFSET_ASSERT(bulletMeshShape, m_unk124, 292);
OFFSET_ASSERT(bulletMeshShape, m_pivotX, 296);
OFFSET_ASSERT(bulletMeshShape, m_pivotY, 300);
OFFSET_ASSERT(bulletMeshShape, m_pivotZ, 304);
OFFSET_ASSERT(bulletMeshShape, m_unk134, 308);
OFFSET_ASSERT(bulletMeshShape, m_dirX, 312);
OFFSET_ASSERT(bulletMeshShape, m_dirY, 316);
OFFSET_ASSERT(bulletMeshShape, m_dirZ, 320);
OFFSET_ASSERT(bulletMeshShape, m_unk144, 324);
OFFSET_ASSERT(bulletMeshShape, m_upX, 328);
OFFSET_ASSERT(bulletMeshShape, m_upY, 332);
OFFSET_ASSERT(bulletMeshShape, m_upZ, 336);
OFFSET_ASSERT(bulletMeshShape, m_unk154, 340);
OFFSET_ASSERT(bulletMeshShape, m_fwdX, 344);
OFFSET_ASSERT(bulletMeshShape, m_fwdY, 348);
OFFSET_ASSERT(bulletMeshShape, m_fwdZ, 352);
OFFSET_ASSERT(bulletMeshShape, m_unk164, 356);
OFFSET_ASSERT(bulletMeshShape, m_gravityX, 360);
OFFSET_ASSERT(bulletMeshShape, m_gravityY, 364);
OFFSET_ASSERT(bulletMeshShape, m_gravityZ, 368);
OFFSET_ASSERT(bulletMeshShape, m_unk174, 372);
OFFSET_ASSERT(bulletMeshShape, m_isEnabled, 376);
OFFSET_ASSERT(bulletMeshShape, m_unk179, 377);

/// Size 0x30.
typedef struct gameAlgoManifoldCache_tag
{
    u8 unk0[32]; ///< 0x0
    u8 isValid; ///< 0x20
    u8 unk21[7]; ///< 0x21
    s64 pNext; ///< 0x28
} gameAlgoManifoldCache;
SIZE_ASSERT(gameAlgoManifoldCache, 48);
OFFSET_ASSERT(gameAlgoManifoldCache, unk0, 0);
OFFSET_ASSERT(gameAlgoManifoldCache, isValid, 32);
OFFSET_ASSERT(gameAlgoManifoldCache, unk21, 33);
OFFSET_ASSERT(gameAlgoManifoldCache, pNext, 40);

/// Size 0x40.
typedef struct gameCollisionPointPair_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCache; ///< 0x18
    u8 unk20[16]; ///< 0x20
    u8 isSwapped; ///< 0x30
    u8 unk31[7]; ///< 0x31
    s64 pUser; ///< 0x38
} gameCollisionPointPair;
SIZE_ASSERT(gameCollisionPointPair, 64);
OFFSET_ASSERT(gameCollisionPointPair, unk0, 0);
OFFSET_ASSERT(gameCollisionPointPair, pCache, 24);
OFFSET_ASSERT(gameCollisionPointPair, unk20, 32);
OFFSET_ASSERT(gameCollisionPointPair, isSwapped, 48);
OFFSET_ASSERT(gameCollisionPointPair, unk31, 49);
OFFSET_ASSERT(gameCollisionPointPair, pUser, 56);

/// Size 0x40.
typedef struct gameConvexCollisionWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pDispatcher; ///< 0x8
    s64 pShapeA; ///< 0x10
    s64 pShapeB; ///< 0x18
    u8 isInited; ///< 0x20
    u8 unk21[7]; ///< 0x21
    s64 pManifold; ///< 0x28
    u8 unk30[4]; ///< 0x30
    s32 subdivNum; ///< 0x34
    s32 stepLimit; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} gameConvexCollisionWork;
SIZE_ASSERT(gameConvexCollisionWork, 64);
OFFSET_ASSERT(gameConvexCollisionWork, unk0, 0);
OFFSET_ASSERT(gameConvexCollisionWork, pDispatcher, 8);
OFFSET_ASSERT(gameConvexCollisionWork, pShapeA, 16);
OFFSET_ASSERT(gameConvexCollisionWork, pShapeB, 24);
OFFSET_ASSERT(gameConvexCollisionWork, isInited, 32);
OFFSET_ASSERT(gameConvexCollisionWork, unk21, 33);
OFFSET_ASSERT(gameConvexCollisionWork, pManifold, 40);
OFFSET_ASSERT(gameConvexCollisionWork, unk30, 48);
OFFSET_ASSERT(gameConvexCollisionWork, subdivNum, 52);
OFFSET_ASSERT(gameConvexCollisionWork, stepLimit, 56);
OFFSET_ASSERT(gameConvexCollisionWork, unk3c, 60);

/// Size 0x30.
typedef struct gameConvexConvexAlgoData_tag
{
    s64 pVtbl; ///< 0x0
    s64 pDispatcher; ///< 0x8
    u8 unk10[16]; ///< 0x10
    u8 hasManifold; ///< 0x20
    u8 unk21[7]; ///< 0x21
    s64 pManifold; ///< 0x28
} gameConvexConvexAlgoData;
SIZE_ASSERT(gameConvexConvexAlgoData, 48);
OFFSET_ASSERT(gameConvexConvexAlgoData, pVtbl, 0);
OFFSET_ASSERT(gameConvexConvexAlgoData, pDispatcher, 8);
OFFSET_ASSERT(gameConvexConvexAlgoData, unk10, 16);
OFFSET_ASSERT(gameConvexConvexAlgoData, hasManifold, 32);
OFFSET_ASSERT(gameConvexConvexAlgoData, unk21, 33);
OFFSET_ASSERT(gameConvexConvexAlgoData, pManifold, 40);

/// Size 0x118.
typedef struct gameConvexSweepA_tag
{
    u8 unk0[56]; ///< 0x0
    f32 startX; ///< 0x38
    f32 startY; ///< 0x3C
    f32 startZ; ///< 0x40
    u8 unk44[52]; ///< 0x44
    f32 endX; ///< 0x78
    f32 endY; ///< 0x7C
    f32 endZ; ///< 0x80
    u8 unk84[68]; ///< 0x84
    s64 pShape; ///< 0xC8
    u8 unkd0[56]; ///< 0xD0
    f32 hitFraction; ///< 0x108
    s32 fractionBound; ///< 0x10C
    f32 radius; ///< 0x110
    u8 unk114[4]; ///< 0x114
} gameConvexSweepA;
SIZE_ASSERT(gameConvexSweepA, 280);
OFFSET_ASSERT(gameConvexSweepA, unk0, 0);
OFFSET_ASSERT(gameConvexSweepA, startX, 56);
OFFSET_ASSERT(gameConvexSweepA, startY, 60);
OFFSET_ASSERT(gameConvexSweepA, startZ, 64);
OFFSET_ASSERT(gameConvexSweepA, unk44, 68);
OFFSET_ASSERT(gameConvexSweepA, endX, 120);
OFFSET_ASSERT(gameConvexSweepA, endY, 124);
OFFSET_ASSERT(gameConvexSweepA, endZ, 128);
OFFSET_ASSERT(gameConvexSweepA, unk84, 132);
OFFSET_ASSERT(gameConvexSweepA, pShape, 200);
OFFSET_ASSERT(gameConvexSweepA, unkd0, 208);
OFFSET_ASSERT(gameConvexSweepA, hitFraction, 264);
OFFSET_ASSERT(gameConvexSweepA, fractionBound, 268);
OFFSET_ASSERT(gameConvexSweepA, radius, 272);
OFFSET_ASSERT(gameConvexSweepA, unk114, 276);

/// Size 0x118.
typedef struct gameConvexSweepB_tag
{
    u8 unk0[8]; ///< 0x0
    f32 value; ///< 0x8
    u8 unkc[44]; ///< 0xC
    f32 startX; ///< 0x38
    f32 startY; ///< 0x3C
    f32 startZ; ///< 0x40
    u8 unk44[52]; ///< 0x44
    f32 endX; ///< 0x78
    f32 endY; ///< 0x7C
    f32 endZ; ///< 0x80
    u8 unk84[68]; ///< 0x84
    s64 pShape; ///< 0xC8
    u8 unkd0[56]; ///< 0xD0
    s32 hitFraction; ///< 0x108
    s32 fractionBound; ///< 0x10C
    f32 radius; ///< 0x110
    u8 unk114[4]; ///< 0x114
} gameConvexSweepB;
SIZE_ASSERT(gameConvexSweepB, 280);
OFFSET_ASSERT(gameConvexSweepB, unk0, 0);
OFFSET_ASSERT(gameConvexSweepB, value, 8);
OFFSET_ASSERT(gameConvexSweepB, unkc, 12);
OFFSET_ASSERT(gameConvexSweepB, startX, 56);
OFFSET_ASSERT(gameConvexSweepB, startY, 60);
OFFSET_ASSERT(gameConvexSweepB, startZ, 64);
OFFSET_ASSERT(gameConvexSweepB, unk44, 68);
OFFSET_ASSERT(gameConvexSweepB, endX, 120);
OFFSET_ASSERT(gameConvexSweepB, endY, 124);
OFFSET_ASSERT(gameConvexSweepB, endZ, 128);
OFFSET_ASSERT(gameConvexSweepB, unk84, 132);
OFFSET_ASSERT(gameConvexSweepB, pShape, 200);
OFFSET_ASSERT(gameConvexSweepB, unkd0, 208);
OFFSET_ASSERT(gameConvexSweepB, hitFraction, 264);
OFFSET_ASSERT(gameConvexSweepB, fractionBound, 268);
OFFSET_ASSERT(gameConvexSweepB, radius, 272);
OFFSET_ASSERT(gameConvexSweepB, unk114, 276);

/// Size 0x28.
typedef struct gameCreateFuncConstructionInfo_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pShape; ///< 0x10
    s64 pDispatcher; ///< 0x18
    s32 maxManifolds; ///< 0x20
    s32 flags; ///< 0x24
} gameCreateFuncConstructionInfo;
SIZE_ASSERT(gameCreateFuncConstructionInfo, 40);
OFFSET_ASSERT(gameCreateFuncConstructionInfo, unk0, 0);
OFFSET_ASSERT(gameCreateFuncConstructionInfo, pShape, 16);
OFFSET_ASSERT(gameCreateFuncConstructionInfo, pDispatcher, 24);
OFFSET_ASSERT(gameCreateFuncConstructionInfo, maxManifolds, 32);
OFFSET_ASSERT(gameCreateFuncConstructionInfo, flags, 36);

/// Size 0x10.
typedef struct gameCreateFuncObjectPair_tag
{
    u64 *pVtbl; ///< 0x0
    s64 pObject; ///< 0x8
} gameCreateFuncObjectPair;
SIZE_ASSERT(gameCreateFuncObjectPair, 16);
OFFSET_ASSERT(gameCreateFuncObjectPair, pVtbl, 0);
OFFSET_ASSERT(gameCreateFuncObjectPair, pObject, 8);

/// Size 0x20.
typedef struct gameManifoldArray_tag
{
    u8 unk0[4]; ///< 0x0
    s32 num; ///< 0x4
    s32 capacity; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pItems; ///< 0x10
    u8 isDirty; ///< 0x18
    u8 unk19[7]; ///< 0x19
} gameManifoldArray;
SIZE_ASSERT(gameManifoldArray, 32);
OFFSET_ASSERT(gameManifoldArray, unk0, 0);
OFFSET_ASSERT(gameManifoldArray, num, 4);
OFFSET_ASSERT(gameManifoldArray, capacity, 8);
OFFSET_ASSERT(gameManifoldArray, unkc, 12);
OFFSET_ASSERT(gameManifoldArray, pItems, 16);
OFFSET_ASSERT(gameManifoldArray, isDirty, 24);
OFFSET_ASSERT(gameManifoldArray, unk19, 25);

/// Size 0x50.
typedef struct gameManifoldResultRef_tag
{
    s64 pVtbl; ///< 0x0
    gameManifoldStore *pStore; ///< 0x8
    u8 unk10[48]; ///< 0x10
    s64 pHead; ///< 0x40
    s64 unk48; ///< 0x48
} gameManifoldResultRef;
SIZE_ASSERT(gameManifoldResultRef, 80);
OFFSET_ASSERT(gameManifoldResultRef, pVtbl, 0);
OFFSET_ASSERT(gameManifoldResultRef, pStore, 8);
OFFSET_ASSERT(gameManifoldResultRef, unk10, 16);
OFFSET_ASSERT(gameManifoldResultRef, pHead, 64);
OFFSET_ASSERT(gameManifoldResultRef, unk48, 72);
