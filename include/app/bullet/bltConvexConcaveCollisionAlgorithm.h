#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btConvexShape.h"

/// Size 0x78.
typedef struct bltConvexConcaveAlgoDtorView_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pInner; ///< 0x18
    u8 unk20[56]; ///< 0x20
    s64 pDispatcher; ///< 0x58
    u8 unk60[16]; ///< 0x60
    s64 userData; ///< 0x70
} bltConvexConcaveAlgoDtorView;
SIZE_ASSERT(bltConvexConcaveAlgoDtorView, 120);
OFFSET_ASSERT(bltConvexConcaveAlgoDtorView, pVtbl, 0);
OFFSET_ASSERT(bltConvexConcaveAlgoDtorView, unk8, 8);
OFFSET_ASSERT(bltConvexConcaveAlgoDtorView, pInner, 24);
OFFSET_ASSERT(bltConvexConcaveAlgoDtorView, unk20, 32);
OFFSET_ASSERT(bltConvexConcaveAlgoDtorView, pDispatcher, 88);
OFFSET_ASSERT(bltConvexConcaveAlgoDtorView, unk60, 96);
OFFSET_ASSERT(bltConvexConcaveAlgoDtorView, userData, 112);

/// Size 0x78.
typedef struct bltConvexConcaveAlgoObject_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 swapped; ///< 0x10
    u8 unk11[7]; ///< 0x11
    s64 pBody0; ///< 0x18
    s64 pBody1; ///< 0x20
    s64 pManifold; ///< 0x28
    u8 unk30[32]; ///< 0x30
    s64 pCache; ///< 0x50
    s64 pDispatcher; ///< 0x58
    s64 pCallbackPool; ///< 0x60
    s64 pNext; ///< 0x68
    s64 userData; ///< 0x70
} bltConvexConcaveAlgoObject;
SIZE_ASSERT(bltConvexConcaveAlgoObject, 120);
OFFSET_ASSERT(bltConvexConcaveAlgoObject, pVtbl, 0);
OFFSET_ASSERT(bltConvexConcaveAlgoObject, unk8, 8);
OFFSET_ASSERT(bltConvexConcaveAlgoObject, swapped, 16);
OFFSET_ASSERT(bltConvexConcaveAlgoObject, unk11, 17);
OFFSET_ASSERT(bltConvexConcaveAlgoObject, pBody0, 24);
OFFSET_ASSERT(bltConvexConcaveAlgoObject, pBody1, 32);
OFFSET_ASSERT(bltConvexConcaveAlgoObject, pManifold, 40);
OFFSET_ASSERT(bltConvexConcaveAlgoObject, unk30, 48);
OFFSET_ASSERT(bltConvexConcaveAlgoObject, pCache, 80);
OFFSET_ASSERT(bltConvexConcaveAlgoObject, pDispatcher, 88);
OFFSET_ASSERT(bltConvexConcaveAlgoObject, pCallbackPool, 96);
OFFSET_ASSERT(bltConvexConcaveAlgoObject, pNext, 104);
OFFSET_ASSERT(bltConvexConcaveAlgoObject, userData, 112);

/// Size 0x8.
class bltConvexConcaveCollisionAlgorithm
{
public:
    class CreateFunc;
    class SwappedCreateFunc;
    class CreateFunc
    {
    public:
        // layout unknown: no IDB struct
        ~CreateFunc();
        s64 CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &a0, btCollisionObject *a1, btCollisionObject *a2);
    };
    class SwappedCreateFunc
    {
    public:
        // layout unknown: no IDB struct
        ~SwappedCreateFunc();
        s64 CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &a0, btCollisionObject *a1, btCollisionObject *a2);
    };
    virtual ~bltConvexConcaveCollisionAlgorithm();
    virtual void processCollision(btCollisionObject *a0, btCollisionObject *a1, btDispatcherInfo const&a2, btManifoldResult *a3);
    virtual long double calculateTimeOfImpact(btCollisionObject *a0, btCollisionObject *a1, btDispatcherInfo const&a2, btManifoldResult *a3);
    virtual void getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *>&manifoldArray);
    bltConvexConcaveCollisionAlgorithm(btCollisionAlgorithmConstructionInfo const&a0, btCollisionObject *a1, btCollisionObject *a2, bool a3);
};
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithm, 8);

