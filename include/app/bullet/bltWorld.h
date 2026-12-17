#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionWorld.h"

struct bltBroadphaseRef_tag
{
    u8 unk0[8];
    s64 pBroadphase;
};
SIZE_ASSERT(bltBroadphaseRef_tag, 16);
OFFSET_ASSERT(bltBroadphaseRef_tag, unk0, 0);
OFFSET_ASSERT(bltBroadphaseRef_tag, pBroadphase, 8);

struct bltCollisionShapeSource
{
    virtual ~bltCollisionShapeSource();
};
SIZE_ASSERT(bltCollisionShapeSource, 8);

struct bltCollisionShapeSource_vtbl
{
    void *dtor;
    void *dtor_del;
    void *Initialize;
    void(*vf3)(bltCollisionShapeSource *, s64);
};
SIZE_ASSERT(bltCollisionShapeSource_vtbl, 32);
OFFSET_ASSERT(bltCollisionShapeSource_vtbl, dtor, 0);
OFFSET_ASSERT(bltCollisionShapeSource_vtbl, dtor_del, 8);
OFFSET_ASSERT(bltCollisionShapeSource_vtbl, Initialize, 16);
OFFSET_ASSERT(bltCollisionShapeSource_vtbl, vf3, 24);

union bltCollisionWorld_48_u
{
    u8 b[16];
    s32 w[4];
};
SIZE_ASSERT(bltCollisionWorld_48_u, 16);
OFFSET_ASSERT(bltCollisionWorld_48_u, b, 0);
OFFSET_ASSERT(bltCollisionWorld_48_u, w, 0);

struct bltCollisionWorld_fields
{
    btCollisionWorld *colWorld;
    bltCollisionWorld_10_t *broadphase;
    btDefaultCollisionConfiguration *collConfiguration;
    btCollisionDispatcher *collDispatcher;
    bltCollisionWorld_28_t *solver;
    s32 mutex;
    s32 suspendCounter;
    void *createFunc;
    void *swappedCreateFunc;
    bltCollisionWorld_48_u gravity;
    bltCollisionWorld_58_t *pPlugin;
    bltCollisionWorld_60_t *pHook;
};
SIZE_ASSERT(bltCollisionWorld_fields, 96);
OFFSET_ASSERT(bltCollisionWorld_fields, colWorld, 0);
OFFSET_ASSERT(bltCollisionWorld_fields, broadphase, 8);
OFFSET_ASSERT(bltCollisionWorld_fields, collConfiguration, 16);
OFFSET_ASSERT(bltCollisionWorld_fields, collDispatcher, 24);
OFFSET_ASSERT(bltCollisionWorld_fields, solver, 32);
OFFSET_ASSERT(bltCollisionWorld_fields, mutex, 40);
OFFSET_ASSERT(bltCollisionWorld_fields, suspendCounter, 44);
OFFSET_ASSERT(bltCollisionWorld_fields, createFunc, 48);
OFFSET_ASSERT(bltCollisionWorld_fields, swappedCreateFunc, 56);
OFFSET_ASSERT(bltCollisionWorld_fields, gravity, 64);
OFFSET_ASSERT(bltCollisionWorld_fields, pPlugin, 80);
OFFSET_ASSERT(bltCollisionWorld_fields, pHook, 88);

