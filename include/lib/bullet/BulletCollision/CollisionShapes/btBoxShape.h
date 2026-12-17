#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btPolyhedralConvexShape.h"

struct bltBoxShapeMarginState_tag
{
    s64 pVtbl;
    u8 unk8[32];
    f32 offX;
    f32 offY;
    f32 offZ;
    f32 offW;
    f32 margin;
    u8 unk3c[4];
};
SIZE_ASSERT(bltBoxShapeMarginState_tag, 64);
OFFSET_ASSERT(bltBoxShapeMarginState_tag, pVtbl, 0);
OFFSET_ASSERT(bltBoxShapeMarginState_tag, unk8, 8);
OFFSET_ASSERT(bltBoxShapeMarginState_tag, offX, 40);
OFFSET_ASSERT(bltBoxShapeMarginState_tag, offY, 44);
OFFSET_ASSERT(bltBoxShapeMarginState_tag, offZ, 48);
OFFSET_ASSERT(bltBoxShapeMarginState_tag, offW, 52);
OFFSET_ASSERT(bltBoxShapeMarginState_tag, margin, 56);
OFFSET_ASSERT(bltBoxShapeMarginState_tag, unk3c, 60);

struct bltBoxShapeScalingState_tag
{
    s64 pVtbl;
    u8 unk8[16];
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u8 unk24[4];
    f32 offX;
    f32 offY;
    f32 offZ;
    s32 mode;
};
SIZE_ASSERT(bltBoxShapeScalingState_tag, 56);
OFFSET_ASSERT(bltBoxShapeScalingState_tag, pVtbl, 0);
OFFSET_ASSERT(bltBoxShapeScalingState_tag, unk8, 8);
OFFSET_ASSERT(bltBoxShapeScalingState_tag, scaleX, 24);
OFFSET_ASSERT(bltBoxShapeScalingState_tag, scaleY, 28);
OFFSET_ASSERT(bltBoxShapeScalingState_tag, scaleZ, 32);
OFFSET_ASSERT(bltBoxShapeScalingState_tag, unk24, 36);
OFFSET_ASSERT(bltBoxShapeScalingState_tag, offX, 40);
OFFSET_ASSERT(bltBoxShapeScalingState_tag, offY, 44);
OFFSET_ASSERT(bltBoxShapeScalingState_tag, offZ, 48);
OFFSET_ASSERT(bltBoxShapeScalingState_tag, mode, 52);

struct bltPenetrationDirection_tag
{
    s32 dirX;
    s32 dirY;
    s64 dirZ;
};
SIZE_ASSERT(bltPenetrationDirection_tag, 16);
OFFSET_ASSERT(bltPenetrationDirection_tag, dirX, 0);
OFFSET_ASSERT(bltPenetrationDirection_tag, dirY, 4);
OFFSET_ASSERT(bltPenetrationDirection_tag, dirZ, 8);

struct bltPlaneEquationOut_tag
{
    s32 normalX;
    s32 normalY;
    s32 normalZ;
    f32 dist;
};
SIZE_ASSERT(bltPlaneEquationOut_tag, 16);
OFFSET_ASSERT(bltPlaneEquationOut_tag, normalX, 0);
OFFSET_ASSERT(bltPlaneEquationOut_tag, normalY, 4);
OFFSET_ASSERT(bltPlaneEquationOut_tag, normalZ, 8);
OFFSET_ASSERT(bltPlaneEquationOut_tag, dist, 12);

struct bltPlaneEquation_tag
{
    u8 unk0[4];
    s32 normalX;
    s32 normalY;
    s32 normalZ;
};
SIZE_ASSERT(bltPlaneEquation_tag, 16);
OFFSET_ASSERT(bltPlaneEquation_tag, unk0, 0);
OFFSET_ASSERT(bltPlaneEquation_tag, normalX, 4);
OFFSET_ASSERT(bltPlaneEquation_tag, normalY, 8);
OFFSET_ASSERT(bltPlaneEquation_tag, normalZ, 12);

