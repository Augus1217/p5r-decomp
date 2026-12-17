#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionWorld.h"

/// Size 0x10.
typedef struct bltBroadphaseRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pBroadphase; ///< 0x8
} bltBroadphaseRef;
SIZE_ASSERT(bltBroadphaseRef, 16);
OFFSET_ASSERT(bltBroadphaseRef, unk0, 0);
OFFSET_ASSERT(bltBroadphaseRef, pBroadphase, 8);

/// Size 0x8.
class bltCollisionShapeSource
{
public:
    virtual ~bltCollisionShapeSource();
};
SIZE_ASSERT(bltCollisionShapeSource, 8);

/// Size 0x10.
union bltCollisionWorld_48_u
{
    u8 b[16]; ///< 0x0
    s32 w[4]; ///< 0x0
};
SIZE_ASSERT(bltCollisionWorld_48_u, 16);
OFFSET_ASSERT(bltCollisionWorld_48_u, b, 0);
OFFSET_ASSERT(bltCollisionWorld_48_u, w, 0);

/// Size 0x68.
class bltCollisionWorld
{
public:
    btCollisionWorld *colWorld; ///< 0x8
    bltCollisionWorld_10_t *broadphase; ///< 0x10
    btDefaultCollisionConfiguration *collConfiguration; ///< 0x18
    btCollisionDispatcher *collDispatcher; ///< 0x20
    bltCollisionWorld_28_t *solver; ///< 0x28
    s32 mutex; ///< 0x30
    s32 suspendCounter; ///< 0x34
    void *createFunc; ///< 0x38
    void *swappedCreateFunc; ///< 0x40
    bltCollisionWorld_48_u gravity; ///< 0x48
    bltCollisionWorld_58_t *pPlugin; ///< 0x58
    bltCollisionWorld_60_t *pHook; ///< 0x60

    virtual ~bltCollisionWorld();
    virtual void Initialize();
    virtual void AddObject(s64 a0);
    virtual void RemoveObject(btCollisionObject *btObj);
    virtual s64 AddChara(bltWorldCharaRequest *a0);
    virtual s64 RemoveChara(bltWorldCharaRequest *a0);
    virtual void AddAction(bltObject *pObj);
    virtual bltObject *CreateSphere(float radius, gfdNode *pNode);
    virtual bltObject *CreateBox(_VmathVector3 *pElems, gfdNode *pNode);
    virtual s64 CreateCylinder(s64 a0, f32 a1, f32 a2);
    virtual bltObject *CreateCapsule(float height, float width, gfdNode *pNode);
    virtual void CollisionUpdate(float deltaTime);
    virtual void CollisionRender(unsigned int a0, gfdRGBA *a1);
    virtual void CollisionCheck();
    virtual s64 CollisionPreAdjustAll();
    virtual s64 CollisionAdjust();
    bltCollisionWorld();
    bool CollisionPreAdjust();
    void calcAdjustObject(btPersistentManifold *pPm);
    void AdjustSaveVec();
    void ExecuteCallback();
    char CheckReyHit(btCollisionObject *pObject, btVector3 *startPos, btVector3 *endPos, btCollisionWorld::ClosestRayResultCallback *pResultCallback);
    static void RayTestSingle(btTransform const&rayFromTrans, btTransform const&rayToTrans, btCollisionObject *collisionObject, btCollisionShape const*collisionShape, btTransform const&colObjWorldTransform, btCollisionWorld::RayResultCallback &resultCallback);
    char CheckCapsuleHit(btVector3 *startPos, btVector3 *endPos, float radius, bltObject *pBltObject, btCollisionWorld::ClosestConvexResultCallback *pResultCallback);
};
SIZE_ASSERT(bltCollisionWorld, 104);
OFFSET_ASSERT(bltCollisionWorld, colWorld, 8);
OFFSET_ASSERT(bltCollisionWorld, broadphase, 16);
OFFSET_ASSERT(bltCollisionWorld, collConfiguration, 24);
OFFSET_ASSERT(bltCollisionWorld, collDispatcher, 32);
OFFSET_ASSERT(bltCollisionWorld, solver, 40);
OFFSET_ASSERT(bltCollisionWorld, mutex, 48);
OFFSET_ASSERT(bltCollisionWorld, suspendCounter, 52);
OFFSET_ASSERT(bltCollisionWorld, createFunc, 56);
OFFSET_ASSERT(bltCollisionWorld, swappedCreateFunc, 64);
OFFSET_ASSERT(bltCollisionWorld, gravity, 72);
OFFSET_ASSERT(bltCollisionWorld, pPlugin, 88);
OFFSET_ASSERT(bltCollisionWorld, pHook, 96);

