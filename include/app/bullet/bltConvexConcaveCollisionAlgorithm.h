#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btConvexShape.h"

struct bltConvexConcaveAlgoDtorView_tag
{
    s64 pVtbl;
    u8 unk8[16];
    s64 pInner;
    u8 unk20[56];
    s64 pDispatcher;
    u8 unk60[16];
    s64 userData;
};
SIZE_ASSERT(bltConvexConcaveAlgoDtorView_tag, 120);
OFFSET_ASSERT(bltConvexConcaveAlgoDtorView_tag, pVtbl, 0);
OFFSET_ASSERT(bltConvexConcaveAlgoDtorView_tag, unk8, 8);
OFFSET_ASSERT(bltConvexConcaveAlgoDtorView_tag, pInner, 24);
OFFSET_ASSERT(bltConvexConcaveAlgoDtorView_tag, unk20, 32);
OFFSET_ASSERT(bltConvexConcaveAlgoDtorView_tag, pDispatcher, 88);
OFFSET_ASSERT(bltConvexConcaveAlgoDtorView_tag, unk60, 96);
OFFSET_ASSERT(bltConvexConcaveAlgoDtorView_tag, userData, 112);

struct bltConvexConcaveAlgoObject_tag
{
    s64 pVtbl;
    u8 unk8[8];
    u8 swapped;
    u8 unk11[7];
    s64 pBody0;
    s64 pBody1;
    s64 pManifold;
    u8 unk30[32];
    s64 pCache;
    s64 pDispatcher;
    s64 pCallbackPool;
    s64 pNext;
    s64 userData;
};
SIZE_ASSERT(bltConvexConcaveAlgoObject_tag, 120);
OFFSET_ASSERT(bltConvexConcaveAlgoObject_tag, pVtbl, 0);
OFFSET_ASSERT(bltConvexConcaveAlgoObject_tag, unk8, 8);
OFFSET_ASSERT(bltConvexConcaveAlgoObject_tag, swapped, 16);
OFFSET_ASSERT(bltConvexConcaveAlgoObject_tag, unk11, 17);
OFFSET_ASSERT(bltConvexConcaveAlgoObject_tag, pBody0, 24);
OFFSET_ASSERT(bltConvexConcaveAlgoObject_tag, pBody1, 32);
OFFSET_ASSERT(bltConvexConcaveAlgoObject_tag, pManifold, 40);
OFFSET_ASSERT(bltConvexConcaveAlgoObject_tag, unk30, 48);
OFFSET_ASSERT(bltConvexConcaveAlgoObject_tag, pCache, 80);
OFFSET_ASSERT(bltConvexConcaveAlgoObject_tag, pDispatcher, 88);
OFFSET_ASSERT(bltConvexConcaveAlgoObject_tag, pCallbackPool, 96);
OFFSET_ASSERT(bltConvexConcaveAlgoObject_tag, pNext, 104);
OFFSET_ASSERT(bltConvexConcaveAlgoObject_tag, userData, 112);

struct bltConvexConcaveCollisionAlgorithm
{
    struct CreateFunc;
    typedef CreateFunc bltConvexConcaveCollisionAlgorithm_CreateFunc;
    struct SwappedCreateFunc;
    typedef SwappedCreateFunc bltConvexConcaveCollisionAlgorithm_SwappedCreateFunc;
    struct CreateFunc
    {
        // layout unknown: no IDB struct
        ~CreateFunc();
        s64 CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo&a0, btCollisionObject*a1, btCollisionObject*a2);
    };
    struct SwappedCreateFunc
    {
        // layout unknown: no IDB struct
        ~SwappedCreateFunc();
        s64 CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo&a0, btCollisionObject*a1, btCollisionObject*a2);
    };
    virtual ~bltConvexConcaveCollisionAlgorithm();
    virtual void processCollision(btCollisionObject*a0, btCollisionObject*a1, btDispatcherInfo const&a2, btManifoldResult*a3);
    static long double calculateTimeOfImpact(btCollisionObject*a0, btCollisionObject*a1, btDispatcherInfo const&a2, btManifoldResult*a3);
    virtual void getAllContactManifolds(btAlignedObjectArray<btPersistentManifold*>&manifoldArray);
    bltConvexConcaveCollisionAlgorithm(btCollisionAlgorithmConstructionInfo const&a0, btCollisionObject*a1, btCollisionObject*a2, bool a3);
};
typedef bltConvexConcaveCollisionAlgorithm::CreateFunc bltConvexConcaveCollisionAlgorithm_CreateFunc;
typedef bltConvexConcaveCollisionAlgorithm::SwappedCreateFunc bltConvexConcaveCollisionAlgorithm_SwappedCreateFunc;
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithm, 8);

