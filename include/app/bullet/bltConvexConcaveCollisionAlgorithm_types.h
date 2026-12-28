#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btConvexShape.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btTriangleCallback.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btGjkEpaPenetrationDepthSolver.h"

/// Size 0x10.
struct btVector3
{
    f32 m_floats[4]; ///< 0x0
};
SIZE_ASSERT(btVector3, 16);
OFFSET_ASSERT(btVector3, m_floats, 0);

/// Size 0x60.
class bltConvexConcaveCollisionAlgorithmTriangleCallback : public btTriangleCallback
{
public:
    btCollisionObject *m_convexBody; ///< 0x8
    btCollisionObject *m_triBody; ///< 0x10
    btVector3 m_aabbMin; ///< 0x18
    btVector3 m_aabbMax; ///< 0x28
    btManifoldResult *m_resultOut; ///< 0x38
    btDispatcher *m_dispatcher; ///< 0x40
    const btDispatcherInfo *m_dispatchInfoPtr; ///< 0x48
    f32 m_collisionMarginTriangle; ///< 0x50
    s32 m_triangleCount; ///< 0x54
    btPersistentManifold *m_manifoldPtr; ///< 0x58

    virtual ~bltConvexConcaveCollisionAlgorithmTriangleCallback();
    virtual void ProcessTriangle(f32 *a0, u32 a1, u32 a2);
};
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, 96);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_convexBody, 8);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_triBody, 16);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_aabbMin, 24);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_aabbMax, 40);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_resultOut, 56);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_dispatcher, 64);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_dispatchInfoPtr, 72);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_collisionMarginTriangle, 80);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_triangleCount, 84);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleCallback, m_manifoldPtr, 88);

/// Size 0x78.
class bltConvexConcaveCollisionAlgorithm : public btActivatingCollisionAlgorithm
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
    bool m_isSwapped; ///< 0x10
    u8 unk11[7]; ///< 0x11
    bltConvexConcaveCollisionAlgorithmTriangleCallback m_btConvexTriangleCallback; ///< 0x18

    virtual ~bltConvexConcaveCollisionAlgorithm();
    virtual void processCollision(btCollisionObject *body0, btCollisionObject *body1, btDispatcherInfo const&info, btManifoldResult *result);
    virtual f32 calculateTimeOfImpact(btCollisionObject *body0, btCollisionObject *body1, btDispatcherInfo const&info, btManifoldResult *result);
    virtual void getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *>&manifoldArray);
    bltConvexConcaveCollisionAlgorithm(btCollisionAlgorithmConstructionInfo const&ci, btCollisionObject *body0, btCollisionObject *body1, bool isSwapped);
};
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithm, 120);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithm, m_isSwapped, 16);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithm, unk11, 17);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithm, m_btConvexTriangleCallback, 24);

/// Size 0x8.
class bltConvexConcaveCollisionAlgorithmCallback
{
public:
    virtual ~bltConvexConcaveCollisionAlgorithmCallback();
    virtual void processTriangle();
};
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithmCallback, 8);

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
    f32 transform; ///< 0x0
    u8 unk4[60]; ///< 0x4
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
OFFSET_ASSERT(bltTriangleBatchShape, transform, 0);
OFFSET_ASSERT(bltTriangleBatchShape, unk4, 4);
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

/// Size 0x40.
typedef struct bulletOriginVec_tag
{
    s32 scaleX; ///< 0x0
    u8 unk4[16]; ///< 0x4
    s32 scaleY; ///< 0x14
    s64 skewA; ///< 0x18
    s64 skewB; ///< 0x20
    s32 scaleZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 posX; ///< 0x30
    f32 posY; ///< 0x34
    f32 posZ; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} bulletOriginVec;
SIZE_ASSERT(bulletOriginVec, 64);
OFFSET_ASSERT(bulletOriginVec, scaleX, 0);
OFFSET_ASSERT(bulletOriginVec, unk4, 4);
OFFSET_ASSERT(bulletOriginVec, scaleY, 20);
OFFSET_ASSERT(bulletOriginVec, skewA, 24);
OFFSET_ASSERT(bulletOriginVec, skewB, 32);
OFFSET_ASSERT(bulletOriginVec, scaleZ, 40);
OFFSET_ASSERT(bulletOriginVec, unk2c, 44);
OFFSET_ASSERT(bulletOriginVec, posX, 48);
OFFSET_ASSERT(bulletOriginVec, posY, 52);
OFFSET_ASSERT(bulletOriginVec, posZ, 56);
OFFSET_ASSERT(bulletOriginVec, unk3c, 60);