/// Size 0x8.
class bltConvexConcaveCollisionAlgorithmCallback
{
public:
    virtual ~bltConvexConcaveCollisionAlgorithmCallback();
    virtual void processTriangle();
};
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithmCallback, 8);

/// Size 0x60.
class bltConvexConcaveCollisionAlgorithmTriangleCallback
{
public:
    s64 m_pVertices; ///< 0x8
    s64 m_pNormals; ///< 0x10
    u8 m_unk18[32]; ///< 0x18
    s64 m_pDispatcher; ///< 0x38
    s64 m_pCallback; ///< 0x40
    s64 m_pBody; ///< 0x48
    f32 m_CollisionMargin; ///< 0x50
    u8 m_unk54[4]; ///< 0x54
    s64 m_pUserData; ///< 0x58

    virtual ~bltConvexConcaveCollisionAlgorithmTriangleCallback();
    virtual void ProcessTriangle(float *a0, unsigned int a1, unsigned int a2);
};
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, 96);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_pVertices, 8);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_pNormals, 16);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_unk18, 24);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_pDispatcher, 56);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_pCallback, 64);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_pBody, 72);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_CollisionMargin, 80);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_unk54, 84);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_pUserData, 88);

/// Size 0x60.
typedef struct bltConvexConcaveCollisionAlgorithmTriangleCallback_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[56]; ///< 0x8
    s64 pDispatcher; ///< 0x40
    u8 unk48[16]; ///< 0x48
    s64 userData; ///< 0x58
} bltConvexConcaveCollisionAlgorithmTriangleCallback_t;
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_t, 96);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_t, pVtbl, 0);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_t, unk8, 8);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_t, pDispatcher, 64);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_t, unk48, 72);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback_t, userData, 88);

/// Size 0x78.
typedef struct bltConvexConcaveCollisionState_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isActive; ///< 0x10
    u8 unk11[95]; ///< 0x11
    s64 cachedState; ///< 0x70
} bltConvexConcaveCollisionState;
SIZE_ASSERT(bltConvexConcaveCollisionState, 120);
OFFSET_ASSERT(bltConvexConcaveCollisionState, unk0, 0);
OFFSET_ASSERT(bltConvexConcaveCollisionState, isActive, 16);
OFFSET_ASSERT(bltConvexConcaveCollisionState, unk11, 17);
OFFSET_ASSERT(bltConvexConcaveCollisionState, cachedState, 112);

/// Size 0x18.
typedef struct bltConvexConcaveTimeOfImpact_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isDone; ///< 0x10
    u8 unk11[7]; ///< 0x11
} bltConvexConcaveTimeOfImpact;
SIZE_ASSERT(bltConvexConcaveTimeOfImpact, 24);
OFFSET_ASSERT(bltConvexConcaveTimeOfImpact, unk0, 0);
OFFSET_ASSERT(bltConvexConcaveTimeOfImpact, isDone, 16);
OFFSET_ASSERT(bltConvexConcaveTimeOfImpact, unk11, 17);

/// Size 0x40.
typedef struct bltConvexInternalShapeData_tag
{
    u8 unk0[56]; ///< 0x0
    f32 margin; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} bltConvexInternalShapeData;
SIZE_ASSERT(bltConvexInternalShapeData, 64);
OFFSET_ASSERT(bltConvexInternalShapeData, unk0, 0);
OFFSET_ASSERT(bltConvexInternalShapeData, margin, 56);
OFFSET_ASSERT(bltConvexInternalShapeData, unk3c, 60);

/// Size 0x40.
typedef struct bltConvexInternalShapeMargin_tag
{
    u8 unk0[56]; ///< 0x0
    f32 margin; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} bltConvexInternalShapeMargin;
SIZE_ASSERT(bltConvexInternalShapeMargin, 64);
OFFSET_ASSERT(bltConvexInternalShapeMargin, unk0, 0);
OFFSET_ASSERT(bltConvexInternalShapeMargin, margin, 56);
OFFSET_ASSERT(bltConvexInternalShapeMargin, unk3c, 60);

