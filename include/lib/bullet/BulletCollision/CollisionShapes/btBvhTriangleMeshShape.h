#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btStridingMeshInterface.h"

struct btBvhTriangleMeshShape_fields
{
    btTriangleMeshShape_fields base;
    btOptimizedBvh *m_bvh;
    void *m_triangleInfoMap;
    u8 m_useQuantizedAabbCompression;
    u8 m_ownsBvh;
    u8 m_pad[11];
    u8 m_unk65[3];
};
SIZE_ASSERT(btBvhTriangleMeshShape_fields, 96);
OFFSET_ASSERT(btBvhTriangleMeshShape_fields, base, 0);
OFFSET_ASSERT(btBvhTriangleMeshShape_fields, m_bvh, 64);
OFFSET_ASSERT(btBvhTriangleMeshShape_fields, m_triangleInfoMap, 72);
OFFSET_ASSERT(btBvhTriangleMeshShape_fields, m_useQuantizedAabbCompression, 80);
OFFSET_ASSERT(btBvhTriangleMeshShape_fields, m_ownsBvh, 81);
OFFSET_ASSERT(btBvhTriangleMeshShape_fields, m_pad, 82);
OFFSET_ASSERT(btBvhTriangleMeshShape_fields, m_unk65, 93);

struct btBvhTriangleMeshShape
{
    btBvhTriangleMeshShape_fields fields;
    virtual ~btBvhTriangleMeshShape();
    virtual f32 *setLocalScaling(btVector3 const&a0);
    virtual const char *getName() const;
    virtual s32 calculateSerializeBufferSize() const;
    virtual const char *serialize(void*a0, btSerializer*a1) const;
    virtual s64 processAllTriangles(btTriangleCallback*a0, btVector3 const&a1, btVector3 const&a2) const;
    virtual s64 serializeSingleBvh(btSerializer*a0) const;
    virtual s64 serializeSingleTriangleInfoMap(btSerializer*a0) const;
    btBvhTriangleMeshShape(btStridingMeshInterface*a0, bool a1, bool a2);
    u64 performRaycast(btTriangleCallback*a0, btVector3 const&a1, btVector3 const&a2);
    u64 performConvexcast(btTriangleCallback*a0, btVector3 const&a1, btVector3 const&a2, btVector3 const&a3, btVector3 const&a4);
    void buildOptimizedBvh();
};
SIZE_ASSERT(btBvhTriangleMeshShape, 104);
OFFSET_ASSERT(btBvhTriangleMeshShape, fields, 8);

struct btBvhTriangleMeshShape_vtbl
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
    s64(*serializeSingleBvh)(s64);
    s64(*serializeSingleTriangleInfoMap)(s64);
};
SIZE_ASSERT(btBvhTriangleMeshShape_vtbl, 160);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, dtor, 0);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, dtor_del, 8);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, getAabb, 16);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, getBoundingSphere, 24);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, getAngularMotionDisc, 32);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, getContactBreakingThreshold, 40);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, setLocalScaling, 48);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, getLocalScaling, 56);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, calculateLocalInertia, 64);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, getName, 72);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, setMargin, 80);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, getMargin, 88);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, calculateSerializeBufferSize, 96);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, serialize, 104);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, serializeSingleShape, 112);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, localGetSupportingVertex, 120);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, localGetSupportingVertex_16, 128);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, BatchedUnitVectorGetSupportingVertexWithoutMargin, 136);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, serializeSingleBvh, 144);
OFFSET_ASSERT(btBvhTriangleMeshShape_vtbl, serializeSingleTriangleInfoMap, 152);

struct bulletBvhMeshInfo_tag
{
    u8 unk0[64];
    s64 pNodes;
    s64 pUpdateState;
};
SIZE_ASSERT(bulletBvhMeshInfo_tag, 80);
OFFSET_ASSERT(bulletBvhMeshInfo_tag, unk0, 0);
OFFSET_ASSERT(bulletBvhMeshInfo_tag, pNodes, 64);
OFFSET_ASSERT(bulletBvhMeshInfo_tag, pUpdateState, 72);

struct bulletBvhSerializer_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(bulletBvhSerializer_tag, 8);
OFFSET_ASSERT(bulletBvhSerializer_tag, pVtbl, 0);

struct bulletInfoMapSerializer_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(bulletInfoMapSerializer_tag, 8);
OFFSET_ASSERT(bulletInfoMapSerializer_tag, pVtbl, 0);

struct bulletShapeSerializeData_tag
{
    u8 unk0[48];
    s64 bvhHandle;
    s64 shapeHandle;
    s64 triangleHandle;
    f32 collisionMargin;
    u8 unk4c[4];
};
SIZE_ASSERT(bulletShapeSerializeData_tag, 80);
OFFSET_ASSERT(bulletShapeSerializeData_tag, unk0, 0);
OFFSET_ASSERT(bulletShapeSerializeData_tag, bvhHandle, 48);
OFFSET_ASSERT(bulletShapeSerializeData_tag, shapeHandle, 56);
OFFSET_ASSERT(bulletShapeSerializeData_tag, triangleHandle, 64);
OFFSET_ASSERT(bulletShapeSerializeData_tag, collisionMargin, 72);
OFFSET_ASSERT(bulletShapeSerializeData_tag, unk4c, 76);