struct bltConvexConcaveCollisionAlgorithmCallback
{
    virtual ~bltConvexConcaveCollisionAlgorithmCallback();
};
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithmCallback, 8);

struct bltConvexConcaveCollisionAlgorithmCallback_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*vf2)(s64 *);
};
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithmCallback_vtbl, 24);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmCallback_vtbl, dtor, 0);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmCallback_vtbl, dtor_del, 8);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmCallback_vtbl, vf2, 16);

struct bltConvexConcaveCollisionAlgorithmTriangleCallback_fields
{
    s64 m_pVertices;
    s64 m_pNormals;
    u8 m_unk18[32];
    s64 m_pDispatcher;
    s64 m_pCallback;
    s64 m_pBody;
    f32 m_CollisionMargin;
    u8 m_unk54[4];
    s64 m_pUserData;
};
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_fields, 88);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_fields, m_pVertices, 0);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_fields, m_pNormals, 8);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_fields, m_unk18, 16);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_fields, m_pDispatcher, 48);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_fields, m_pCallback, 56);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_fields, m_pBody, 64);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_fields, m_CollisionMargin, 72);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_fields, m_unk54, 76);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_fields, m_pUserData, 80);

struct bltConvexConcaveCollisionAlgorithmTriangleCallback
{
    bltConvexConcaveCollisionAlgorithmTriangleCallback_fields fields;
    virtual ~bltConvexConcaveCollisionAlgorithmTriangleCallback();
    virtual void ProcessTriangle(float*a0, unsigned int a1, unsigned int a2);
};
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, 96);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, fields, 8);

struct bltConvexConcaveCollisionAlgorithmTriangleCallback_tag
{
    s64 pVtbl;
    u8 unk8[56];
    s64 pDispatcher;
    u8 unk48[16];
    s64 userData;
};
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_tag, 96);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_tag, pVtbl, 0);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_tag, unk8, 8);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_tag, pDispatcher, 64);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_tag, unk48, 72);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_tag, userData, 88);

struct bltConvexConcaveCollisionAlgorithmTriangleCallback_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*ProcessTriangle)(f32 *, u32, u32);
};
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_vtbl, 24);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_vtbl, dtor, 0);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_vtbl, dtor_del, 8);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_vtbl, ProcessTriangle, 16);

struct bltConvexConcaveCollisionAlgorithm_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(s64);
    void(*processCollision)(s64, s64, s64, s64);
    long double(*calculateTimeOfImpact)(f32 *, f32 *);
    void(*getAllContactManifolds)(btAlignedObjectArray_ *);
};
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithm_vtbl, 40);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithm_vtbl, dtor, 0);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithm_vtbl, dtor_del, 8);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithm_vtbl, processCollision, 16);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithm_vtbl, calculateTimeOfImpact, 24);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithm_vtbl, getAllContactManifolds, 32);

struct bltConvexConcaveCollisionState_tag
{
    u8 unk0[16];
    u8 isActive;
    u8 unk11[95];
    s64 cachedState;
};
SIZE_ASSERT(bltConvexConcaveCollisionState_tag, 120);
OFFSET_ASSERT(bltConvexConcaveCollisionState_tag, unk0, 0);
OFFSET_ASSERT(bltConvexConcaveCollisionState_tag, isActive, 16);
OFFSET_ASSERT(bltConvexConcaveCollisionState_tag, unk11, 17);
OFFSET_ASSERT(bltConvexConcaveCollisionState_tag, cachedState, 112);