/// Size 0x38.
typedef struct bltConvexShapeSerialBuffer_tag
{
    u8 unk0[16]; ///< 0x0
    s32 sizeX; ///< 0x10
    s32 sizeY; ///< 0x14
    s32 sizeZ; ///< 0x18
    s32 scaleX; ///< 0x1C
    s32 scaleY; ///< 0x20
    s32 scaleZ; ///< 0x24
    s32 flags; ///< 0x28
    s32 shapeType; ///< 0x2C
    s32 numPoints; ///< 0x30
    u8 unk34[4]; ///< 0x34
} bltConvexShapeSerialBuffer;
SIZE_ASSERT(bltConvexShapeSerialBuffer, 56);
OFFSET_ASSERT(bltConvexShapeSerialBuffer, unk0, 0);
OFFSET_ASSERT(bltConvexShapeSerialBuffer, sizeX, 16);
OFFSET_ASSERT(bltConvexShapeSerialBuffer, sizeY, 20);
OFFSET_ASSERT(bltConvexShapeSerialBuffer, sizeZ, 24);
OFFSET_ASSERT(bltConvexShapeSerialBuffer, scaleX, 28);
OFFSET_ASSERT(bltConvexShapeSerialBuffer, scaleY, 32);
OFFSET_ASSERT(bltConvexShapeSerialBuffer, scaleZ, 36);
OFFSET_ASSERT(bltConvexShapeSerialBuffer, flags, 40);
OFFSET_ASSERT(bltConvexShapeSerialBuffer, shapeType, 44);
OFFSET_ASSERT(bltConvexShapeSerialBuffer, numPoints, 48);
OFFSET_ASSERT(bltConvexShapeSerialBuffer, unk34, 52);

/// Size 0x40.
typedef struct bltConvexShapeSerialData_tag
{
    u8 unk0[24]; ///< 0x0
    s32 sizeX; ///< 0x18
    s32 sizeY; ///< 0x1C
    s32 sizeZ; ///< 0x20
    s32 scaleX; ///< 0x24
    s32 scaleY; ///< 0x28
    s32 scaleZ; ///< 0x2C
    s32 flags; ///< 0x30
    s32 shapeType; ///< 0x34
    s32 numPoints; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} bltConvexShapeSerialData;
SIZE_ASSERT(bltConvexShapeSerialData, 64);
OFFSET_ASSERT(bltConvexShapeSerialData, unk0, 0);
OFFSET_ASSERT(bltConvexShapeSerialData, sizeX, 24);
OFFSET_ASSERT(bltConvexShapeSerialData, sizeY, 28);
OFFSET_ASSERT(bltConvexShapeSerialData, sizeZ, 32);
OFFSET_ASSERT(bltConvexShapeSerialData, scaleX, 36);
OFFSET_ASSERT(bltConvexShapeSerialData, scaleY, 40);
OFFSET_ASSERT(bltConvexShapeSerialData, scaleZ, 44);
OFFSET_ASSERT(bltConvexShapeSerialData, flags, 48);
OFFSET_ASSERT(bltConvexShapeSerialData, shapeType, 52);
OFFSET_ASSERT(bltConvexShapeSerialData, numPoints, 56);
OFFSET_ASSERT(bltConvexShapeSerialData, unk3c, 60);

/// Size 0x98.
typedef struct bltManifoldResultData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pStore; ///< 0x8
    u8 unk10[128]; ///< 0x10
    s64 pCacheKey; ///< 0x90
} bltManifoldResultData;
SIZE_ASSERT(bltManifoldResultData, 152);
OFFSET_ASSERT(bltManifoldResultData, unk0, 0);
OFFSET_ASSERT(bltManifoldResultData, pStore, 8);
OFFSET_ASSERT(bltManifoldResultData, unk10, 16);
OFFSET_ASSERT(bltManifoldResultData, pCacheKey, 144);

/// Size 0x10.
typedef struct bltTriangleBatchResult_tag
{
    s64 hitIndex; ///< 0x0
    s64 result; ///< 0x8
} bltTriangleBatchResult;
SIZE_ASSERT(bltTriangleBatchResult, 16);
OFFSET_ASSERT(bltTriangleBatchResult, hitIndex, 0);
OFFSET_ASSERT(bltTriangleBatchResult, result, 8);