/// Size 0xD0.
typedef struct bltTriangleSphereCastCallbackState_tag
{
    u8 unk0[8]; ///< 0x0
    bulletBasisRows basis; ///< 0x8
    bulletOriginVec origin; ///< 0x48
    u8 unk88[64]; ///< 0x88
    s32 hitDistance; ///< 0xC8
    f32 hitFraction; ///< 0xCC
} bltTriangleSphereCastCallbackState;
SIZE_ASSERT(bltTriangleSphereCastCallbackState, 208);
OFFSET_ASSERT(bltTriangleSphereCastCallbackState, unk0, 0);
OFFSET_ASSERT(bltTriangleSphereCastCallbackState, basis, 8);
OFFSET_ASSERT(bltTriangleSphereCastCallbackState, origin, 72);
OFFSET_ASSERT(bltTriangleSphereCastCallbackState, unk88, 136);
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

/// Size 0x40.
class btConvexInternalShape
{
public:
    btConvexShape base; ///< 0x0
    btVector3 m_localScaling; ///< 0x18
    btVector3 m_implicitShapeDimensions; ///< 0x28
    f32 m_collisionMargin; ///< 0x38
    f32 m_padding; ///< 0x3C

    void setMargin(f32 margin);
    btVector3 *getLocalScaling() const;
    f32 getMargin() const;
    s32 calculateSerializeBufferSize() const;
    const char *serialize(void *a0, btSerializer *a1) const;
    s32 getNumPreferredPenetrationDirections() const;
    void getPreferredPenetrationDirection(s32 a0, btVector3 &a1) const;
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

/// Size 0x8.
class btDispatcher
{
public:
    virtual ~btDispatcher();

    virtual btCollisionAlgorithm *findAlgorithm(btCollisionObject *body0, btCollisionObject *body1, btPersistentManifold *sharedManifold);
    virtual btPersistentManifold *getNewManifold(void *body0, void *body1);
    virtual void releaseManifold(btPersistentManifold *manifold);
    virtual void clearManifold(btPersistentManifold *manifold);
    virtual bool needsCollision(btCollisionObject *body0, btCollisionObject *body1);
    virtual bool needsResponse(btCollisionObject *body0, btCollisionObject *body1);
    virtual void dispatchAllCollisionPairs(btOverlappingPairCache *pairCache, const btDispatcherInfo &dispatchInfo, btDispatcher *dispatcher);
    virtual s32 getNumManifolds() const;
    virtual btPersistentManifold *getManifoldByIndexInternal(s32 index);
    virtual btPersistentManifold **getInternalManifoldPointer();
    virtual void *allocateCollisionAlgorithm(s32 size);
    virtual void freeCollisionAlgorithm(void *ptr);
};
SIZE_ASSERT(btDispatcher, 8);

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

class btTriangleShape
{
public:
    // layout unknown: no IDB struct
    ~btTriangleShape();
    s64 getAabb(btTransform const&a0, btVector3 &a1, btVector3 &a2) const;
    void calculateLocalInertia(f32 a0, btVector3 &a1) const;
    const char *getName() const;
    f32 localGetSupportingVertexWithoutMargin(btVector3 const&a0) const;
    f32 *batchedUnitVectorGetSupportingVertexWithoutMargin(btVector3 const*a0, btVector3 *a1, s32 a2) const;
    s32 getNumPreferredPenetrationDirections() const;
    void getPreferredPenetrationDirection(s32 a0, btVector3 &a1) const;
    s32 getNumVertices() const;
    s32 getNumEdges() const;
    s64 getEdge(s32 a0, btVector3 &a1, btVector3 &a2) const;
    s64 getVertex(s32 a0, btVector3 &a1) const;
    s32 getNumPlanes() const;
    s64 getPlane(btVector3 &a0, btVector3 &a1, s32 a2) const;
    bool isInside(btVector3 const&pt, f32 tolerance) const;
    void getPlaneEquation(s32 i, btVector3 &planeNormal, btVector3 &planeSupport) const;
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

/// Size 0xD0.
typedef struct bltBroadphaseProxy_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSlotA; ///< 0x8
    s64 pSlotB; ///< 0x10
    s64 pSlotC; ///< 0x18
    s64 pSlotD; ///< 0x20
    s64 pSlotE; ///< 0x28
    s64 pSlotF; ///< 0x30
    s64 pSlotG; ///< 0x38
    s64 pSlotH; ///< 0x40
    u8 unk48[120]; ///< 0x48
    s64 pHandle; ///< 0xC0
    s64 pSet; ///< 0xC8
} bltBroadphaseProxy;
SIZE_ASSERT(bltBroadphaseProxy, 208);
OFFSET_ASSERT(bltBroadphaseProxy, unk0, 0);
OFFSET_ASSERT(bltBroadphaseProxy, pSlotA, 8);
OFFSET_ASSERT(bltBroadphaseProxy, pSlotB, 16);
OFFSET_ASSERT(bltBroadphaseProxy, pSlotC, 24);
OFFSET_ASSERT(bltBroadphaseProxy, pSlotD, 32);
OFFSET_ASSERT(bltBroadphaseProxy, pSlotE, 40);
OFFSET_ASSERT(bltBroadphaseProxy, pSlotF, 48);
OFFSET_ASSERT(bltBroadphaseProxy, pSlotG, 56);
OFFSET_ASSERT(bltBroadphaseProxy, pSlotH, 64);
OFFSET_ASSERT(bltBroadphaseProxy, unk48, 72);
OFFSET_ASSERT(bltBroadphaseProxy, pHandle, 192);
OFFSET_ASSERT(bltBroadphaseProxy, pSet, 200);

/// Size 0x8.
typedef struct bltCollisionWorldConfigIface_tag
{
    s64 pVtbl; ///< 0x0
} bltCollisionWorldConfigIface;
SIZE_ASSERT(bltCollisionWorldConfigIface, 8);
OFFSET_ASSERT(bltCollisionWorldConfigIface, pVtbl, 0);

class btBroadphaseAabbCallback
{
public:
    // layout unknown: no IDB struct
    ~btBroadphaseAabbCallback();
};

/// Size 0x8.
class btBroadphaseInterface
{
public:
    virtual ~btBroadphaseInterface();

