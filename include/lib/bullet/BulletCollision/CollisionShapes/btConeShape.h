#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btAxisSweep3.h"

struct bulletCollisionShape_fields
{
    bulletConvexInternalShape_fields base;
};
SIZE_ASSERT(bulletCollisionShape_fields, 20);
OFFSET_ASSERT(bulletCollisionShape_fields, base, 0);

struct bltConvexConcaveAlgorithm_fields
{
    bulletCollisionShape_fields base;
    u8 m_unk1c[12];
    btVector3 m_implicitShapeDimensions;
    f32 m_collisionMargin;
    f32 m_padding;
};
SIZE_ASSERT(bltConvexConcaveAlgorithm_fields, 56);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_fields, base, 0);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_fields, m_unk1c, 20);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_fields, m_implicitShapeDimensions, 32);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_fields, m_collisionMargin, 48);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_fields, m_padding, 52);

struct bltConvexConcaveAlgorithm
{
    bltConvexConcaveAlgorithm_fields fields;
    virtual ~bltConvexConcaveAlgorithm();
};
SIZE_ASSERT(bltConvexConcaveAlgorithm, 64);
OFFSET_ASSERT(bltConvexConcaveAlgorithm, fields, 8);

struct bltConvexConcaveAlgorithm_vtbl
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
SIZE_ASSERT(bltConvexConcaveAlgorithm_vtbl, 168);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, dtor, 0);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, dtor_del, 8);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, getAabb, 16);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, getBoundingSphere, 24);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, getAngularMotionDisc, 32);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, getContactBreakingThreshold, 40);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, setLocalScaling, 48);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, getLocalScaling, 56);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, calculateLocalInertia, 64);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, getName, 72);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, setMargin, 80);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, getMargin, 88);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, calculateSerializeBufferSize, 96);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, serialize, 104);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, serializeSingleShape, 112);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, localGetSupportingVertex, 120);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, localGetSupportingVertexWithoutMargin, 128);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, batchedUnitVectorGetSupportingVertexWithoutMargin, 136);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, getAabbSlow, 144);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, getNumPreferredPenetrationDirections, 152);
OFFSET_ASSERT(bltConvexConcaveAlgorithm_vtbl, getPreferredPenetrationDirection, 160);

struct bltConvexInternalShapeVtableRef_tag
{
    s64 pVtable;
};
SIZE_ASSERT(bltConvexInternalShapeVtableRef_tag, 8);
OFFSET_ASSERT(bltConvexInternalShapeVtableRef_tag, pVtable, 0);

struct bulletCollisionShape
{
    bulletCollisionShape_fields fields;
    u8 pad_1c[4];
    bulletCollisionShape();
    virtual ~bulletCollisionShape();
};
SIZE_ASSERT(bulletCollisionShape, 32);
OFFSET_ASSERT(bulletCollisionShape, fields, 8);

struct bulletCollisionShape_vtbl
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
    void(*__cxa_pure_virtual)(f32 *, s64, s64);
    s64(*getNumPreferredPenetrationDirections)(void);
    void(*getPreferredPenetrationDirection)(s32, btVector3 *);
};
SIZE_ASSERT(bulletCollisionShape_vtbl, 168);
OFFSET_ASSERT(bulletCollisionShape_vtbl, dtor, 0);
OFFSET_ASSERT(bulletCollisionShape_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletCollisionShape_vtbl, getAabb, 16);
OFFSET_ASSERT(bulletCollisionShape_vtbl, getBoundingSphere, 24);
OFFSET_ASSERT(bulletCollisionShape_vtbl, getAngularMotionDisc, 32);
OFFSET_ASSERT(bulletCollisionShape_vtbl, getContactBreakingThreshold, 40);
OFFSET_ASSERT(bulletCollisionShape_vtbl, setLocalScaling, 48);
OFFSET_ASSERT(bulletCollisionShape_vtbl, getLocalScaling, 56);
OFFSET_ASSERT(bulletCollisionShape_vtbl, calculateLocalInertia, 64);
OFFSET_ASSERT(bulletCollisionShape_vtbl, getName, 72);
OFFSET_ASSERT(bulletCollisionShape_vtbl, setMargin, 80);
OFFSET_ASSERT(bulletCollisionShape_vtbl, getMargin, 88);
OFFSET_ASSERT(bulletCollisionShape_vtbl, calculateSerializeBufferSize, 96);
OFFSET_ASSERT(bulletCollisionShape_vtbl, serialize, 104);
OFFSET_ASSERT(bulletCollisionShape_vtbl, serializeSingleShape, 112);
OFFSET_ASSERT(bulletCollisionShape_vtbl, localGetSupportingVertex, 120);
OFFSET_ASSERT(bulletCollisionShape_vtbl, localGetSupportingVertexWithoutMargin, 128);
OFFSET_ASSERT(bulletCollisionShape_vtbl, batchedUnitVectorGetSupportingVertexWithoutMargin, 136);
OFFSET_ASSERT(bulletCollisionShape_vtbl, __cxa_pure_virtual, 144);
OFFSET_ASSERT(bulletCollisionShape_vtbl, getNumPreferredPenetrationDirections, 152);
OFFSET_ASSERT(bulletCollisionShape_vtbl, getPreferredPenetrationDirection, 160);

struct bulletConvexAabbSource_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(bulletConvexAabbSource_tag, 8);
OFFSET_ASSERT(bulletConvexAabbSource_tag, pVtbl, 0);

struct bulletConvexScalingCache_tag
{
    u8 unk0[24];
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    s32 dirty;
};
SIZE_ASSERT(bulletConvexScalingCache_tag, 40);
OFFSET_ASSERT(bulletConvexScalingCache_tag, unk0, 0);
OFFSET_ASSERT(bulletConvexScalingCache_tag, scaleX, 24);
OFFSET_ASSERT(bulletConvexScalingCache_tag, scaleY, 28);
OFFSET_ASSERT(bulletConvexScalingCache_tag, scaleZ, 32);
OFFSET_ASSERT(bulletConvexScalingCache_tag, dirty, 36);

struct bulletTypedRecord_tag
{
    s64 pVtable;
    s32 typeId;
    u8 unkc[4];
    s64 pNext;
};
SIZE_ASSERT(bulletTypedRecord_tag, 24);
OFFSET_ASSERT(bulletTypedRecord_tag, pVtable, 0);
OFFSET_ASSERT(bulletTypedRecord_tag, typeId, 8);
OFFSET_ASSERT(bulletTypedRecord_tag, unkc, 12);
OFFSET_ASSERT(bulletTypedRecord_tag, pNext, 16);