struct bltCollisionWorld
{
    bltCollisionWorld_fields fields;
    virtual ~bltCollisionWorld();
    virtual void Initialize();
    virtual void RemoveObject(btCollisionObject*btObj);
    virtual s64 AddChara(bltWorldCharaRequest_tag*a0);
    virtual s64 RemoveChara(bltWorldCharaRequest_tag*a0);
    virtual void AddAction(bltObject*pObj);
    virtual bltObject *CreateSphere(float radius, gfdNode_tag*pNode);
    virtual bltObject *CreateBox(_VmathVector3*pElems, gfdNode_tag*pNode);
    virtual bltObject *CreateCapsule(float height, float width, gfdNode_tag*pNode);
    virtual void CollisionUpdate(float deltaTime);
    virtual void CollisionRender(unsigned int a0, gfdRGBA_tag*a1);
    virtual void CollisionCheck();
    virtual s64 CollisionPreAdjustAll();
    virtual s64 CollisionAdjust();
    bltCollisionWorld();
    bool CollisionPreAdjust();
    void calcAdjustObject(btPersistentManifold*pPm);
    void AdjustSaveVec();
    void ExecuteCallback();
    char CheckReyHit(btCollisionObject*pObject, btVector3*startPos, btVector3*endPos, btCollisionWorld_ClosestRayResultCallback*pResultCallback);
    static void RayTestSingle(btTransform const&rayFromTrans, btTransform const&rayToTrans, btCollisionObject*collisionObject, btCollisionShape const*collisionShape, btTransform const&colObjWorldTransform, btCollisionWorld_RayResultCallback&resultCallback);
    char CheckCapsuleHit(btVector3*startPos, btVector3*endPos, float radius, bltObject*pBltObject, btCollisionWorld_ClosestConvexResultCallback*pResultCallback);
};
SIZE_ASSERT(bltCollisionWorld, 104);
OFFSET_ASSERT(bltCollisionWorld, fields, 8);

struct bltCollisionWorld_10_t
{
    bltCollisionWorld_10_t_0_t *pVtbl;
};
SIZE_ASSERT(bltCollisionWorld_10_t, 8);
OFFSET_ASSERT(bltCollisionWorld_10_t, pVtbl, 0);

struct bltCollisionWorld_10_t_0_t
{
    u8 unk0[8];
    s64 updateFunc;
};
SIZE_ASSERT(bltCollisionWorld_10_t_0_t, 16);
OFFSET_ASSERT(bltCollisionWorld_10_t_0_t, unk0, 0);
OFFSET_ASSERT(bltCollisionWorld_10_t_0_t, updateFunc, 8);

struct bltCollisionWorld_28_t
{
    bltCollisionWorld_28_t_0_t *pVtbl;
};
SIZE_ASSERT(bltCollisionWorld_28_t, 8);
OFFSET_ASSERT(bltCollisionWorld_28_t, pVtbl, 0);

struct bltCollisionWorld_28_t_0_t
{
    u8 unk0[8];
    s64 solveFunc;
};
SIZE_ASSERT(bltCollisionWorld_28_t_0_t, 16);
OFFSET_ASSERT(bltCollisionWorld_28_t_0_t, unk0, 0);
OFFSET_ASSERT(bltCollisionWorld_28_t_0_t, solveFunc, 8);

struct bltCollisionWorld_58_t
{
    bltCollisionWorld_58_t_0_t *pVtbl;
};
SIZE_ASSERT(bltCollisionWorld_58_t, 8);
OFFSET_ASSERT(bltCollisionWorld_58_t, pVtbl, 0);

struct bltCollisionWorld_58_t_0_t
{
    u8 unk0[8];
    s64 updateFunc;
};
SIZE_ASSERT(bltCollisionWorld_58_t_0_t, 16);
OFFSET_ASSERT(bltCollisionWorld_58_t_0_t, unk0, 0);
OFFSET_ASSERT(bltCollisionWorld_58_t_0_t, updateFunc, 8);

struct bltCollisionWorld_60_t
{
    bltCollisionWorld_60_t_0_t *pVtbl;
};
SIZE_ASSERT(bltCollisionWorld_60_t, 8);
OFFSET_ASSERT(bltCollisionWorld_60_t, pVtbl, 0);

struct bltCollisionWorld_60_t_0_t
{
    u8 unk0[8];
    s64 updateFunc;
};
SIZE_ASSERT(bltCollisionWorld_60_t_0_t, 16);
OFFSET_ASSERT(bltCollisionWorld_60_t_0_t, unk0, 0);
OFFSET_ASSERT(bltCollisionWorld_60_t_0_t, updateFunc, 8);

