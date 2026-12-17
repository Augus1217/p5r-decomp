#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btAxisSweep3.h"

struct btTriangleMeshShape_fields
{
    bulletConvexInternalShape_fields base;
    btVector3 m_localAabbMin;
    btVector3 m_localAabbMax;
    u8 m_unk3c[4];
    btStridingMeshInterface *m_meshInterface;
};
SIZE_ASSERT(btTriangleMeshShape_fields, 64);
OFFSET_ASSERT(btTriangleMeshShape_fields, base, 0);
OFFSET_ASSERT(btTriangleMeshShape_fields, m_localAabbMin, 20);
OFFSET_ASSERT(btTriangleMeshShape_fields, m_localAabbMax, 36);
OFFSET_ASSERT(btTriangleMeshShape_fields, m_unk3c, 52);
OFFSET_ASSERT(btTriangleMeshShape_fields, m_meshInterface, 56);

struct btTriangleMeshShape
{
    btTriangleMeshShape_fields fields;
    virtual ~btTriangleMeshShape();
    virtual f32 getAabb(btTransform const&a0, btVector3&a1, btVector3&a2) const;
    virtual f32 setLocalScaling(btVector3 const&a0);
    virtual s64 getLocalScaling() const;
    virtual void calculateLocalInertia(float a0, btVector3&a1) const;
    virtual const char *getName() const;
    virtual s64 processAllTriangles(btTriangleCallback*a0, btVector3 const&a1, btVector3 const&a2) const;
    virtual long double localGetSupportingVertex(btVector3 const&a0) const;
    virtual s64 BatchedUnitVectorGetSupportingVertexWithoutMargin(btVector3 const*a0, btVector3*a1, int a2);
    btTriangleMeshShape(btStridingMeshInterface*a0);
};
SIZE_ASSERT(btTriangleMeshShape, 72);
OFFSET_ASSERT(btTriangleMeshShape, fields, 8);

struct btTriangleMeshShape_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(s64, s64, s64, s64);
    s64(*getAabb)(void);
    f32(*getBoundingSphere)(s64, f32 *);
    f32(*getAngularMotionDisc)(void);
    f32(*getContactBreakingThreshold)(f32);
    f32(*setLocalScaling)(f32 *);
    s64(*getLocalScaling)(void);
    void(*calculateLocalInertia)(u64 *);
    const char *(*getName)(void);
    s64(*setMargin)(f32);
    f32(*getMargin)(void);
    s64(*calculateSerializeBufferSize)(void);
    const char *(*serialize)(s64, s64);
    s64(*serializeSingleShape)(s64);
    long double(*localGetSupportingVertex)(f32 *);
    long double(*localGetSupportingVertex_16)(f32 *);
    s64(*BatchedUnitVectorGetSupportingVertexWithoutMargin)(void);
};
SIZE_ASSERT(btTriangleMeshShape_vtbl, 144);
OFFSET_ASSERT(btTriangleMeshShape_vtbl, dtor, 0);
OFFSET_ASSERT(btTriangleMeshShape_vtbl, dtor_del, 8);
OFFSET_ASSERT(btTriangleMeshShape_vtbl, getAabb, 16);
OFFSET_ASSERT(btTriangleMeshShape_vtbl, getBoundingSphere, 24);
OFFSET_ASSERT(btTriangleMeshShape_vtbl, getAngularMotionDisc, 32);
OFFSET_ASSERT(btTriangleMeshShape_vtbl, getContactBreakingThreshold, 40);
OFFSET_ASSERT(btTriangleMeshShape_vtbl, setLocalScaling, 48);
OFFSET_ASSERT(btTriangleMeshShape_vtbl, getLocalScaling, 56);
OFFSET_ASSERT(btTriangleMeshShape_vtbl, calculateLocalInertia, 64);
OFFSET_ASSERT(btTriangleMeshShape_vtbl, getName, 72);
OFFSET_ASSERT(btTriangleMeshShape_vtbl, setMargin, 80);
OFFSET_ASSERT(btTriangleMeshShape_vtbl, getMargin, 88);
OFFSET_ASSERT(btTriangleMeshShape_vtbl, calculateSerializeBufferSize, 96);
OFFSET_ASSERT(btTriangleMeshShape_vtbl, serialize, 104);
OFFSET_ASSERT(btTriangleMeshShape_vtbl, serializeSingleShape, 112);
OFFSET_ASSERT(btTriangleMeshShape_vtbl, localGetSupportingVertex, 120);
OFFSET_ASSERT(btTriangleMeshShape_vtbl, localGetSupportingVertex_16, 128);
OFFSET_ASSERT(btTriangleMeshShape_vtbl, BatchedUnitVectorGetSupportingVertexWithoutMargin, 136);