struct bltPlaneSample_tag
{
    f32 supportDot;
    s32 supportX;
    s32 supportY;
    s32 supportZ;
};
SIZE_ASSERT(bltPlaneSample_tag, 16);
OFFSET_ASSERT(bltPlaneSample_tag, supportDot, 0);
OFFSET_ASSERT(bltPlaneSample_tag, supportX, 4);
OFFSET_ASSERT(bltPlaneSample_tag, supportY, 8);
OFFSET_ASSERT(bltPlaneSample_tag, supportZ, 12);

struct bltTransform_tag
{
    u8 unk0[4];
    f32 axisAx;
    f32 axisAy;
    u8 unkc[4];
    f32 axisBx;
    f32 axisBy;
    f32 axisBz;
    u8 unk1c[4];
    f32 axisCx;
    f32 axisCy;
    f32 axisCz;
    u8 unk2c[4];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk3c[4];
};
SIZE_ASSERT(bltTransform_tag, 64);
OFFSET_ASSERT(bltTransform_tag, unk0, 0);
OFFSET_ASSERT(bltTransform_tag, axisAx, 4);
OFFSET_ASSERT(bltTransform_tag, axisAy, 8);
OFFSET_ASSERT(bltTransform_tag, unkc, 12);
OFFSET_ASSERT(bltTransform_tag, axisBx, 16);
OFFSET_ASSERT(bltTransform_tag, axisBy, 20);
OFFSET_ASSERT(bltTransform_tag, axisBz, 24);
OFFSET_ASSERT(bltTransform_tag, unk1c, 28);
OFFSET_ASSERT(bltTransform_tag, axisCx, 32);
OFFSET_ASSERT(bltTransform_tag, axisCy, 36);
OFFSET_ASSERT(bltTransform_tag, axisCz, 40);
OFFSET_ASSERT(bltTransform_tag, unk2c, 44);
OFFSET_ASSERT(bltTransform_tag, posX, 48);
OFFSET_ASSERT(bltTransform_tag, posY, 52);
OFFSET_ASSERT(bltTransform_tag, posZ, 56);
OFFSET_ASSERT(bltTransform_tag, unk3c, 60);

struct bltVector3_tag
{
    f32 x;
    f32 y;
    f32 z;
    s32 w;
};
SIZE_ASSERT(bltVector3_tag, 16);
OFFSET_ASSERT(bltVector3_tag, x, 0);
OFFSET_ASSERT(bltVector3_tag, y, 4);
OFFSET_ASSERT(bltVector3_tag, z, 8);
OFFSET_ASSERT(bltVector3_tag, w, 12);

struct bltVertex3_tag
{
    u8 unk0[4];
    f32 x;
    f32 y;
    u8 unkc[4];
};
SIZE_ASSERT(bltVertex3_tag, 16);
OFFSET_ASSERT(bltVertex3_tag, unk0, 0);
OFFSET_ASSERT(bltVertex3_tag, x, 4);
OFFSET_ASSERT(bltVertex3_tag, y, 8);
OFFSET_ASSERT(bltVertex3_tag, unkc, 12);

struct btBoxShape_fields
{
    bltConvexConcaveCollisionAlgorithmTriangleShape_fields base;
};
SIZE_ASSERT(btBoxShape_fields, 56);
OFFSET_ASSERT(btBoxShape_fields, base, 0);

struct btBoxShape
{
    btBoxShape_fields fields;
    virtual ~btBoxShape();
    virtual f32 getAabb(btTransform const&a0, btVector3&a1, btVector3&a2) const;
    virtual f32 setLocalScaling(btVector3 const&a0);
    virtual f32 calculateLocalInertia(float a0, btVector3&a1) const;
    virtual const char *getName() const;
    virtual f32 setMargin(float a0);
    void localGetSupportingVertex(btVector3 const&a0) const;
    f32 localGetSupportingVertexWithoutMargin(btVector3 const&a0) const;
    f32 *batchedUnitVectorGetSupportingVertexWithoutMargin(btVector3 const*a0, btVector3*a1, int a2) const;
    s32 getNumPreferredPenetrationDirections() const;
    void getPreferredPenetrationDirection(int a0, btVector3&a1) const;
    s32 getNumVertices() const;
    s32 getNumEdges() const;
    s64 getEdge(int a0, btVector3&a1, btVector3&a2) const;
    f32 getVertex(int a0, btVector3&a1) const;
    s32 getNumPlanes() const;
    void getPlane(btVector3&a0, btVector3&a1, int a2) const;
    bool isInside(btVector3 const&a0, float a1) const;
    f32 getPlaneEquation(btVector4&a0, int a1) const;
};
SIZE_ASSERT(btBoxShape, 64);
OFFSET_ASSERT(btBoxShape, fields, 8);