struct bltConvexConcaveTimeOfImpact_tag
{
    u8 unk0[16];
    u8 isDone;
    u8 unk11[7];
};
SIZE_ASSERT(bltConvexConcaveTimeOfImpact_tag, 24);
OFFSET_ASSERT(bltConvexConcaveTimeOfImpact_tag, unk0, 0);
OFFSET_ASSERT(bltConvexConcaveTimeOfImpact_tag, isDone, 16);
OFFSET_ASSERT(bltConvexConcaveTimeOfImpact_tag, unk11, 17);

struct bltConvexInternalShapeData_tag
{
    u8 unk0[56];
    f32 margin;
    u8 unk3c[4];
};
SIZE_ASSERT(bltConvexInternalShapeData_tag, 64);
OFFSET_ASSERT(bltConvexInternalShapeData_tag, unk0, 0);
OFFSET_ASSERT(bltConvexInternalShapeData_tag, margin, 56);
OFFSET_ASSERT(bltConvexInternalShapeData_tag, unk3c, 60);

struct bltConvexInternalShapeMargin_tag
{
    u8 unk0[56];
    f32 margin;
    u8 unk3c[4];
};
SIZE_ASSERT(bltConvexInternalShapeMargin_tag, 64);
OFFSET_ASSERT(bltConvexInternalShapeMargin_tag, unk0, 0);
OFFSET_ASSERT(bltConvexInternalShapeMargin_tag, margin, 56);
OFFSET_ASSERT(bltConvexInternalShapeMargin_tag, unk3c, 60);

struct bltConvexShapeSerialBuffer_tag
{
    u8 unk0[16];
    s32 sizeX;
    s32 sizeY;
    s32 sizeZ;
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
    s32 flags;
    s32 shapeType;
    s32 numPoints;
    u8 unk34[4];
};
SIZE_ASSERT(bltConvexShapeSerialBuffer_tag, 56);
OFFSET_ASSERT(bltConvexShapeSerialBuffer_tag, unk0, 0);
OFFSET_ASSERT(bltConvexShapeSerialBuffer_tag, sizeX, 16);
OFFSET_ASSERT(bltConvexShapeSerialBuffer_tag, sizeY, 20);
OFFSET_ASSERT(bltConvexShapeSerialBuffer_tag, sizeZ, 24);
OFFSET_ASSERT(bltConvexShapeSerialBuffer_tag, scaleX, 28);
OFFSET_ASSERT(bltConvexShapeSerialBuffer_tag, scaleY, 32);
OFFSET_ASSERT(bltConvexShapeSerialBuffer_tag, scaleZ, 36);
OFFSET_ASSERT(bltConvexShapeSerialBuffer_tag, flags, 40);
OFFSET_ASSERT(bltConvexShapeSerialBuffer_tag, shapeType, 44);
OFFSET_ASSERT(bltConvexShapeSerialBuffer_tag, numPoints, 48);
OFFSET_ASSERT(bltConvexShapeSerialBuffer_tag, unk34, 52);

struct bltConvexShapeSerialData_tag
{
    u8 unk0[24];
    s32 sizeX;
    s32 sizeY;
    s32 sizeZ;
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
    s32 flags;
    s32 shapeType;
    s32 numPoints;
    u8 unk3c[4];
};
SIZE_ASSERT(bltConvexShapeSerialData_tag, 64);
OFFSET_ASSERT(bltConvexShapeSerialData_tag, unk0, 0);
OFFSET_ASSERT(bltConvexShapeSerialData_tag, sizeX, 24);
OFFSET_ASSERT(bltConvexShapeSerialData_tag, sizeY, 28);
OFFSET_ASSERT(bltConvexShapeSerialData_tag, sizeZ, 32);
OFFSET_ASSERT(bltConvexShapeSerialData_tag, scaleX, 36);
OFFSET_ASSERT(bltConvexShapeSerialData_tag, scaleY, 40);
OFFSET_ASSERT(bltConvexShapeSerialData_tag, scaleZ, 44);
OFFSET_ASSERT(bltConvexShapeSerialData_tag, flags, 48);
OFFSET_ASSERT(bltConvexShapeSerialData_tag, shapeType, 52);
OFFSET_ASSERT(bltConvexShapeSerialData_tag, numPoints, 56);
OFFSET_ASSERT(bltConvexShapeSerialData_tag, unk3c, 60);

