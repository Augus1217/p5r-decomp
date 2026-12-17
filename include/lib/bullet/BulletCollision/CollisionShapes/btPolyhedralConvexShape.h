#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btConeShape.h"

struct bltConvexConcaveCollisionAlgorithmTriangleShape_fields
{
    bltConvexConcaveAlgorithm_fields base;
};
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_fields, 56);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_fields, base, 0);

struct bltConvexConcaveCollisionAlgorithmTriangleShape
{
    bltConvexConcaveCollisionAlgorithmTriangleShape_fields fields;
    bltConvexConcaveCollisionAlgorithmTriangleShape();
    virtual ~bltConvexConcaveCollisionAlgorithmTriangleShape();
};
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape, 64);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape, fields, 8);

struct bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl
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
    f32(*localGetSupportingVertexWithoutMargin)(btVector3 *);
    f32 *(*batchedUnitVectorGetSupportingVertexWithoutMargin)(s64, u64 *, s32);
    void(*getAabbSlow)(f32 *, s64, s64);
    s64(*getNumPreferredPenetrationDirections)(void);
    void(*getPreferredPenetrationDirection)(s32, btVector3 *);
    s64(*getNumVertices)(void);
    s64(*getNumEdges)(void);
    s64(*getEdge)(s64, s64, s64);
    s64(*getVertex)(s32, u64 *);
    s64(*getNumPlanes)(void);
    s64(*getPlane)(s64, s64, u32);
    bool(*isInside)(btVector3 *, f32);
};
SIZE_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, 224);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, dtor, 0);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, dtor_del, 8);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, getAabb, 16);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, getBoundingSphere, 24);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, getAngularMotionDisc, 32);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, getContactBreakingThreshold, 40);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, setLocalScaling, 48);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, getLocalScaling, 56);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, calculateLocalInertia, 64);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, getName, 72);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, setMargin, 80);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, getMargin, 88);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, calculateSerializeBufferSize, 96);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, serialize, 104);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, serializeSingleShape, 112);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, localGetSupportingVertex, 120);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, localGetSupportingVertexWithoutMargin, 128);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, batchedUnitVectorGetSupportingVertexWithoutMargin, 136);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, getAabbSlow, 144);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, getNumPreferredPenetrationDirections, 152);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, getPreferredPenetrationDirection, 160);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, getNumVertices, 168);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, getNumEdges, 176);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, getEdge, 184);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, getVertex, 192);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, getNumPlanes, 200);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, getPlane, 208);
OFFSET_ASSERT(bltConvexConcaveCollisionAlgorithmTriangleShape_vtbl, isInside, 216);

struct btPolyhedralConvexShape
{
    btConvexInternalShape base;
    long double localGetSupportingVertexWithoutMargin(btVector3 const&a0) const;
    s64 batchedUnitVectorGetSupportingVertexWithoutMargin(btVector3 const*a0, btVector3*a1, int a2) const;
    f32 calculateLocalInertia(float a0, btVector3&a1) const;
    ~btPolyhedralConvexShape();
};
SIZE_ASSERT(btPolyhedralConvexShape, 64);
OFFSET_ASSERT(btPolyhedralConvexShape, base, 0);