/// Size 0x70.
typedef struct bltTriangleBatchShape_tag
{
    u8 unk0[64]; ///< 0x0
    f32 axisAx; ///< 0x40
    f32 axisAy; ///< 0x44
    f32 axisAz; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    f32 axisBx; ///< 0x50
    f32 axisBy; ///< 0x54
    f32 axisBz; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    f32 axisCx; ///< 0x60
    f32 axisCy; ///< 0x64
    f32 axisCz; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
} bltTriangleBatchShape;
SIZE_ASSERT(bltTriangleBatchShape, 112);
OFFSET_ASSERT(bltTriangleBatchShape, unk0, 0);
OFFSET_ASSERT(bltTriangleBatchShape, axisAx, 64);
OFFSET_ASSERT(bltTriangleBatchShape, axisAy, 68);
OFFSET_ASSERT(bltTriangleBatchShape, axisAz, 72);
OFFSET_ASSERT(bltTriangleBatchShape, unk4c, 76);
OFFSET_ASSERT(bltTriangleBatchShape, axisBx, 80);
OFFSET_ASSERT(bltTriangleBatchShape, axisBy, 84);
OFFSET_ASSERT(bltTriangleBatchShape, axisBz, 88);
OFFSET_ASSERT(bltTriangleBatchShape, unk5c, 92);
OFFSET_ASSERT(bltTriangleBatchShape, axisCx, 96);
OFFSET_ASSERT(bltTriangleBatchShape, axisCy, 100);
OFFSET_ASSERT(bltTriangleBatchShape, axisCz, 104);
OFFSET_ASSERT(bltTriangleBatchShape, unk6c, 108);

/// Size 0x10.
typedef struct bltTriangleInertia_tag
{
    s64 inertia; ///< 0x0
    s64 value; ///< 0x8
} bltTriangleInertia;
SIZE_ASSERT(bltTriangleInertia, 16);
OFFSET_ASSERT(bltTriangleInertia, inertia, 0);
OFFSET_ASSERT(bltTriangleInertia, value, 8);

/// Size 0x20.
typedef struct bltTrianglePenetrationDir_tag
{
    f32 baseX; ///< 0x0
    f32 baseY; ///< 0x4
    f32 baseZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 dirX; ///< 0x10
    f32 dirY; ///< 0x14
    f32 dirZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} bltTrianglePenetrationDir;
SIZE_ASSERT(bltTrianglePenetrationDir, 32);
OFFSET_ASSERT(bltTrianglePenetrationDir, baseX, 0);
OFFSET_ASSERT(bltTrianglePenetrationDir, baseY, 4);
OFFSET_ASSERT(bltTrianglePenetrationDir, baseZ, 8);
OFFSET_ASSERT(bltTrianglePenetrationDir, unkc, 12);
OFFSET_ASSERT(bltTrianglePenetrationDir, dirX, 16);
OFFSET_ASSERT(bltTrianglePenetrationDir, dirY, 20);
OFFSET_ASSERT(bltTrianglePenetrationDir, dirZ, 24);
OFFSET_ASSERT(bltTrianglePenetrationDir, unk1c, 28);

/// Size 0x48.
typedef struct bltTriangleShapeData_tag
{
    u8 unk0[64]; ///< 0x0
    f32 margin; ///< 0x40
    u8 unk44[4]; ///< 0x44
} bltTriangleShapeData;
SIZE_ASSERT(bltTriangleShapeData, 72);
OFFSET_ASSERT(bltTriangleShapeData, unk0, 0);
OFFSET_ASSERT(bltTriangleShapeData, margin, 64);
OFFSET_ASSERT(bltTriangleShapeData, unk44, 68);

/// Size 0x8.
typedef struct bltTriangleShapeEdgeQuery_tag
{
    s64 pVtable; ///< 0x0
} bltTriangleShapeEdgeQuery;
SIZE_ASSERT(bltTriangleShapeEdgeQuery, 8);
OFFSET_ASSERT(bltTriangleShapeEdgeQuery, pVtable, 0);

/// Size 0x8.
typedef struct bltTriangleShapeObject_tag
{
    s64 pVtable; ///< 0x0
} bltTriangleShapeObject;
SIZE_ASSERT(bltTriangleShapeObject, 8);
OFFSET_ASSERT(bltTriangleShapeObject, pVtable, 0);

/// Size 0x8.
typedef struct bltTriangleShapePlaneQuery_tag
{
    s64 pVtable; ///< 0x0
} bltTriangleShapePlaneQuery;
SIZE_ASSERT(bltTriangleShapePlaneQuery, 8);
OFFSET_ASSERT(bltTriangleShapePlaneQuery, pVtable, 0);

