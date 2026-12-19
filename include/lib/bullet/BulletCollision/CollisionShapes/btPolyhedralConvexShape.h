#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm_types.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btConeShape.h"

/// Size 0x40.
class bltConvexConcaveCollisionAlgorithmTriangleShape : public bltConvexConcaveAlgorithm
{
public:
    virtual s64 getNumVertices() = 0;
    virtual s64 getNumEdges() = 0;
    virtual s64 getEdge(s64 a0, s64 a1, s64 a2) = 0;
    virtual s64 getVertex(s32 a0, u64 *a1) = 0;
    virtual s64 getNumPlanes() = 0;
    virtual s64 getPlane(s64 a0, s64 a1, u32 a2) = 0;
    virtual bool isInside(f32 a0) = 0;
    bltConvexConcaveCollisionAlgorithmTriangleShape();
};
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape, 64);

/// Size 0x40.
class btPolyhedralConvexShape
{
public:
    btConvexInternalShape base; ///< 0x0

    long double localGetSupportingVertexWithoutMargin(btVector3 const&a0) const;
    s64 batchedUnitVectorGetSupportingVertexWithoutMargin(btVector3 const*a0, btVector3 *a1, s32 a2) const;
    f32 calculateLocalInertia(f32 a0, btVector3 &a1) const;
    ~btPolyhedralConvexShape();
};
SIZE_ASSERT(btPolyhedralConvexShape, 64);
OFFSET_ASSERT(btPolyhedralConvexShape, base, 0);