struct bltCollisionWorld_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Initialize)(void);
    void(*vf3)(s64);
    void(*RemoveObject)(btCollisionObject *);
    s64(*AddChara)(s64);
    s64(*RemoveChara)(s64);
    void(*AddAction)(bltObject *);
    bltObject *(*CreateSphere)(f32, gfdNode_tag *);
    bltObject *(*CreateBox)(_VmathVector3 *, gfdNode_tag *);
    s64(*vf10)(s64, f32, f32);
    bltObject *(*CreateCapsule)(f32, f32, gfdNode_tag *);
    void(*CollisionUpdate)(f32);
    void(*CollisionRender)(u32, gfdRGBA_tag *);
    void(*CollisionCheck)(void);
    s64(*CollisionPreAdjustAll)(void);
    s64(*CollisionAdjust)(void);
};
SIZE_ASSERT(bltCollisionWorld_vtbl, 136);
OFFSET_ASSERT(bltCollisionWorld_vtbl, dtor, 0);
OFFSET_ASSERT(bltCollisionWorld_vtbl, dtor_del, 8);
OFFSET_ASSERT(bltCollisionWorld_vtbl, Initialize, 16);
OFFSET_ASSERT(bltCollisionWorld_vtbl, vf3, 24);
OFFSET_ASSERT(bltCollisionWorld_vtbl, RemoveObject, 32);
OFFSET_ASSERT(bltCollisionWorld_vtbl, AddChara, 40);
OFFSET_ASSERT(bltCollisionWorld_vtbl, RemoveChara, 48);
OFFSET_ASSERT(bltCollisionWorld_vtbl, AddAction, 56);
OFFSET_ASSERT(bltCollisionWorld_vtbl, CreateSphere, 64);
OFFSET_ASSERT(bltCollisionWorld_vtbl, CreateBox, 72);
OFFSET_ASSERT(bltCollisionWorld_vtbl, vf10, 80);
OFFSET_ASSERT(bltCollisionWorld_vtbl, CreateCapsule, 88);
OFFSET_ASSERT(bltCollisionWorld_vtbl, CollisionUpdate, 96);
OFFSET_ASSERT(bltCollisionWorld_vtbl, CollisionRender, 104);
OFFSET_ASSERT(bltCollisionWorld_vtbl, CollisionCheck, 112);
OFFSET_ASSERT(bltCollisionWorld_vtbl, CollisionPreAdjustAll, 120);
OFFSET_ASSERT(bltCollisionWorld_vtbl, CollisionAdjust, 128);

struct bltTriangleRayCastCallback_fields
{
    f32 m_FromX;
    f32 m_FromY;
    f32 m_FromZ;
    u8 m_unk14[4];
    f32 m_ToX;
    f32 m_ToY;
    f32 m_ToZ;
    u8 m_unk24[4];
    s32 m_Flags;
    f32 m_HitFraction;
    s64 m_pQuery;
    u8 m_unk38[16];
    f32 m_Row0X;
    f32 m_Row0Y;
    f32 m_Row0Z;
    u8 m_unk54[4];
    f32 m_Row1X;
    f32 m_Row1Y;
    f32 m_Row1Z;
    u8 m_unk64[4];
    f32 m_Row2X;
    f32 m_Row2Y;
    f32 m_Row2Z;
    u8 m_unk74[4];
};
SIZE_ASSERT(bltTriangleRayCastCallback_fields, 112);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_FromX, 0);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_FromY, 4);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_FromZ, 8);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_unk14, 12);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_ToX, 16);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_ToY, 20);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_ToZ, 24);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_unk24, 28);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_Flags, 32);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_HitFraction, 36);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_pQuery, 40);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_unk38, 48);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_Row0X, 64);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_Row0Y, 68);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_Row0Z, 72);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_unk54, 76);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_Row1X, 80);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_Row1Y, 84);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_Row1Z, 88);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_unk64, 92);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_Row2X, 96);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_Row2Y, 100);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_Row2Z, 104);
OFFSET_ASSERT(bltTriangleRayCastCallback_fields, m_unk74, 108);

struct bltTriangleRayCastCallback
{
    bltTriangleRayCastCallback_fields fields;
    virtual ~bltTriangleRayCastCallback();
    void ProcessTriangle(float*a0);
    s64 CastRay(float*a0, int a1, int a2, float a3);
};
SIZE_ASSERT(bltTriangleRayCastCallback, 120);
OFFSET_ASSERT(bltTriangleRayCastCallback, fields, 8);