/// Size 0xD0.
typedef struct bltTriangleSphereCastCallbackState_tag
{
    u8 unk0[200]; ///< 0x0
    s32 hitDistance; ///< 0xC8
    f32 hitFraction; ///< 0xCC
} bltTriangleSphereCastCallbackState;
SIZE_ASSERT(bltTriangleSphereCastCallbackState, 208);
OFFSET_ASSERT(bltTriangleSphereCastCallbackState, unk0, 0);
OFFSET_ASSERT(bltTriangleSphereCastCallbackState, hitDistance, 200);
OFFSET_ASSERT(bltTriangleSphereCastCallbackState, hitFraction, 204);

/// Size 0x30.
typedef struct bltTriangleSphereCastInput_tag
{
    s64 pTriangle; ///< 0x0
    s64 pCenter; ///< 0x8
    s64 pStart; ///< 0x10
    s64 pEnd; ///< 0x18
    s64 pOwner; ///< 0x20
    s64 pCallback; ///< 0x28
} bltTriangleSphereCastInput;
SIZE_ASSERT(bltTriangleSphereCastInput, 48);
OFFSET_ASSERT(bltTriangleSphereCastInput, pTriangle, 0);
OFFSET_ASSERT(bltTriangleSphereCastInput, pCenter, 8);
OFFSET_ASSERT(bltTriangleSphereCastInput, pStart, 16);
OFFSET_ASSERT(bltTriangleSphereCastInput, pEnd, 24);
OFFSET_ASSERT(bltTriangleSphereCastInput, pOwner, 32);
OFFSET_ASSERT(bltTriangleSphereCastInput, pCallback, 40);

/// Size 0x10.
typedef struct bltTriangleVertexOut_tag
{
    s64 pVertex; ///< 0x0
    s64 vertexIndex; ///< 0x8
} bltTriangleVertexOut;
SIZE_ASSERT(bltTriangleVertexOut, 16);
OFFSET_ASSERT(bltTriangleVertexOut, pVertex, 0);
OFFSET_ASSERT(bltTriangleVertexOut, vertexIndex, 8);

/// Size 0x20.
template <class T0>
struct btAlignedObjectArray
{
    u8 m_allocator[1]; ///< 0x0
    u8 m_unk1[3]; ///< 0x1
    s32 m_size; ///< 0x4
    s32 m_capacity; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    void *m_data; ///< 0x10
    u8 m_ownsMemory; ///< 0x18
    u8 m_unk19[3]; ///< 0x19
    s8 m_IsInitialized; ///< 0x1C
    u8 m_unk1d[3]; ///< 0x1D
};
SIZE_ASSERT(btAlignedObjectArray<>, 32);
OFFSET_ASSERT(btAlignedObjectArray<>, m_allocator, 0);
OFFSET_ASSERT(btAlignedObjectArray<>, m_unk1, 1);
OFFSET_ASSERT(btAlignedObjectArray<>, m_size, 4);
OFFSET_ASSERT(btAlignedObjectArray<>, m_capacity, 8);
OFFSET_ASSERT(btAlignedObjectArray<>, m_unkc, 12);
OFFSET_ASSERT(btAlignedObjectArray<>, m_data, 16);
OFFSET_ASSERT(btAlignedObjectArray<>, m_ownsMemory, 24);
OFFSET_ASSERT(btAlignedObjectArray<>, m_unk19, 25);
OFFSET_ASSERT(btAlignedObjectArray<>, m_IsInitialized, 28);
OFFSET_ASSERT(btAlignedObjectArray<>, m_unk1d, 29);

/// Size 0x10.
struct btVector3
{
    f32 m_floats[4]; ///< 0x0
};
SIZE_ASSERT(btVector3, 16);
OFFSET_ASSERT(btVector3, m_floats, 0);

/// Size 0x40.
class btConvexInternalShape
{
public:
    btConvexShape base; ///< 0x0
    btVector3 m_localScaling; ///< 0x18
    btVector3 m_implicitShapeDimensions; ///< 0x28
    f32 m_collisionMargin; ///< 0x38
    f32 m_padding; ///< 0x3C