struct bulletFilteredCallbackState_tag
{
    u8 unk0[8];
    s64 pFilter;
    f32 minX;
    f32 minY;
    f32 minZ;
    u8 unk1c[4];
    f32 maxX;
    f32 maxY;
    f32 maxZ;
    u8 unk2c[4];
};
SIZE_ASSERT(bulletFilteredCallbackState_tag, 48);
OFFSET_ASSERT(bulletFilteredCallbackState_tag, unk0, 0);
OFFSET_ASSERT(bulletFilteredCallbackState_tag, pFilter, 8);
OFFSET_ASSERT(bulletFilteredCallbackState_tag, minX, 16);
OFFSET_ASSERT(bulletFilteredCallbackState_tag, minY, 20);
OFFSET_ASSERT(bulletFilteredCallbackState_tag, minZ, 24);
OFFSET_ASSERT(bulletFilteredCallbackState_tag, unk1c, 28);
OFFSET_ASSERT(bulletFilteredCallbackState_tag, maxX, 32);
OFFSET_ASSERT(bulletFilteredCallbackState_tag, maxY, 36);
OFFSET_ASSERT(bulletFilteredCallbackState_tag, maxZ, 40);
OFFSET_ASSERT(bulletFilteredCallbackState_tag, unk2c, 44);

struct bulletInertiaOut_tag
{
    u8 unk0[8];
    s64 inertiaValue;
};
SIZE_ASSERT(bulletInertiaOut_tag, 16);
OFFSET_ASSERT(bulletInertiaOut_tag, unk0, 0);
OFFSET_ASSERT(bulletInertiaOut_tag, inertiaValue, 8);

struct bulletLocalScaling_tag
{
    u8 unk0[8];
    s64 scale;
};
SIZE_ASSERT(bulletLocalScaling_tag, 16);
OFFSET_ASSERT(bulletLocalScaling_tag, unk0, 0);
OFFSET_ASSERT(bulletLocalScaling_tag, scale, 8);

struct bulletMeshAabb_tag
{
    s64 pVtbl;
    f32 minX;
    f32 minY;
    f32 minZ;
    u8 unk14[4];
};
SIZE_ASSERT(bulletMeshAabb_tag, 24);
OFFSET_ASSERT(bulletMeshAabb_tag, pVtbl, 0);
OFFSET_ASSERT(bulletMeshAabb_tag, minX, 8);
OFFSET_ASSERT(bulletMeshAabb_tag, minY, 12);
OFFSET_ASSERT(bulletMeshAabb_tag, minZ, 16);
OFFSET_ASSERT(bulletMeshAabb_tag, unk14, 20);

struct bulletMeshCallbackRef_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(bulletMeshCallbackRef_tag, 8);
OFFSET_ASSERT(bulletMeshCallbackRef_tag, pVtbl, 0);

struct bulletShapeDispatch_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(bulletShapeDispatch_tag, 8);
OFFSET_ASSERT(bulletShapeDispatch_tag, pVtbl, 0);

struct bulletTextureDesc_tag
{
    s64 pTexture;
    s32 flags;
    s32 width;
    s32 height;
    s32 depth;
    s32 format;
    u8 unk1c[4];
};
SIZE_ASSERT(bulletTextureDesc_tag, 32);
OFFSET_ASSERT(bulletTextureDesc_tag, pTexture, 0);
OFFSET_ASSERT(bulletTextureDesc_tag, flags, 8);
OFFSET_ASSERT(bulletTextureDesc_tag, width, 12);
OFFSET_ASSERT(bulletTextureDesc_tag, height, 16);
OFFSET_ASSERT(bulletTextureDesc_tag, depth, 20);
OFFSET_ASSERT(bulletTextureDesc_tag, format, 24);
OFFSET_ASSERT(bulletTextureDesc_tag, unk1c, 28);

struct bulletVertexPairIn_tag
{
    u8 unk0[8];
    s64 pVertex;
};
SIZE_ASSERT(bulletVertexPairIn_tag, 16);
OFFSET_ASSERT(bulletVertexPairIn_tag, unk0, 0);
OFFSET_ASSERT(bulletVertexPairIn_tag, pVertex, 8);

struct bulletVertexPairOut_tag
{
    u8 unk0[8];
    s64 pVertex;
};
SIZE_ASSERT(bulletVertexPairOut_tag, 16);
OFFSET_ASSERT(bulletVertexPairOut_tag, unk0, 0);
OFFSET_ASSERT(bulletVertexPairOut_tag, pVertex, 8);

struct needleFormatDesc_tag
{
    s64 formatKey;
    s32 flags;
    s32 width;
    s32 height;
    s32 depth;
};
SIZE_ASSERT(needleFormatDesc_tag, 24);
OFFSET_ASSERT(needleFormatDesc_tag, formatKey, 0);
OFFSET_ASSERT(needleFormatDesc_tag, flags, 8);
OFFSET_ASSERT(needleFormatDesc_tag, width, 12);
OFFSET_ASSERT(needleFormatDesc_tag, height, 16);
OFFSET_ASSERT(needleFormatDesc_tag, depth, 20);