/// Size 0x8.
struct bltCollisionWorld_10_t
{
    bltCollisionWorld_10_t_0_t *pVtbl; ///< 0x0
};
SIZE_ASSERT(bltCollisionWorld_10_t, 8);
OFFSET_ASSERT(bltCollisionWorld_10_t, pVtbl, 0);

/// Size 0x10.
struct bltCollisionWorld_10_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 updateFunc; ///< 0x8
};
SIZE_ASSERT(bltCollisionWorld_10_t_0_t, 16);
OFFSET_ASSERT(bltCollisionWorld_10_t_0_t, unk0, 0);
OFFSET_ASSERT(bltCollisionWorld_10_t_0_t, updateFunc, 8);

/// Size 0x8.
struct bltCollisionWorld_28_t
{
    bltCollisionWorld_28_t_0_t *pVtbl; ///< 0x0
};
SIZE_ASSERT(bltCollisionWorld_28_t, 8);
OFFSET_ASSERT(bltCollisionWorld_28_t, pVtbl, 0);

/// Size 0x10.
struct bltCollisionWorld_28_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 solveFunc; ///< 0x8
};
SIZE_ASSERT(bltCollisionWorld_28_t_0_t, 16);
OFFSET_ASSERT(bltCollisionWorld_28_t_0_t, unk0, 0);
OFFSET_ASSERT(bltCollisionWorld_28_t_0_t, solveFunc, 8);

/// Size 0x8.
struct bltCollisionWorld_58_t
{
    bltCollisionWorld_58_t_0_t *pVtbl; ///< 0x0
};
SIZE_ASSERT(bltCollisionWorld_58_t, 8);
OFFSET_ASSERT(bltCollisionWorld_58_t, pVtbl, 0);

/// Size 0x10.
struct bltCollisionWorld_58_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 updateFunc; ///< 0x8
};
SIZE_ASSERT(bltCollisionWorld_58_t_0_t, 16);
OFFSET_ASSERT(bltCollisionWorld_58_t_0_t, unk0, 0);
OFFSET_ASSERT(bltCollisionWorld_58_t_0_t, updateFunc, 8);

/// Size 0x8.
struct bltCollisionWorld_60_t
{
    bltCollisionWorld_60_t_0_t *pVtbl; ///< 0x0
};
SIZE_ASSERT(bltCollisionWorld_60_t, 8);
OFFSET_ASSERT(bltCollisionWorld_60_t, pVtbl, 0);

/// Size 0x10.
struct bltCollisionWorld_60_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 updateFunc; ///< 0x8
};
SIZE_ASSERT(bltCollisionWorld_60_t_0_t, 16);
OFFSET_ASSERT(bltCollisionWorld_60_t_0_t, unk0, 0);
OFFSET_ASSERT(bltCollisionWorld_60_t_0_t, updateFunc, 8);

/// Size 0x78.
class bltTriangleRayCastCallback
{
public:
    f32 m_FromX; ///< 0x8
    f32 m_FromY; ///< 0xC
    f32 m_FromZ; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    f32 m_ToX; ///< 0x18
    f32 m_ToY; ///< 0x1C
    f32 m_ToZ; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
    s32 m_Flags; ///< 0x28
    f32 m_HitFraction; ///< 0x2C
    s64 m_pQuery; ///< 0x30
    u8 m_unk38[16]; ///< 0x38
    f32 m_Row0X; ///< 0x48
    f32 m_Row0Y; ///< 0x4C
    f32 m_Row0Z; ///< 0x50
    u8 m_unk54[4]; ///< 0x54
    f32 m_Row1X; ///< 0x58
    f32 m_Row1Y; ///< 0x5C
    f32 m_Row1Z; ///< 0x60
    u8 m_unk64[4]; ///< 0x64
    f32 m_Row2X; ///< 0x68
    f32 m_Row2Y; ///< 0x6C
    f32 m_Row2Z; ///< 0x70
    u8 m_unk74[4]; ///< 0x74