    virtual btBroadphaseProxy *createProxy(const btVector3 &aabbMin, const btVector3 &aabbMax, s32 shapeType, void *userPtr, s16 collisionFilterGroup, s16 collisionFilterMask, btDispatcher *dispatcher, void *multiSapProxy);
    virtual void destroyProxy(btBroadphaseProxy *proxy, btDispatcher *dispatcher);
    virtual void setAabb(btBroadphaseProxy *proxy, const btVector3 &aabbMin, const btVector3 &aabbMax, btDispatcher *dispatcher);
    virtual void getAabb(btBroadphaseProxy *proxy, btVector3 &aabbMin, btVector3 &aabbMax) const;
    virtual void rayTest(const btVector3 &rayFrom, const btVector3 &rayTo, btBroadphaseRayCallback &rayCallback, const btVector3 &aabbMin, const btVector3 &aabbMax);
    virtual void aabbTest(const btVector3 &aabbMin, const btVector3 &aabbMax, btBroadphaseAabbCallback &callback);
    virtual void calculateOverlappingPairs(btDispatcher *dispatcher);
    virtual btOverlappingPairCache *getOverlappingPairCache();
    virtual const btOverlappingPairCache *getOverlappingPairCache() const;
    virtual void getBroadphaseAabb(btVector3 &aabbMin, btVector3 &aabbMax) const;
    virtual void resetPool(btDispatcher *dispatcher);
    virtual void printStats();
};
SIZE_ASSERT(btBroadphaseInterface, 8);

/// Size 0x90.
class btCollisionWorld
{
public:
    class ClosestRayResultCallback;
    class ClosestConvexResultCallback;
    class RayResultCallback;
    struct LocalRayResult;
    struct LocalConvexResult;
    struct ConvexResultCallback;
    /// Size 0x8.
    class ClosestRayResultCallback
    {
    public:
        virtual ~ClosestRayResultCallback();
        virtual bool needsCollision(s64 a0);
        virtual f32 addSingleResult(btCollisionWorld::LocalRayResult &a0, bool a1);
    };
    /// Size 0x8.
    class ClosestConvexResultCallback
    {
    public:
        virtual ~ClosestConvexResultCallback();
        virtual bool needsCollision(s64 a0);
        virtual f32 addSingleResult(btCollisionWorld::LocalConvexResult &a0, bool a1);
    };
    /// Size 0x20.
    class RayResultCallback
    {
    public:
        u8 m_unk0[8]; ///< 0x0
        s32 m_Flags; ///< 0x8
        u8 m_unkc[16]; ///< 0xC
        s32 m_Mask; ///< 0x1C

