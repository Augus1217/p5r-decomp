#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm_types.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btAxisSweep3.h"

/// Size 0x48.
class btTriangleMeshShape : public bulletConvexInternalShape
{
public:
    btVector3 m_localAabbMin; ///< 0x1C
    btVector3 m_localAabbMax; ///< 0x2C
    u8 m_unk3c[4]; ///< 0x3C
    btStridingMeshInterface *m_meshInterface; ///< 0x40

    virtual ~btTriangleMeshShape();
    virtual f32 getAabb(btTransform const&a0, btVector3 &a1, btVector3 &a2) const = 0;
    virtual f32 setLocalScaling(btVector3 const&a0) = 0;
    virtual s64 getLocalScaling() const = 0;
    virtual void calculateLocalInertia(f32 a0, btVector3 &a1) const = 0;
    virtual const char *getName() const = 0;
    virtual s64 processAllTriangles(btTriangleCallback *a0, btVector3 const&a1, btVector3 const&a2) const = 0;
    virtual long double localGetSupportingVertex(btVector3 const&a0) const;
    virtual s64 BatchedUnitVectorGetSupportingVertexWithoutMargin(btVector3 const*a0, btVector3 *a1, s32 a2);
    btTriangleMeshShape(btStridingMeshInterface *a0);
};
SIZE_ASSERT(btTriangleMeshShape, 72);
OFFSET_ASSERT(btTriangleMeshShape, m_localAabbMin, 28);
OFFSET_ASSERT(btTriangleMeshShape, m_localAabbMax, 44);
OFFSET_ASSERT(btTriangleMeshShape, m_unk3c, 60);
OFFSET_ASSERT(btTriangleMeshShape, m_meshInterface, 64);

/// Size 0x30.
typedef struct bulletFilteredCallbackState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pFilter; ///< 0x8
    f32 minX; ///< 0x10
    f32 minY; ///< 0x14
    f32 minZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 maxX; ///< 0x20
    f32 maxY; ///< 0x24
    f32 maxZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} bulletFilteredCallbackState;
SIZE_ASSERT(bulletFilteredCallbackState, 48);
OFFSET_ASSERT(bulletFilteredCallbackState, unk0, 0);
OFFSET_ASSERT(bulletFilteredCallbackState, pFilter, 8);
OFFSET_ASSERT(bulletFilteredCallbackState, minX, 16);
OFFSET_ASSERT(bulletFilteredCallbackState, minY, 20);
OFFSET_ASSERT(bulletFilteredCallbackState, minZ, 24);
OFFSET_ASSERT(bulletFilteredCallbackState, unk1c, 28);
OFFSET_ASSERT(bulletFilteredCallbackState, maxX, 32);
OFFSET_ASSERT(bulletFilteredCallbackState, maxY, 36);
OFFSET_ASSERT(bulletFilteredCallbackState, maxZ, 40);
OFFSET_ASSERT(bulletFilteredCallbackState, unk2c, 44);

/// Size 0x10.
typedef struct bulletInertiaOut_tag
{
    s64 inertiaIndex; ///< 0x0
    s64 inertiaValue; ///< 0x8
} bulletInertiaOut;
SIZE_ASSERT(bulletInertiaOut, 16);
OFFSET_ASSERT(bulletInertiaOut, inertiaIndex, 0);
OFFSET_ASSERT(bulletInertiaOut, inertiaValue, 8);

/// Size 0x10.
typedef struct bulletLocalScaling_tag
{
    s64 scaleSrc; ///< 0x0
    s64 scale; ///< 0x8
} bulletLocalScaling;
SIZE_ASSERT(bulletLocalScaling, 16);
OFFSET_ASSERT(bulletLocalScaling, scaleSrc, 0);
OFFSET_ASSERT(bulletLocalScaling, scale, 8);

/// Size 0x18.
typedef struct bulletMeshAabb_tag
{
    s64 pVtbl; ///< 0x0
    f32 minX; ///< 0x8
    f32 minY; ///< 0xC
    f32 minZ; ///< 0x10
    u8 unk14[4]; ///< 0x14
} bulletMeshAabb;
SIZE_ASSERT(bulletMeshAabb, 24);
OFFSET_ASSERT(bulletMeshAabb, pVtbl, 0);
OFFSET_ASSERT(bulletMeshAabb, minX, 8);
OFFSET_ASSERT(bulletMeshAabb, minY, 12);
OFFSET_ASSERT(bulletMeshAabb, minZ, 16);
OFFSET_ASSERT(bulletMeshAabb, unk14, 20);

/// Size 0x8.
typedef struct bulletMeshCallbackRef_tag
{
    s64 pVtbl; ///< 0x0
} bulletMeshCallbackRef;
SIZE_ASSERT(bulletMeshCallbackRef, 8);
OFFSET_ASSERT(bulletMeshCallbackRef, pVtbl, 0);

/// Size 0x8.
typedef struct bulletShapeDispatch_tag
{
    s64 pVtbl; ///< 0x0
} bulletShapeDispatch;
SIZE_ASSERT(bulletShapeDispatch, 8);
OFFSET_ASSERT(bulletShapeDispatch, pVtbl, 0);

/// Size 0x20.
typedef struct bulletTextureDesc_tag
{
    s64 pTexture; ///< 0x0
    s32 flags; ///< 0x8
    s32 width; ///< 0xC
    s32 height; ///< 0x10
    s32 depth; ///< 0x14
    s32 format; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} bulletTextureDesc;
SIZE_ASSERT(bulletTextureDesc, 32);
OFFSET_ASSERT(bulletTextureDesc, pTexture, 0);
OFFSET_ASSERT(bulletTextureDesc, flags, 8);
OFFSET_ASSERT(bulletTextureDesc, width, 12);
OFFSET_ASSERT(bulletTextureDesc, height, 16);
OFFSET_ASSERT(bulletTextureDesc, depth, 20);
OFFSET_ASSERT(bulletTextureDesc, format, 24);
OFFSET_ASSERT(bulletTextureDesc, unk1c, 28);

/// Size 0x10.
typedef struct bulletVertexPairIn_tag
{
    s64 vertexKey; ///< 0x0
    s64 pVertex; ///< 0x8
} bulletVertexPairIn;
SIZE_ASSERT(bulletVertexPairIn, 16);
OFFSET_ASSERT(bulletVertexPairIn, vertexKey, 0);
OFFSET_ASSERT(bulletVertexPairIn, pVertex, 8);

/// Size 0x10.
typedef struct bulletVertexPairOut_tag
{
    s64 vertexKey; ///< 0x0
    s64 pVertex; ///< 0x8
} bulletVertexPairOut;
SIZE_ASSERT(bulletVertexPairOut, 16);
OFFSET_ASSERT(bulletVertexPairOut, vertexKey, 0);
OFFSET_ASSERT(bulletVertexPairOut, pVertex, 8);

/// Size 0x18.
typedef struct needleFormatDesc_tag
{
    s64 formatKey; ///< 0x0
    s32 flags; ///< 0x8
    s32 width; ///< 0xC
    s32 height; ///< 0x10
    s32 depth; ///< 0x14
} needleFormatDesc;
SIZE_ASSERT(needleFormatDesc, 24);
OFFSET_ASSERT(needleFormatDesc, formatKey, 0);
OFFSET_ASSERT(needleFormatDesc, flags, 8);
OFFSET_ASSERT(needleFormatDesc, width, 12);
OFFSET_ASSERT(needleFormatDesc, height, 16);
OFFSET_ASSERT(needleFormatDesc, depth, 20);
