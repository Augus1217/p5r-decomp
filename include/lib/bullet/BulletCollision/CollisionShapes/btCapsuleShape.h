#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btConeShape.h"

struct btCapsuleShape_fields
{
    bltConvexConcaveAlgorithm_fields base;
    s32 m_upAxis;
    u8 m_unk44[4];
};
SIZE_ASSERT(btCapsuleShape_fields, 64);
OFFSET_ASSERT(btCapsuleShape_fields, base, 0);
OFFSET_ASSERT(btCapsuleShape_fields, m_upAxis, 56);
OFFSET_ASSERT(btCapsuleShape_fields, m_unk44, 60);

struct btCapsuleShape
{
    btCapsuleShape_fields fields;
    virtual ~btCapsuleShape();
    virtual f32 getAabb(btTransform const&a0, btVector3&a1, btVector3&a2) const;
    virtual f32 setLocalScaling(btVector3 const&a0);
    virtual f32 calculateLocalInertia(float a0, btVector3&a1) const;
    virtual const char *getName(a2 a0);
    virtual f32 setMargin(float a0);
    virtual s32 calculateSerializeBufferSize() const;
    virtual const char *serialize(void*a0, btSerializer*a1) const;
    virtual void localGetSupportingVertexWithoutMargin(btVector3 const&a1) const;
    virtual void batchedUnitVectorGetSupportingVertexWithoutMargin(btVector3 const*a0, btVector3*a1, int a2) const;
    btCapsuleShape(float a0, float a1);
};
SIZE_ASSERT(btCapsuleShape, 72);
OFFSET_ASSERT(btCapsuleShape, fields, 8);

struct btCapsuleShape_vtbl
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
};
SIZE_ASSERT(btCapsuleShape_vtbl, 168);
OFFSET_ASSERT(btCapsuleShape_vtbl, dtor, 0);
OFFSET_ASSERT(btCapsuleShape_vtbl, dtor_del, 8);
OFFSET_ASSERT(btCapsuleShape_vtbl, getAabb, 16);
OFFSET_ASSERT(btCapsuleShape_vtbl, getBoundingSphere, 24);
OFFSET_ASSERT(btCapsuleShape_vtbl, getAngularMotionDisc, 32);
OFFSET_ASSERT(btCapsuleShape_vtbl, getContactBreakingThreshold, 40);
OFFSET_ASSERT(btCapsuleShape_vtbl, setLocalScaling, 48);
OFFSET_ASSERT(btCapsuleShape_vtbl, getLocalScaling, 56);
OFFSET_ASSERT(btCapsuleShape_vtbl, calculateLocalInertia, 64);
OFFSET_ASSERT(btCapsuleShape_vtbl, getName, 72);
OFFSET_ASSERT(btCapsuleShape_vtbl, setMargin, 80);
OFFSET_ASSERT(btCapsuleShape_vtbl, getMargin, 88);
OFFSET_ASSERT(btCapsuleShape_vtbl, calculateSerializeBufferSize, 96);
OFFSET_ASSERT(btCapsuleShape_vtbl, serialize, 104);
OFFSET_ASSERT(btCapsuleShape_vtbl, serializeSingleShape, 112);
OFFSET_ASSERT(btCapsuleShape_vtbl, localGetSupportingVertex, 120);
OFFSET_ASSERT(btCapsuleShape_vtbl, localGetSupportingVertexWithoutMargin, 128);
OFFSET_ASSERT(btCapsuleShape_vtbl, batchedUnitVectorGetSupportingVertexWithoutMargin, 136);
OFFSET_ASSERT(btCapsuleShape_vtbl, getAabbSlow, 144);
OFFSET_ASSERT(btCapsuleShape_vtbl, getNumPreferredPenetrationDirections, 152);
OFFSET_ASSERT(btCapsuleShape_vtbl, getPreferredPenetrationDirection, 160);