        bool needsCollision(btBroadphaseProxy *a0) const;
    };
    btAlignedObjectArray<> m_collisionObjects; ///< 0x8
    btDispatcher *m_dispatcher1; ///< 0x28
    btDispatcherInfo m_dispatchInfo; ///< 0x30
    void *m_stackAlloc; ///< 0x70
    btBroadphaseInterface *m_broadphasePairCache; ///< 0x78
    btIDebugDraw *m_debugDrawer; ///< 0x80
    u8 m_forceUpdateAllAabbs; ///< 0x88
    u8 m_unk89[7]; ///< 0x89

    virtual ~btCollisionWorld();
    virtual void updateAabbs();
    virtual s64 setDebugDrawer(btIDebugDraw *a0);
    virtual s64 getDebugDrawer();
    virtual s64 debugDrawWorld();
    virtual s64 debugDrawObject(btTransform const&a0, btCollisionShape const*a1, btVector3 const&a2);
    virtual s64 rayTest(btVector3 const&a0, btVector3 const&a1, btCollisionWorld::RayResultCallback &a2) const;
    virtual s64 addCollisionObject(btCollisionObject *a0, s16 a1, s16 a2);
    virtual void removeCollisionObject(btCollisionObject *collisionObject);
    virtual void performDiscreteCollisionDetection();
    virtual void serialize(btSerializer *serializer);
    btCollisionWorld(btDispatcher *a0, btBroadphaseInterface *a1, btCollisionConfiguration *a2);
    void updateSingleAabb(btCollisionObject *colObj);
    static void objectQuerySingle(btConvexShape const*a0, btTransform const&a1, btTransform const&a2, btCollisionObject *a3, btCollisionShape const*a4, btTransform const&a5, btCollisionWorld::ConvexResultCallback &a6, f32 a7);
    s64 serializeCollisionObjects(btSerializer *a0);
};
SIZE_ASSERT(btCollisionWorld, 144);
OFFSET_ASSERT(btCollisionWorld, m_collisionObjects, 8);
OFFSET_ASSERT(btCollisionWorld, m_dispatcher1, 40);
OFFSET_ASSERT(btCollisionWorld, m_dispatchInfo, 48);
OFFSET_ASSERT(btCollisionWorld, m_stackAlloc, 112);
OFFSET_ASSERT(btCollisionWorld, m_broadphasePairCache, 120);
OFFSET_ASSERT(btCollisionWorld, m_debugDrawer, 128);
OFFSET_ASSERT(btCollisionWorld, m_forceUpdateAllAabbs, 136);
OFFSET_ASSERT(btCollisionWorld, m_unk89, 137);
SIZE_ASSERT(btCollisionWorld::ClosestRayResultCallback, 8);
SIZE_ASSERT(btCollisionWorld::ClosestConvexResultCallback, 8);
SIZE_ASSERT(btCollisionWorld::RayResultCallback, 32);
OFFSET_ASSERT(btCollisionWorld::RayResultCallback, m_unk0, 0);
OFFSET_ASSERT(btCollisionWorld::RayResultCallback, m_Flags, 8);
OFFSET_ASSERT(btCollisionWorld::RayResultCallback, m_unkc, 12);
OFFSET_ASSERT(btCollisionWorld::RayResultCallback, m_Mask, 28);

/// Size 0x8.
class btIDebugDraw
{
public:
    virtual ~btIDebugDraw();

