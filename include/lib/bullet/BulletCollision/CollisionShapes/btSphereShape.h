#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btAxisSweep3.h"

struct bltWorldTransform_tag
{
    u8 unk0[48];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk3c[4];
};
SIZE_ASSERT(bltWorldTransform_tag, 64);
OFFSET_ASSERT(bltWorldTransform_tag, unk0, 0);
OFFSET_ASSERT(bltWorldTransform_tag, posX, 48);
OFFSET_ASSERT(bltWorldTransform_tag, posY, 52);
OFFSET_ASSERT(bltWorldTransform_tag, posZ, 56);
OFFSET_ASSERT(bltWorldTransform_tag, unk3c, 60);

struct btSphereShape_fields
{
    bulletConvexInternalShape_fields base;
    u8 m_unk1c[12];
    f32 m_Radius;
    u8 m_unk2c[16];
};
SIZE_ASSERT(btSphereShape_fields, 52);
OFFSET_ASSERT(btSphereShape_fields, base, 0);
OFFSET_ASSERT(btSphereShape_fields, m_unk1c, 20);
OFFSET_ASSERT(btSphereShape_fields, m_Radius, 32);
OFFSET_ASSERT(btSphereShape_fields, m_unk2c, 36);

struct btSphereShape
{
    btSphereShape_fields fields;
    u8 pad_3c[4];
    virtual ~btSphereShape();
    f32 localGetSupportingVertexWithoutMargin(btVector3 const&a0) const;
    s64 batchedUnitVectorGetSupportingVertexWithoutMargin(btVector3 const*a0, btVector3*a1, int a2) const;
    f32 localGetSupportingVertex(btVector3 const&a0) const;
    f32 getAabb(btTransform const&a0, btVector3&a1, btVector3&a2) const;
    f32 calculateLocalInertia(float a0, btVector3&a1) const;
    const char *getName() const;
    s64 setMargin(float a0);
    f32 getMargin() const;
};
SIZE_ASSERT(btSphereShape, 64);
OFFSET_ASSERT(btSphereShape, fields, 8);

struct btSphereShape_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(s64, s64, s64, s64);
    s64(*getAabb)(void);
    f32(*vf3)(s64, f32 *);
    f32(*vf4)(void);
    f32(*vf5)(f32);
    f32(*setLocalScaling)(f32 *);
    s64(*getLocalScaling)(void);
    void(*calculateLocalInertia)(u64 *);
    const char *(*getName)(void);
    s64(*setMargin)(f32);
    f32(*getMargin)(void);
    s64(*calculateSerializeBufferSize)(void);
    const char *(*serialize)(s64, s64);
    s64(*vf14)(s64);
    long double(*localGetSupportingVertex)(f32 *);
    f32(*localGetSupportingVertexWithoutMargin)(void);
    s64(*vf17)(s64, s64, s32);
    void(*vf18)(f32 *, s64, s64);
    s64(*vf19)(void);
    void(*vf20)(void);
};
SIZE_ASSERT(btSphereShape_vtbl, 168);
OFFSET_ASSERT(btSphereShape_vtbl, dtor, 0);
OFFSET_ASSERT(btSphereShape_vtbl, dtor_del, 8);
OFFSET_ASSERT(btSphereShape_vtbl, getAabb, 16);
OFFSET_ASSERT(btSphereShape_vtbl, vf3, 24);
OFFSET_ASSERT(btSphereShape_vtbl, vf4, 32);
OFFSET_ASSERT(btSphereShape_vtbl, vf5, 40);
OFFSET_ASSERT(btSphereShape_vtbl, setLocalScaling, 48);
OFFSET_ASSERT(btSphereShape_vtbl, getLocalScaling, 56);
OFFSET_ASSERT(btSphereShape_vtbl, calculateLocalInertia, 64);
OFFSET_ASSERT(btSphereShape_vtbl, getName, 72);
OFFSET_ASSERT(btSphereShape_vtbl, setMargin, 80);
OFFSET_ASSERT(btSphereShape_vtbl, getMargin, 88);
OFFSET_ASSERT(btSphereShape_vtbl, calculateSerializeBufferSize, 96);
OFFSET_ASSERT(btSphereShape_vtbl, serialize, 104);
OFFSET_ASSERT(btSphereShape_vtbl, vf14, 112);
OFFSET_ASSERT(btSphereShape_vtbl, localGetSupportingVertex, 120);
OFFSET_ASSERT(btSphereShape_vtbl, localGetSupportingVertexWithoutMargin, 128);
OFFSET_ASSERT(btSphereShape_vtbl, vf17, 136);
OFFSET_ASSERT(btSphereShape_vtbl, vf18, 144);
OFFSET_ASSERT(btSphereShape_vtbl, vf19, 152);
OFFSET_ASSERT(btSphereShape_vtbl, vf20, 160);