struct bltTriangleRayCastCallback_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*ProcessTriangle)(f32 *);
    s64(*CastRay)(f32 *, s32, s32, f32);
};
SIZE_ASSERT(bltTriangleRayCastCallback_vtbl, 32);
OFFSET_ASSERT(bltTriangleRayCastCallback_vtbl, dtor, 0);
OFFSET_ASSERT(bltTriangleRayCastCallback_vtbl, dtor_del, 8);
OFFSET_ASSERT(bltTriangleRayCastCallback_vtbl, ProcessTriangle, 16);
OFFSET_ASSERT(bltTriangleRayCastCallback_vtbl, CastRay, 24);

struct bltWorldCharaRequest_tag
{
    u8 unk0[24];
    s64 pChara;
};
SIZE_ASSERT(bltWorldCharaRequest_tag, 32);
OFFSET_ASSERT(bltWorldCharaRequest_tag, unk0, 0);
OFFSET_ASSERT(bltWorldCharaRequest_tag, pChara, 24);

struct bltWorldDispatchEntry_tag
{
    u8 unk0[16];
    s64 pCallback;
};
SIZE_ASSERT(bltWorldDispatchEntry_tag, 24);
OFFSET_ASSERT(bltWorldDispatchEntry_tag, unk0, 0);
OFFSET_ASSERT(bltWorldDispatchEntry_tag, pCallback, 16);

struct bltWorldDispatcher_tag
{
    bltWorldDispatchEntry_tag *pEntry;
};
SIZE_ASSERT(bltWorldDispatcher_tag, 8);
OFFSET_ASSERT(bltWorldDispatcher_tag, pEntry, 0);

struct bltWorldPair_tag
{
    u8 unk0[8];
    s64 pSet;
    s64 pDispatcher;
};
SIZE_ASSERT(bltWorldPair_tag, 24);
OFFSET_ASSERT(bltWorldPair_tag, unk0, 0);
OFFSET_ASSERT(bltWorldPair_tag, pSet, 8);
OFFSET_ASSERT(bltWorldPair_tag, pDispatcher, 16);

struct bltWorldPreAdjustObject_tag
{
    u8 unk0[136];
    s64 pResrc;
    u8 unk90[80];
    s32 layerMask;
    s32 groupMask;
    s32 typeMask;
    s32 flagMask;
};
SIZE_ASSERT(bltWorldPreAdjustObject_tag, 240);
OFFSET_ASSERT(bltWorldPreAdjustObject_tag, unk0, 0);
OFFSET_ASSERT(bltWorldPreAdjustObject_tag, pResrc, 136);
OFFSET_ASSERT(bltWorldPreAdjustObject_tag, unk90, 144);
OFFSET_ASSERT(bltWorldPreAdjustObject_tag, layerMask, 224);
OFFSET_ASSERT(bltWorldPreAdjustObject_tag, groupMask, 228);
OFFSET_ASSERT(bltWorldPreAdjustObject_tag, typeMask, 232);
OFFSET_ASSERT(bltWorldPreAdjustObject_tag, flagMask, 236);

struct btMatrix3x3
{
    btVector3 m_el[3];
};
SIZE_ASSERT(btMatrix3x3, 48);
OFFSET_ASSERT(btMatrix3x3, m_el, 0);

struct btTransform
{
    btMatrix3x3 m_basis;
    btVector3 m_origin;
};
SIZE_ASSERT(btTransform, 64);
OFFSET_ASSERT(btTransform, m_basis, 0);
OFFSET_ASSERT(btTransform, m_origin, 48);

extern "C" {
s64 **bltNearCallbackProcessPair(s64 **a0, bltWorldDispatcher_tag *a1, s64 a2);
s64 bltWorldHasObject(bltWorldPair_tag *a0, s64 a1);
s64 bltWorldSegmentAabbHit(btVector3 *a0, btVector3 *a1, f32 *a2, f32 *a3, f32 *a4, unsigned __int128 *a5);
}