    s64 setMargin(float a0);
    btVector3 *getLocalScaling() const;
    f32 getMargin() const;
    s32 calculateSerializeBufferSize() const;
    const char *serialize(void *a0, btSerializer *a1) const;
    s32 getNumPreferredPenetrationDirections() const;
    void getPreferredPenetrationDirection(int a0, btVector3 &a1) const;
    btConvexInternalShape();
    f32 setLocalScaling(btVector3 const&a0);
    void getAabbSlow(btTransform const&a0, btVector3 &a1, btVector3 &a2) const;
    long double localGetSupportingVertex(btVector3 const&a0) const;
    ~btConvexInternalShape();
    s64 getAabb(btTransform const&a0, btVector3 &a1, btVector3 &a2) const;
};
SIZE_ASSERT(btConvexInternalShape, 64);
OFFSET_ASSERT(btConvexInternalShape, base, 0);
OFFSET_ASSERT(btConvexInternalShape, m_localScaling, 24);
OFFSET_ASSERT(btConvexInternalShape, m_implicitShapeDimensions, 40);
OFFSET_ASSERT(btConvexInternalShape, m_collisionMargin, 56);
OFFSET_ASSERT(btConvexInternalShape, m_padding, 60);

class btTriangleShape
{
public:
    // layout unknown: no IDB struct
    ~btTriangleShape();
    s64 getAabb(btTransform const&a0, btVector3 &a1, btVector3 &a2) const;
    void calculateLocalInertia(float a0, btVector3 &a1) const;
    const char *getName() const;
    f32 localGetSupportingVertexWithoutMargin(btVector3 const&a0) const;
    f32 *batchedUnitVectorGetSupportingVertexWithoutMargin(btVector3 const*a0, btVector3 *a1, int a2) const;
    s32 getNumPreferredPenetrationDirections() const;
    void getPreferredPenetrationDirection(int a0, btVector3 &a1) const;
    s32 getNumVertices() const;
    s32 getNumEdges() const;
    s64 getEdge(int a0, btVector3 &a1, btVector3 &a2) const;
    s64 getVertex(int a0, btVector3 &a1) const;
    s32 getNumPlanes() const;
    s64 getPlane(btVector3 &a0, btVector3 &a1, int a2) const;
    bool isInside(btVector3 const&pt, float tolerance) const;
    void getPlaneEquation(int i, btVector3 &planeNormal, btVector3 &planeSupport) const;
};

/// Size 0x58.
typedef struct gameTimedMotion_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTarget; ///< 0x8
    s64 pValue; ///< 0x10
    f32 timeLeft; ///< 0x18
    f32 holdLeft; ///< 0x1C
    f32 waitLeft; ///< 0x20
    u8 unk24[4]; ///< 0x24
    f32 elapsed; ///< 0x28
    f32 playTime; ///< 0x2C
    f32 loopTime; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 endKey; ///< 0x38
    u8 unk40[8]; ///< 0x40
    s64 startKey; ///< 0x48
    f32 stepTime; ///< 0x50
    u8 unk54[4]; ///< 0x54
} gameTimedMotion;
SIZE_ASSERT(gameTimedMotion, 88);
OFFSET_ASSERT(gameTimedMotion, unk0, 0);
OFFSET_ASSERT(gameTimedMotion, pTarget, 8);
OFFSET_ASSERT(gameTimedMotion, pValue, 16);
OFFSET_ASSERT(gameTimedMotion, timeLeft, 24);
OFFSET_ASSERT(gameTimedMotion, holdLeft, 28);
OFFSET_ASSERT(gameTimedMotion, waitLeft, 32);
OFFSET_ASSERT(gameTimedMotion, unk24, 36);
OFFSET_ASSERT(gameTimedMotion, elapsed, 40);
OFFSET_ASSERT(gameTimedMotion, playTime, 44);
OFFSET_ASSERT(gameTimedMotion, loopTime, 48);
OFFSET_ASSERT(gameTimedMotion, unk34, 52);
OFFSET_ASSERT(gameTimedMotion, endKey, 56);
OFFSET_ASSERT(gameTimedMotion, unk40, 64);
OFFSET_ASSERT(gameTimedMotion, startKey, 72);
OFFSET_ASSERT(gameTimedMotion, stepTime, 80);
OFFSET_ASSERT(gameTimedMotion, unk54, 84);

extern "C" {
f32 bulletMotionStep(gameTimedMotion *a0, s64 a1, s64 a2, f32 a3);
}