    virtual ~bltTriangleRayCastCallback();
    virtual void ProcessTriangle(float *a0);
    virtual s64 CastRay(float *a0, int a1, int a2, float a3);
};
SIZE_ASSERT(bltTriangleRayCastCallback, 120);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_FromX, 8);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_FromY, 12);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_FromZ, 16);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_unk14, 20);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_ToX, 24);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_ToY, 28);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_ToZ, 32);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_unk24, 36);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_Flags, 40);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_HitFraction, 44);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_pQuery, 48);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_unk38, 56);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_Row0X, 72);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_Row0Y, 76);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_Row0Z, 80);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_unk54, 84);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_Row1X, 88);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_Row1Y, 92);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_Row1Z, 96);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_unk64, 100);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_Row2X, 104);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_Row2Y, 108);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_Row2Z, 112);
OFFSET_ASSERT(bltTriangleRayCastCallback, m_unk74, 116);

/// Size 0x20.
typedef struct bltWorldCharaRequest_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pChara; ///< 0x18
} bltWorldCharaRequest;
SIZE_ASSERT(bltWorldCharaRequest, 32);
OFFSET_ASSERT(bltWorldCharaRequest, unk0, 0);
OFFSET_ASSERT(bltWorldCharaRequest, pChara, 24);

/// Size 0x18.
typedef struct bltWorldDispatchEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pCallback; ///< 0x10
} bltWorldDispatchEntry;
SIZE_ASSERT(bltWorldDispatchEntry, 24);
OFFSET_ASSERT(bltWorldDispatchEntry, unk0, 0);
OFFSET_ASSERT(bltWorldDispatchEntry, pCallback, 16);

/// Size 0x8.
typedef struct bltWorldDispatcher_tag
{
    bltWorldDispatchEntry *pEntry; ///< 0x0
} bltWorldDispatcher;
SIZE_ASSERT(bltWorldDispatcher, 8);
OFFSET_ASSERT(bltWorldDispatcher, pEntry, 0);

/// Size 0x18.
typedef struct bltWorldPair_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSet; ///< 0x8
    s64 pDispatcher; ///< 0x10
} bltWorldPair;
SIZE_ASSERT(bltWorldPair, 24);
OFFSET_ASSERT(bltWorldPair, unk0, 0);
OFFSET_ASSERT(bltWorldPair, pSet, 8);
OFFSET_ASSERT(bltWorldPair, pDispatcher, 16);

/// Size 0xF0.
typedef struct bltWorldPreAdjustObject_tag
{
    u8 unk0[136]; ///< 0x0
    s64 pResrc; ///< 0x88
    u8 unk90[80]; ///< 0x90
    s32 layerMask; ///< 0xE0
    s32 groupMask; ///< 0xE4
    s32 typeMask; ///< 0xE8
    s32 flagMask; ///< 0xEC
} bltWorldPreAdjustObject;
SIZE_ASSERT(bltWorldPreAdjustObject, 240);
OFFSET_ASSERT(bltWorldPreAdjustObject, unk0, 0);
OFFSET_ASSERT(bltWorldPreAdjustObject, pResrc, 136);
OFFSET_ASSERT(bltWorldPreAdjustObject, unk90, 144);
OFFSET_ASSERT(bltWorldPreAdjustObject, layerMask, 224);
OFFSET_ASSERT(bltWorldPreAdjustObject, groupMask, 228);
OFFSET_ASSERT(bltWorldPreAdjustObject, typeMask, 232);
OFFSET_ASSERT(bltWorldPreAdjustObject, flagMask, 236);

/// Size 0x30.
struct btMatrix3x3
{
    btVector3 m_el[3]; ///< 0x0
};
SIZE_ASSERT(btMatrix3x3, 48);
OFFSET_ASSERT(btMatrix3x3, m_el, 0);

/// Size 0x40.
struct btTransform
{
    btMatrix3x3 m_basis; ///< 0x0
    btVector3 m_origin; ///< 0x30
};
SIZE_ASSERT(btTransform, 64);
OFFSET_ASSERT(btTransform, m_basis, 0);
OFFSET_ASSERT(btTransform, m_origin, 48);

extern "C" {
s64 **bltNearCallbackProcessPair(s64 **a0, bltWorldDispatcher *a1, s64 a2);
s64 bltWorldHasObject(bltWorldPair *a0, s64 a1);
s64 bltWorldSegmentAabbHit(btVector3 *a0, btVector3 *a1, f32 *a2, f32 *a3, f32 *a4, unsigned __int128 *a5);
}