struct bltManifoldResultData_tag
{
    u8 unk0[8];
    s64 pStore;
    u8 unk10[128];
    s64 pCacheKey;
};
SIZE_ASSERT(bltManifoldResultData_tag, 152);
OFFSET_ASSERT(bltManifoldResultData_tag, unk0, 0);
OFFSET_ASSERT(bltManifoldResultData_tag, pStore, 8);
OFFSET_ASSERT(bltManifoldResultData_tag, unk10, 16);
OFFSET_ASSERT(bltManifoldResultData_tag, pCacheKey, 144);

struct bltTriangleBatchResult_tag
{
    u8 unk0[8];
    s64 result;
};
SIZE_ASSERT(bltTriangleBatchResult_tag, 16);
OFFSET_ASSERT(bltTriangleBatchResult_tag, unk0, 0);
OFFSET_ASSERT(bltTriangleBatchResult_tag, result, 8);

struct bltTriangleBatchShape_tag
{
    u8 unk0[64];
    f32 axisAx;
    f32 axisAy;
    f32 axisAz;
    u8 unk4c[4];
    f32 axisBx;
    f32 axisBy;
    f32 axisBz;
    u8 unk5c[4];
    f32 axisCx;
    f32 axisCy;
    f32 axisCz;
    u8 unk6c[4];
};
SIZE_ASSERT(bltTriangleBatchShape_tag, 112);
OFFSET_ASSERT(bltTriangleBatchShape_tag, unk0, 0);
OFFSET_ASSERT(bltTriangleBatchShape_tag, axisAx, 64);
OFFSET_ASSERT(bltTriangleBatchShape_tag, axisAy, 68);
OFFSET_ASSERT(bltTriangleBatchShape_tag, axisAz, 72);
OFFSET_ASSERT(bltTriangleBatchShape_tag, unk4c, 76);
OFFSET_ASSERT(bltTriangleBatchShape_tag, axisBx, 80);
OFFSET_ASSERT(bltTriangleBatchShape_tag, axisBy, 84);
OFFSET_ASSERT(bltTriangleBatchShape_tag, axisBz, 88);
OFFSET_ASSERT(bltTriangleBatchShape_tag, unk5c, 92);
OFFSET_ASSERT(bltTriangleBatchShape_tag, axisCx, 96);
OFFSET_ASSERT(bltTriangleBatchShape_tag, axisCy, 100);
OFFSET_ASSERT(bltTriangleBatchShape_tag, axisCz, 104);
OFFSET_ASSERT(bltTriangleBatchShape_tag, unk6c, 108);

struct bltTriangleInertia_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(bltTriangleInertia_tag, 16);
OFFSET_ASSERT(bltTriangleInertia_tag, unk0, 0);
OFFSET_ASSERT(bltTriangleInertia_tag, value, 8);

struct bltTrianglePenetrationDir_tag
{
    u8 unk0[16];
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    u8 unk1c[4];
};
SIZE_ASSERT(bltTrianglePenetrationDir_tag, 32);
OFFSET_ASSERT(bltTrianglePenetrationDir_tag, unk0, 0);
OFFSET_ASSERT(bltTrianglePenetrationDir_tag, dirX, 16);
OFFSET_ASSERT(bltTrianglePenetrationDir_tag, dirY, 20);
OFFSET_ASSERT(bltTrianglePenetrationDir_tag, dirZ, 24);
OFFSET_ASSERT(bltTrianglePenetrationDir_tag, unk1c, 28);

struct bltTriangleShapeData_tag
{
    u8 unk0[64];
    f32 margin;
    u8 unk44[4];
};
SIZE_ASSERT(bltTriangleShapeData_tag, 72);
OFFSET_ASSERT(bltTriangleShapeData_tag, unk0, 0);
OFFSET_ASSERT(bltTriangleShapeData_tag, margin, 64);
OFFSET_ASSERT(bltTriangleShapeData_tag, unk44, 68);

