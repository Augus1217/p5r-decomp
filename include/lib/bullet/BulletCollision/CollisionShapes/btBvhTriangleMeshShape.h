#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btStridingMeshInterface.h"

/// Size 0x68.
class btBvhTriangleMeshShape : public btTriangleMeshShape
{
public:
    btOptimizedBvh *m_bvh; ///< 0x48
    void *m_triangleInfoMap; ///< 0x50
    u8 m_useQuantizedAabbCompression; ///< 0x58
    u8 m_ownsBvh; ///< 0x59
    u8 m_pad[11]; ///< 0x5A
    u8 m_unk65[3]; ///< 0x65

    virtual ~btBvhTriangleMeshShape();
    virtual f32 setLocalScaling(btVector3 const&a0) = 0;
    virtual const char *getName() const = 0;
    virtual s32 calculateSerializeBufferSize() const;
    virtual const char *serialize(void *a0, btSerializer *a1) const;
    virtual s64 processAllTriangles(btTriangleCallback *a0, btVector3 const&a1, btVector3 const&a2) const = 0;
    virtual s64 serializeSingleBvh(btSerializer *a0) const;
    virtual s64 serializeSingleTriangleInfoMap(btSerializer *a0) const;
    btBvhTriangleMeshShape(btStridingMeshInterface *a0, bool a1, bool a2);
    u64 performRaycast(btTriangleCallback *a0, btVector3 const&a1, btVector3 const&a2);
    u64 performConvexcast(btTriangleCallback *a0, btVector3 const&a1, btVector3 const&a2, btVector3 const&a3, btVector3 const&a4);
    void buildOptimizedBvh();
};
SIZE_ASSERT(btBvhTriangleMeshShape, 104);
OFFSET_ASSERT(btBvhTriangleMeshShape, m_bvh, 72);
OFFSET_ASSERT(btBvhTriangleMeshShape, m_triangleInfoMap, 80);
OFFSET_ASSERT(btBvhTriangleMeshShape, m_useQuantizedAabbCompression, 88);
OFFSET_ASSERT(btBvhTriangleMeshShape, m_ownsBvh, 89);
OFFSET_ASSERT(btBvhTriangleMeshShape, m_pad, 90);
OFFSET_ASSERT(btBvhTriangleMeshShape, m_unk65, 101);

/// Size 0x50.
typedef struct bulletBvhMeshInfo_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pNodes; ///< 0x40
    s64 pUpdateState; ///< 0x48
} bulletBvhMeshInfo;
SIZE_ASSERT(bulletBvhMeshInfo, 80);
OFFSET_ASSERT(bulletBvhMeshInfo, unk0, 0);
OFFSET_ASSERT(bulletBvhMeshInfo, pNodes, 64);
OFFSET_ASSERT(bulletBvhMeshInfo, pUpdateState, 72);

/// Size 0x8.
typedef struct bulletBvhSerializer_tag
{
    s64 pVtbl; ///< 0x0
} bulletBvhSerializer;
SIZE_ASSERT(bulletBvhSerializer, 8);
OFFSET_ASSERT(bulletBvhSerializer, pVtbl, 0);

/// Size 0x8.
typedef struct bulletInfoMapSerializer_tag
{
    s64 pVtbl; ///< 0x0
} bulletInfoMapSerializer;
SIZE_ASSERT(bulletInfoMapSerializer, 8);
OFFSET_ASSERT(bulletInfoMapSerializer, pVtbl, 0);

/// Size 0x50.
typedef struct bulletShapeSerializeData_tag
{
    u8 unk0[48]; ///< 0x0
    s64 bvhHandle; ///< 0x30
    s64 shapeHandle; ///< 0x38
    s64 triangleHandle; ///< 0x40
    f32 collisionMargin; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
} bulletShapeSerializeData;
SIZE_ASSERT(bulletShapeSerializeData, 80);
OFFSET_ASSERT(bulletShapeSerializeData, unk0, 0);
OFFSET_ASSERT(bulletShapeSerializeData, bvhHandle, 48);
OFFSET_ASSERT(bulletShapeSerializeData, shapeHandle, 56);
OFFSET_ASSERT(bulletShapeSerializeData, triangleHandle, 64);
OFFSET_ASSERT(bulletShapeSerializeData, collisionMargin, 72);
OFFSET_ASSERT(bulletShapeSerializeData, unk4c, 76);