    virtual void drawLine(const btVector3 &from, const btVector3 &to, const btVector3 &color);
    virtual void drawLine(const btVector3 &from, const btVector3 &to, const btVector3 &fromColor, const btVector3 &toColor);
    virtual void drawSphere(f32 radius, const btTransform &transform, const btVector3 &color);
    virtual void drawSphere(const btVector3 &p, f32 radius, const btVector3 &color);
    virtual void drawTriangle(const btVector3 &v0, const btVector3 &v1, const btVector3 &v2, const btVector3 &n0, const btVector3 &n1, const btVector3 &n2, const btVector3 &color, f32 alpha);
    virtual void drawTriangle(const btVector3 &v0, const btVector3 &v1, const btVector3 &v2, const btVector3 &color, f32 alpha);
    virtual void drawContactPoint(const btVector3 &PointOnB, const btVector3 &normalOnB, f32 distance, s32 lifeTime, const btVector3 &color);
    virtual void reportErrorWarning(const char *warningString);
    virtual void draw3dText(const btVector3 &location, const char *textString);
    virtual void setDebugMode(s32 debugMode);
    virtual s32 getDebugMode() const;
    virtual void drawAabb(const btVector3 &from, const btVector3 &to, const btVector3 &color);
    virtual void drawTransform(const btTransform &transform, f32 orthoLen);
};
SIZE_ASSERT(btIDebugDraw, 8);

class btSingleRayCallback
{
public:
    // layout unknown: no IDB struct
    s64 process(btBroadphaseProxy const*a0);
};

/// Size 0x10.
typedef struct bulletConvexCastCallback_tag
{
    s64 pVtbl; ///< 0x0
    s32 hitFraction; ///< 0x8
    s32 hitIndex; ///< 0xC
} bulletConvexCastCallback;
SIZE_ASSERT(bulletConvexCastCallback, 16);
OFFSET_ASSERT(bulletConvexCastCallback, pVtbl, 0);
OFFSET_ASSERT(bulletConvexCastCallback, hitFraction, 8);
OFFSET_ASSERT(bulletConvexCastCallback, hitIndex, 12);

/// Size 0x10.
typedef struct bulletLazySlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pValue; ///< 0x8
} bulletLazySlot;
SIZE_ASSERT(bulletLazySlot, 16);
OFFSET_ASSERT(bulletLazySlot, unk0, 0);
OFFSET_ASSERT(bulletLazySlot, pValue, 8);

/// Size 0x30.
typedef struct bulletObjectList_tag
{
    s64 pVtbl; ///< 0x0
    s32 phase; ///< 0x8
    u8 unkc[16]; ///< 0xC
    s32 numObjects; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    s64 pObjects; ///< 0x28
} bulletObjectList;
SIZE_ASSERT(bulletObjectList, 48);
OFFSET_ASSERT(bulletObjectList, pVtbl, 0);
OFFSET_ASSERT(bulletObjectList, phase, 8);
OFFSET_ASSERT(bulletObjectList, unkc, 12);
OFFSET_ASSERT(bulletObjectList, numObjects, 28);
OFFSET_ASSERT(bulletObjectList, unk20, 32);
OFFSET_ASSERT(bulletObjectList, pObjects, 40);

/// Size 0xE8.
class bulletPairCache
{
public:
    u8 m_unk8[64]; ///< 0x8
    bulletBasisRows m_basisRows; ///< 0x48
    bulletOriginVec m_originVec; ///< 0x88
    u8 m_unkc8[24]; ///< 0xC8
    s64 m_pData; ///< 0xE0

    virtual ~bulletPairCache();
    virtual s64 process();
};
SIZE_ASSERT(bulletPairCache, 232);
OFFSET_ASSERT(bulletPairCache, m_unk8, 8);
OFFSET_ASSERT(bulletPairCache, m_basisRows, 72);
OFFSET_ASSERT(bulletPairCache, m_originVec, 136);
OFFSET_ASSERT(bulletPairCache, m_unkc8, 200);
OFFSET_ASSERT(bulletPairCache, m_pData, 224);

/// Size 0x78.
typedef struct bulletPairIndexTable_tag
{
    s8 isBuilt; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 numEntries; ///< 0x4
    u8 unk8[8]; ///< 0x8
    s64 pHashHeads; ///< 0x10
    s8 isLocked; ///< 0x18
    u8 unk19[23]; ///< 0x19
    s64 pNextIndices; ///< 0x30
    s8 isCleared; ///< 0x38
    u8 unk39[11]; ///< 0x39
    s32 nextIndex; ///< 0x44
    s32 numBuckets; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s64 pValues; ///< 0x50
    s8 isDirty; ///< 0x58
    u8 unk59[11]; ///< 0x59
    s32 numUsed; ///< 0x64
    s32 capacity; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    s64 pKeys; ///< 0x70
} bulletPairIndexTable;
SIZE_ASSERT(bulletPairIndexTable, 120);
OFFSET_ASSERT(bulletPairIndexTable, isBuilt, 0);
OFFSET_ASSERT(bulletPairIndexTable, unk1, 1);
OFFSET_ASSERT(bulletPairIndexTable, numEntries, 4);
OFFSET_ASSERT(bulletPairIndexTable, unk8, 8);
OFFSET_ASSERT(bulletPairIndexTable, pHashHeads, 16);
OFFSET_ASSERT(bulletPairIndexTable, isLocked, 24);
OFFSET_ASSERT(bulletPairIndexTable, unk19, 25);
OFFSET_ASSERT(bulletPairIndexTable, pNextIndices, 48);
OFFSET_ASSERT(bulletPairIndexTable, isCleared, 56);
OFFSET_ASSERT(bulletPairIndexTable, unk39, 57);
OFFSET_ASSERT(bulletPairIndexTable, nextIndex, 68);
OFFSET_ASSERT(bulletPairIndexTable, numBuckets, 72);
OFFSET_ASSERT(bulletPairIndexTable, unk4c, 76);
OFFSET_ASSERT(bulletPairIndexTable, pValues, 80);
OFFSET_ASSERT(bulletPairIndexTable, isDirty, 88);
OFFSET_ASSERT(bulletPairIndexTable, unk59, 89);
OFFSET_ASSERT(bulletPairIndexTable, numUsed, 100);
OFFSET_ASSERT(bulletPairIndexTable, capacity, 104);
OFFSET_ASSERT(bulletPairIndexTable, unk6c, 108);
OFFSET_ASSERT(bulletPairIndexTable, pKeys, 112);