struct bltTriangleShapeEdgeQuery_tag
{
    s64 pVtable;
};
SIZE_ASSERT(bltTriangleShapeEdgeQuery_tag, 8);
OFFSET_ASSERT(bltTriangleShapeEdgeQuery_tag, pVtable, 0);

struct bltTriangleShapeObject_tag
{
    s64 pVtable;
};
SIZE_ASSERT(bltTriangleShapeObject_tag, 8);
OFFSET_ASSERT(bltTriangleShapeObject_tag, pVtable, 0);

struct bltTriangleShapePlaneQuery_tag
{
    s64 pVtable;
};
SIZE_ASSERT(bltTriangleShapePlaneQuery_tag, 8);
OFFSET_ASSERT(bltTriangleShapePlaneQuery_tag, pVtable, 0);

struct bltTriangleSphereCastCallbackState_tag
{
    u8 unk0[200];
    s32 hitDistance;
    f32 hitFraction;
};
SIZE_ASSERT(bltTriangleSphereCastCallbackState_tag, 208);
OFFSET_ASSERT(bltTriangleSphereCastCallbackState_tag, unk0, 0);
OFFSET_ASSERT(bltTriangleSphereCastCallbackState_tag, hitDistance, 200);
OFFSET_ASSERT(bltTriangleSphereCastCallbackState_tag, hitFraction, 204);

struct bltTriangleSphereCastInput_tag
{
    u8 unk0[8];
    s64 pCenter;
    s64 pStart;
    s64 pEnd;
    s64 pOwner;
    s64 pCallback;
};
SIZE_ASSERT(bltTriangleSphereCastInput_tag, 48);
OFFSET_ASSERT(bltTriangleSphereCastInput_tag, unk0, 0);
OFFSET_ASSERT(bltTriangleSphereCastInput_tag, pCenter, 8);
OFFSET_ASSERT(bltTriangleSphereCastInput_tag, pStart, 16);
OFFSET_ASSERT(bltTriangleSphereCastInput_tag, pEnd, 24);
OFFSET_ASSERT(bltTriangleSphereCastInput_tag, pOwner, 32);
OFFSET_ASSERT(bltTriangleSphereCastInput_tag, pCallback, 40);

struct bltTriangleVertexOut_tag
{
    u8 unk0[8];
    s64 vertexIndex;
};
SIZE_ASSERT(bltTriangleVertexOut_tag, 16);
OFFSET_ASSERT(bltTriangleVertexOut_tag, unk0, 0);
OFFSET_ASSERT(bltTriangleVertexOut_tag, vertexIndex, 8);

template <class T0>
struct btAlignedObjectArray
{
    u8 m_allocator[1];
    u8 m_unk1[3];
    s32 m_size;
    s32 m_capacity;
    u8 m_unkc[4];
    void *m_data;
    u8 m_ownsMemory;
    u8 m_unk19[7];
};
SIZE_ASSERT(btAlignedObjectArray_, 32);
OFFSET_ASSERT(btAlignedObjectArray_, m_allocator, 0);
OFFSET_ASSERT(btAlignedObjectArray_, m_unk1, 1);
OFFSET_ASSERT(btAlignedObjectArray_, m_size, 4);
OFFSET_ASSERT(btAlignedObjectArray_, m_capacity, 8);
OFFSET_ASSERT(btAlignedObjectArray_, m_unkc, 12);
OFFSET_ASSERT(btAlignedObjectArray_, m_data, 16);
OFFSET_ASSERT(btAlignedObjectArray_, m_ownsMemory, 24);
OFFSET_ASSERT(btAlignedObjectArray_, m_unk19, 25);

struct btVector3
{
    f32 m_floats[4];
};
SIZE_ASSERT(btVector3, 16);
OFFSET_ASSERT(btVector3, m_floats, 0);