struct btBoxShape_vtbl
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
    f32(*localGetSupportingVertexWithoutMargin)(btVector3 *);
    f32 *(*batchedUnitVectorGetSupportingVertexWithoutMargin)(s64, u64 *, s32);
    void(*vf18)(f32 *, s64, s64);
    s64(*getNumPreferredPenetrationDirections)(void);
    void(*getPreferredPenetrationDirection)(s32, btVector3 *);
    s64(*getNumVertices)(void);
    s64(*getNumEdges)(void);
    s64(*getEdge)(s64, s64, s64);
    s64(*getVertex)(s32, u64 *);
    s64(*getNumPlanes)(void);
    s64(*getPlane)(s64, s64, u32);
    bool(*isInside)(btVector3 *, f32);
    f32(*getPlaneEquation)(s64, s32, f32);
};
SIZE_ASSERT(btBoxShape_vtbl, 232);
OFFSET_ASSERT(btBoxShape_vtbl, dtor, 0);
OFFSET_ASSERT(btBoxShape_vtbl, dtor_del, 8);
OFFSET_ASSERT(btBoxShape_vtbl, getAabb, 16);
OFFSET_ASSERT(btBoxShape_vtbl, vf3, 24);
OFFSET_ASSERT(btBoxShape_vtbl, vf4, 32);
OFFSET_ASSERT(btBoxShape_vtbl, vf5, 40);
OFFSET_ASSERT(btBoxShape_vtbl, setLocalScaling, 48);
OFFSET_ASSERT(btBoxShape_vtbl, getLocalScaling, 56);
OFFSET_ASSERT(btBoxShape_vtbl, calculateLocalInertia, 64);
OFFSET_ASSERT(btBoxShape_vtbl, getName, 72);
OFFSET_ASSERT(btBoxShape_vtbl, setMargin, 80);
OFFSET_ASSERT(btBoxShape_vtbl, getMargin, 88);
OFFSET_ASSERT(btBoxShape_vtbl, calculateSerializeBufferSize, 96);
OFFSET_ASSERT(btBoxShape_vtbl, serialize, 104);
OFFSET_ASSERT(btBoxShape_vtbl, vf14, 112);
OFFSET_ASSERT(btBoxShape_vtbl, localGetSupportingVertex, 120);
OFFSET_ASSERT(btBoxShape_vtbl, localGetSupportingVertexWithoutMargin, 128);
OFFSET_ASSERT(btBoxShape_vtbl, batchedUnitVectorGetSupportingVertexWithoutMargin, 136);
OFFSET_ASSERT(btBoxShape_vtbl, vf18, 144);
OFFSET_ASSERT(btBoxShape_vtbl, getNumPreferredPenetrationDirections, 152);
OFFSET_ASSERT(btBoxShape_vtbl, getPreferredPenetrationDirection, 160);
OFFSET_ASSERT(btBoxShape_vtbl, getNumVertices, 168);
OFFSET_ASSERT(btBoxShape_vtbl, getNumEdges, 176);
OFFSET_ASSERT(btBoxShape_vtbl, getEdge, 184);
OFFSET_ASSERT(btBoxShape_vtbl, getVertex, 192);
OFFSET_ASSERT(btBoxShape_vtbl, getNumPlanes, 200);
OFFSET_ASSERT(btBoxShape_vtbl, getPlane, 208);
OFFSET_ASSERT(btBoxShape_vtbl, isInside, 216);
OFFSET_ASSERT(btBoxShape_vtbl, getPlaneEquation, 224);