/// Size 0x10.
typedef struct bulletPairKeyIn_tag
{
    s64 pKeyHead; ///< 0x0
    s64 key; ///< 0x8
} bulletPairKeyIn;
SIZE_ASSERT(bulletPairKeyIn, 16);
OFFSET_ASSERT(bulletPairKeyIn, pKeyHead, 0);
OFFSET_ASSERT(bulletPairKeyIn, key, 8);

/// Size 0x10.
typedef struct bulletPairKeyOut_tag
{
    s64 pKeyHead; ///< 0x0
    s64 key; ///< 0x8
} bulletPairKeyOut;
SIZE_ASSERT(bulletPairKeyOut, 16);
OFFSET_ASSERT(bulletPairKeyOut, pKeyHead, 0);
OFFSET_ASSERT(bulletPairKeyOut, key, 8);

/// Size 0x10.
typedef struct bulletPairKeyTail_tag
{
    s64 pKeyTail; ///< 0x0
    s64 key; ///< 0x8
} bulletPairKeyTail;
SIZE_ASSERT(bulletPairKeyTail, 16);
OFFSET_ASSERT(bulletPairKeyTail, pKeyTail, 0);
OFFSET_ASSERT(bulletPairKeyTail, key, 8);

/// Size 0x10.
typedef struct bulletPairKey_tag
{
    s64 pairValue; ///< 0x0
    s64 key; ///< 0x8
} bulletPairKey;
SIZE_ASSERT(bulletPairKey, 16);
OFFSET_ASSERT(bulletPairKey, pairValue, 0);
OFFSET_ASSERT(bulletPairKey, key, 8);

/// Size 0x30.
typedef struct bulletProxyRef_tag
{
    u8 unk0[8]; ///< 0x0
    s32 proxyId; ///< 0x8
    u8 unkc[20]; ///< 0xC
    s64 pProxy; ///< 0x20
    s32 index; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} bulletProxyRef;
SIZE_ASSERT(bulletProxyRef, 48);
OFFSET_ASSERT(bulletProxyRef, unk0, 0);
OFFSET_ASSERT(bulletProxyRef, proxyId, 8);
OFFSET_ASSERT(bulletProxyRef, unkc, 12);
OFFSET_ASSERT(bulletProxyRef, pProxy, 32);
OFFSET_ASSERT(bulletProxyRef, index, 40);
OFFSET_ASSERT(bulletProxyRef, unk2c, 44);

/// Size 0x8.
typedef struct bulletQueryCallback_tag
{
    s64 pVtable; ///< 0x0
} bulletQueryCallback;
SIZE_ASSERT(bulletQueryCallback, 8);
OFFSET_ASSERT(bulletQueryCallback, pVtable, 0);

/// Size 0xD0.
typedef struct bulletQueryState_tag
{
    u8 unk0[200]; ///< 0x0
    s64 pHitResult; ///< 0xC8
} bulletQueryState;
SIZE_ASSERT(bulletQueryState, 208);
OFFSET_ASSERT(bulletQueryState, unk0, 0);
OFFSET_ASSERT(bulletQueryState, pHitResult, 200);