struct btConvexInternalShape
{
    btConvexShape base;
    btVector3 m_localScaling;
    btVector3 m_implicitShapeDimensions;
    f32 m_collisionMargin;
    f32 m_padding;
    s64 setMargin(float a0);
    btVector3 *getLocalScaling() const;
    f32 getMargin() const;
    s32 calculateSerializeBufferSize() const;
    const char *serialize(void*a0, btSerializer*a1) const;
    s32 getNumPreferredPenetrationDirections() const;
    void getPreferredPenetrationDirection(int a0, btVector3&a1) const;
    btConvexInternalShape();
    f32 setLocalScaling(btVector3 const&a0);
    void getAabbSlow(btTransform const&a0, btVector3&a1, btVector3&a2) const;
    long double localGetSupportingVertex(btVector3 const&a0) const;
    ~btConvexInternalShape();
    s64 getAabb(btTransform const&a0, btVector3&a1, btVector3&a2) const;
};
SIZE_ASSERT(btConvexInternalShape, 64);
OFFSET_ASSERT(btConvexInternalShape, base, 0);
OFFSET_ASSERT(btConvexInternalShape, m_localScaling, 24);
OFFSET_ASSERT(btConvexInternalShape, m_implicitShapeDimensions, 40);
OFFSET_ASSERT(btConvexInternalShape, m_collisionMargin, 56);
OFFSET_ASSERT(btConvexInternalShape, m_padding, 60);

struct btTriangleShape
{
    // layout unknown: no IDB struct
    ~btTriangleShape();
    s64 getAabb(btTransform const&a0, btVector3&a1, btVector3&a2) const;
    void calculateLocalInertia(float a0, btVector3&a1) const;
    const char *getName() const;
    f32 localGetSupportingVertexWithoutMargin(btVector3 const&a0) const;
    f32 *batchedUnitVectorGetSupportingVertexWithoutMargin(btVector3 const*a0, btVector3*a1, int a2) const;
    s32 getNumPreferredPenetrationDirections() const;
    void getPreferredPenetrationDirection(int a0, btVector3&a1) const;
    s32 getNumVertices() const;
    s32 getNumEdges() const;
    s64 getEdge(int a0, btVector3&a1, btVector3&a2) const;
    s64 getVertex(int a0, btVector3&a1) const;
    s32 getNumPlanes() const;
    s64 getPlane(btVector3&a0, btVector3&a1, int a2) const;
    bool isInside(btVector3 const&pt, float tolerance) const;
    void getPlaneEquation(int i, btVector3&planeNormal, btVector3&planeSupport) const;
};

struct gameTimedMotion_tag
{
    u8 unk0[8];
    s64 pTarget;
    s64 pValue;
    f32 timeLeft;
    f32 holdLeft;
    f32 waitLeft;
    u8 unk24[4];
    f32 elapsed;
    f32 playTime;
    f32 loopTime;
    u8 unk34[4];
    s64 endKey;
    u8 unk40[8];
    s64 startKey;
    f32 stepTime;
    u8 unk54[4];
};
SIZE_ASSERT(gameTimedMotion_tag, 88);
OFFSET_ASSERT(gameTimedMotion_tag, unk0, 0);
OFFSET_ASSERT(gameTimedMotion_tag, pTarget, 8);
OFFSET_ASSERT(gameTimedMotion_tag, pValue, 16);
OFFSET_ASSERT(gameTimedMotion_tag, timeLeft, 24);
OFFSET_ASSERT(gameTimedMotion_tag, holdLeft, 28);
OFFSET_ASSERT(gameTimedMotion_tag, waitLeft, 32);
OFFSET_ASSERT(gameTimedMotion_tag, unk24, 36);
OFFSET_ASSERT(gameTimedMotion_tag, elapsed, 40);
OFFSET_ASSERT(gameTimedMotion_tag, playTime, 44);
OFFSET_ASSERT(gameTimedMotion_tag, loopTime, 48);
OFFSET_ASSERT(gameTimedMotion_tag, unk34, 52);
OFFSET_ASSERT(gameTimedMotion_tag, endKey, 56);
OFFSET_ASSERT(gameTimedMotion_tag, unk40, 64);
OFFSET_ASSERT(gameTimedMotion_tag, startKey, 72);
OFFSET_ASSERT(gameTimedMotion_tag, stepTime, 80);
OFFSET_ASSERT(gameTimedMotion_tag, unk54, 84);

extern "C" {
f32 bulletMotionStep(gameTimedMotion_tag *a0, s64 a1, s64 a2, f32 a3);
}
