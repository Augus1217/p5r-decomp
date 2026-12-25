#pragma once

#include "types.h"
#include "forward.h"
#include "lib/btEmptyAlgorithm/CreateFunc.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"

/// Size 0x40.
class btConvexConvexAlgorithm : public btActivatingCollisionAlgorithm
{
public:
    class CreateFunc;
    /// Size 0x28.
    class CreateFunc : public btCollisionAlgorithmCreateFunc
    {
    public:
        btConvexPenetrationDepthSolver *m_pdSolver; ///< 0x10
        btVoronoiSimplexSolver *m_simplexSolver; ///< 0x18
        s32 m_numPerturbationIterations; ///< 0x20
        s32 m_minimumPointsPerturbationThreshold; ///< 0x24

        virtual ~CreateFunc();
        virtual u64 *CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &a0, btCollisionObject *a1, btCollisionObject *a2);
        CreateFunc(btVoronoiSimplexSolver *a0, btConvexPenetrationDepthSolver *a1);
    };
    btVoronoiSimplexSolver *m_simplexSolver; ///< 0x10
    btConvexPenetrationDepthSolver *m_pdSolver; ///< 0x18
    bool m_ownManifold; ///< 0x20
    u8 unk21[7]; ///< 0x21
    btPersistentManifold *m_manifoldPtr; ///< 0x28
    bool m_lowLevelOfDetail; ///< 0x30
    u8 unk31[3]; ///< 0x31
    s32 m_numPerturbationIterations; ///< 0x34
    s32 m_minimumPointsPerturbationThreshold; ///< 0x38
    u8 unk3c[4]; ///< 0x3C

    virtual ~btConvexConvexAlgorithm();
    virtual void processCollision(btCollisionObject *body0, btCollisionObject *body1, btDispatcherInfo const&info, btManifoldResult *result);
    virtual f32 calculateTimeOfImpact(btCollisionObject *body0, btCollisionObject *body1, btDispatcherInfo const&info, btManifoldResult *result);
    virtual void getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *>&manifoldArray);
};
SIZE_ASSERT(btConvexConvexAlgorithm, 64);
OFFSET_ASSERT(btConvexConvexAlgorithm, m_simplexSolver, 16);
OFFSET_ASSERT(btConvexConvexAlgorithm, m_pdSolver, 24);
OFFSET_ASSERT(btConvexConvexAlgorithm, m_ownManifold, 32);
OFFSET_ASSERT(btConvexConvexAlgorithm, unk21, 33);
OFFSET_ASSERT(btConvexConvexAlgorithm, m_manifoldPtr, 40);
OFFSET_ASSERT(btConvexConvexAlgorithm, m_lowLevelOfDetail, 48);
OFFSET_ASSERT(btConvexConvexAlgorithm, unk31, 49);
OFFSET_ASSERT(btConvexConvexAlgorithm, m_numPerturbationIterations, 52);
OFFSET_ASSERT(btConvexConvexAlgorithm, m_minimumPointsPerturbationThreshold, 56);
OFFSET_ASSERT(btConvexConvexAlgorithm, unk3c, 60);
SIZE_ASSERT(btConvexConvexAlgorithm::CreateFunc, 40);
OFFSET_ASSERT(btConvexConvexAlgorithm::CreateFunc, m_pdSolver, 16);
OFFSET_ASSERT(btConvexConvexAlgorithm::CreateFunc, m_simplexSolver, 24);
OFFSET_ASSERT(btConvexConvexAlgorithm::CreateFunc, m_numPerturbationIterations, 32);
OFFSET_ASSERT(btConvexConvexAlgorithm::CreateFunc, m_minimumPointsPerturbationThreshold, 36);

/// Size 0x40.
struct btDispatcherInfo
{
    f32 m_timeStep; ///< 0x0
    s32 m_stepCount; ///< 0x4
    s32 m_dispatchFunc; ///< 0x8
    f32 m_timeOfImpact; ///< 0xC
    u8 m_useContinuous; ///< 0x10
    u8 m_unk11[7]; ///< 0x11
    void *m_debugDraw; ///< 0x18
    u8 m_enableSatConvex; ///< 0x20
    u8 m_enableSPU; ///< 0x21
    u8 m_useEpa; ///< 0x22
    u8 m_unk23[1]; ///< 0x23
    f32 m_allowedCcdPenetration; ///< 0x24
    u8 m_useConvexConservativeDistanceUtil; ///< 0x28
    u8 m_unk29[3]; ///< 0x29
    f32 m_convexConservativeDistanceThreshold; ///< 0x2C
    u8 m_convexMaxDistanceUseCPT; ///< 0x30
    u8 m_unk31[7]; ///< 0x31
    void *m_stackAllocator; ///< 0x38
};
SIZE_ASSERT(btDispatcherInfo, 64);
OFFSET_ASSERT(btDispatcherInfo, m_timeStep, 0);
OFFSET_ASSERT(btDispatcherInfo, m_stepCount, 4);
OFFSET_ASSERT(btDispatcherInfo, m_dispatchFunc, 8);
OFFSET_ASSERT(btDispatcherInfo, m_timeOfImpact, 12);
OFFSET_ASSERT(btDispatcherInfo, m_useContinuous, 16);
OFFSET_ASSERT(btDispatcherInfo, m_unk11, 17);
OFFSET_ASSERT(btDispatcherInfo, m_debugDraw, 24);
OFFSET_ASSERT(btDispatcherInfo, m_enableSatConvex, 32);
OFFSET_ASSERT(btDispatcherInfo, m_enableSPU, 33);
OFFSET_ASSERT(btDispatcherInfo, m_useEpa, 34);
OFFSET_ASSERT(btDispatcherInfo, m_unk23, 35);
OFFSET_ASSERT(btDispatcherInfo, m_allowedCcdPenetration, 36);
OFFSET_ASSERT(btDispatcherInfo, m_useConvexConservativeDistanceUtil, 40);
OFFSET_ASSERT(btDispatcherInfo, m_unk29, 41);
OFFSET_ASSERT(btDispatcherInfo, m_convexConservativeDistanceThreshold, 44);
OFFSET_ASSERT(btDispatcherInfo, m_convexMaxDistanceUseCPT, 48);
OFFSET_ASSERT(btDispatcherInfo, m_unk31, 49);
OFFSET_ASSERT(btDispatcherInfo, m_stackAllocator, 56);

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