/// Size 0x20.
typedef struct bulletRaycastCallback_tag
{
    s64 pVtable; ///< 0x0
    s32 hitFraction; ///< 0x8
    s32 hitCount; ///< 0xC
    s64 pCollisionObject; ///< 0x10
    u8 unk18[4]; ///< 0x18
    s32 flags; ///< 0x1C
} bulletRaycastCallback;
SIZE_ASSERT(bulletRaycastCallback, 32);
OFFSET_ASSERT(bulletRaycastCallback, pVtable, 0);
OFFSET_ASSERT(bulletRaycastCallback, hitFraction, 8);
OFFSET_ASSERT(bulletRaycastCallback, hitCount, 12);
OFFSET_ASSERT(bulletRaycastCallback, pCollisionObject, 16);
OFFSET_ASSERT(bulletRaycastCallback, unk18, 24);
OFFSET_ASSERT(bulletRaycastCallback, flags, 28);

/// Size 0x78.
typedef struct bulletRowMatrix_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pRowData; ///< 0x30
    u8 unk38[16]; ///< 0x38
    f32 rowAx; ///< 0x48
    f32 rowAy; ///< 0x4C
    f32 rowAz; ///< 0x50
    u8 unk54[4]; ///< 0x54
    f32 rowBx; ///< 0x58
    f32 rowBy; ///< 0x5C
    f32 rowBz; ///< 0x60
    u8 unk64[4]; ///< 0x64
    f32 rowCx; ///< 0x68
    f32 rowCy; ///< 0x6C
    f32 rowCz; ///< 0x70
    u8 unk74[4]; ///< 0x74
} bulletRowMatrix;
SIZE_ASSERT(bulletRowMatrix, 120);
OFFSET_ASSERT(bulletRowMatrix, unk0, 0);
OFFSET_ASSERT(bulletRowMatrix, pRowData, 48);
OFFSET_ASSERT(bulletRowMatrix, unk38, 56);
OFFSET_ASSERT(bulletRowMatrix, rowAx, 72);
OFFSET_ASSERT(bulletRowMatrix, rowAy, 76);
OFFSET_ASSERT(bulletRowMatrix, rowAz, 80);
OFFSET_ASSERT(bulletRowMatrix, unk54, 84);
OFFSET_ASSERT(bulletRowMatrix, rowBx, 88);
OFFSET_ASSERT(bulletRowMatrix, rowBy, 92);
OFFSET_ASSERT(bulletRowMatrix, rowBz, 96);
OFFSET_ASSERT(bulletRowMatrix, unk64, 100);
OFFSET_ASSERT(bulletRowMatrix, rowCx, 104);
OFFSET_ASSERT(bulletRowMatrix, rowCy, 108);
OFFSET_ASSERT(bulletRowMatrix, rowCz, 112);
OFFSET_ASSERT(bulletRowMatrix, unk74, 116);

/// Size 0xE8.
class bulletSegmentBuffer
{
public:
    u8 m_unk8[208]; ///< 0x8
    s64 m_pSegmentBase; ///< 0xD8
    s64 m_pSegmentCursor; ///< 0xE0

    virtual ~bulletSegmentBuffer();
};
SIZE_ASSERT(bulletSegmentBuffer, 232);
OFFSET_ASSERT(bulletSegmentBuffer, m_unk8, 8);
OFFSET_ASSERT(bulletSegmentBuffer, m_pSegmentBase, 216);
OFFSET_ASSERT(bulletSegmentBuffer, m_pSegmentCursor, 224);

/// Size 0x10.
typedef struct bulletSlotRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSlot; ///< 0x8
} bulletSlotRef;
SIZE_ASSERT(bulletSlotRef, 16);
OFFSET_ASSERT(bulletSlotRef, unk0, 0);
OFFSET_ASSERT(bulletSlotRef, pSlot, 8);

/// Size 0xE8.
typedef struct bulletSolverCache_tag
{
    u8 unk0[216]; ///< 0x0
    s64 pFloats; ///< 0xD8
    s64 pOutput; ///< 0xE0
} bulletSolverCache;
SIZE_ASSERT(bulletSolverCache, 232);
OFFSET_ASSERT(bulletSolverCache, unk0, 0);
OFFSET_ASSERT(bulletSolverCache, pFloats, 216);
OFFSET_ASSERT(bulletSolverCache, pOutput, 224);

/// Size 0x20.
class bulletStreamReader
{
public:
    s32 m_Size; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_pStream; ///< 0x10
    s32 m_Pos; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C

    virtual ~bulletStreamReader();
};
SIZE_ASSERT(bulletStreamReader, 32);
OFFSET_ASSERT(bulletStreamReader, m_Size, 8);
OFFSET_ASSERT(bulletStreamReader, m_unkc, 12);
OFFSET_ASSERT(bulletStreamReader, m_pStream, 16);
OFFSET_ASSERT(bulletStreamReader, m_Pos, 24);
OFFSET_ASSERT(bulletStreamReader, m_unk1c, 28);

/// Size 0xD0.
typedef struct bulletSweepState_tag
{
    u8 unk0[200]; ///< 0x0
    s64 pShape; ///< 0xC8
} bulletSweepState;
SIZE_ASSERT(bulletSweepState, 208);
OFFSET_ASSERT(bulletSweepState, unk0, 0);
OFFSET_ASSERT(bulletSweepState, pShape, 200);

/// Size 0x30.
typedef struct bulletTriangleVerts_tag
{
    u8 unk0[4]; ///< 0x0
    f32 vertAX; ///< 0x4
    f32 vertAY; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 vertBX; ///< 0x10
    f32 vertBY; ///< 0x14
    f32 vertBZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 vertCX; ///< 0x20
    f32 vertCY; ///< 0x24
    f32 vertCZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} bulletTriangleVerts;
SIZE_ASSERT(bulletTriangleVerts, 48);
OFFSET_ASSERT(bulletTriangleVerts, unk0, 0);
OFFSET_ASSERT(bulletTriangleVerts, vertAX, 4);
OFFSET_ASSERT(bulletTriangleVerts, vertAY, 8);
OFFSET_ASSERT(bulletTriangleVerts, unkc, 12);
OFFSET_ASSERT(bulletTriangleVerts, vertBX, 16);
OFFSET_ASSERT(bulletTriangleVerts, vertBY, 20);
OFFSET_ASSERT(bulletTriangleVerts, vertBZ, 24);
OFFSET_ASSERT(bulletTriangleVerts, unk1c, 28);
OFFSET_ASSERT(bulletTriangleVerts, vertCX, 32);
OFFSET_ASSERT(bulletTriangleVerts, vertCY, 36);
OFFSET_ASSERT(bulletTriangleVerts, vertCZ, 40);
OFFSET_ASSERT(bulletTriangleVerts, unk2c, 44);

/// Size 0x78.
class bulletVectorTransform
{
public:
    u8 m_unk8[40]; ///< 0x8
    s64 m_pTarget; ///< 0x30
    u8 m_unk38[16]; ///< 0x38
    f32 m_Ax; ///< 0x48
    f32 m_Ay; ///< 0x4C
    f32 m_Az; ///< 0x50
    u8 m_unk54[4]; ///< 0x54
    f32 m_Bx; ///< 0x58
    f32 m_By; ///< 0x5C
    f32 m_Bz; ///< 0x60
    u8 m_unk64[4]; ///< 0x64
    f32 m_Cx; ///< 0x68
    f32 m_Cy; ///< 0x6C
    f32 m_Cz; ///< 0x70
    u8 m_unk74[4]; ///< 0x74

    virtual ~bulletVectorTransform();
};
SIZE_ASSERT(bulletVectorTransform, 120);
OFFSET_ASSERT(bulletVectorTransform, m_unk8, 8);
OFFSET_ASSERT(bulletVectorTransform, m_pTarget, 48);
OFFSET_ASSERT(bulletVectorTransform, m_unk38, 56);
OFFSET_ASSERT(bulletVectorTransform, m_Ax, 72);
OFFSET_ASSERT(bulletVectorTransform, m_Ay, 76);
OFFSET_ASSERT(bulletVectorTransform, m_Az, 80);
OFFSET_ASSERT(bulletVectorTransform, m_unk54, 84);
OFFSET_ASSERT(bulletVectorTransform, m_Bx, 88);
OFFSET_ASSERT(bulletVectorTransform, m_By, 92);
OFFSET_ASSERT(bulletVectorTransform, m_Bz, 96);
OFFSET_ASSERT(bulletVectorTransform, m_unk64, 100);
OFFSET_ASSERT(bulletVectorTransform, m_Cx, 104);
OFFSET_ASSERT(bulletVectorTransform, m_Cy, 108);
OFFSET_ASSERT(bulletVectorTransform, m_Cz, 112);
OFFSET_ASSERT(bulletVectorTransform, m_unk74, 116);
