#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btBoxBoxDetector.h"

struct SphereTriangleDetector
{
    // layout unknown: no IDB struct
    s64 getClosestPoints(btDiscreteCollisionDetectorInterface_ClosestPointInput const&a0, btDiscreteCollisionDetectorInterface_Result&a1, btIDebugDraw*a2, bool a3);
    ~SphereTriangleDetector();
};

struct bulletBoxCorners_tag
{
    u8 unk0[4];
    f32 cornerAy;
    f32 cornerAz;
    u8 unkc[4];
    f32 cornerBx;
    f32 cornerBy;
    f32 cornerBz;
    u8 unk1c[4];
    f32 cornerCx;
    f32 cornerCy;
    f32 cornerCz;
    u8 unk2c[4];
    f32 cornerDx;
    f32 cornerDy;
    f32 cornerDz;
    u8 unk3c[4];
    f32 cornerEx;
    f32 cornerEy;
    f32 cornerEz;
    u8 unk4c[4];
    f32 cornerFx;
    f32 cornerFy;
    f32 cornerFz;
    u8 unk5c[4];
    f32 cornerGx;
    f32 cornerGy;
    f32 cornerGz;
    u8 unk6c[4];
    f32 cornerHx;
    f32 cornerHy;
    f32 cornerHz;
    u8 unk7c[4];
};
SIZE_ASSERT(bulletBoxCorners_tag, 128);
OFFSET_ASSERT(bulletBoxCorners_tag, unk0, 0);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerAy, 4);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerAz, 8);
OFFSET_ASSERT(bulletBoxCorners_tag, unkc, 12);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerBx, 16);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerBy, 20);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerBz, 24);
OFFSET_ASSERT(bulletBoxCorners_tag, unk1c, 28);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerCx, 32);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerCy, 36);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerCz, 40);
OFFSET_ASSERT(bulletBoxCorners_tag, unk2c, 44);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerDx, 48);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerDy, 52);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerDz, 56);
OFFSET_ASSERT(bulletBoxCorners_tag, unk3c, 60);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerEx, 64);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerEy, 68);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerEz, 72);
OFFSET_ASSERT(bulletBoxCorners_tag, unk4c, 76);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerFx, 80);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerFy, 84);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerFz, 88);
OFFSET_ASSERT(bulletBoxCorners_tag, unk5c, 92);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerGx, 96);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerGy, 100);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerGz, 104);
OFFSET_ASSERT(bulletBoxCorners_tag, unk6c, 108);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerHx, 112);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerHy, 116);
OFFSET_ASSERT(bulletBoxCorners_tag, cornerHz, 120);
OFFSET_ASSERT(bulletBoxCorners_tag, unk7c, 124);

struct bulletCornerSource_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(bulletCornerSource_tag, 8);
OFFSET_ASSERT(bulletCornerSource_tag, pVtbl, 0);

struct bulletHandlePairTest_fields
{
    u8 m_unk8[16];
    f32 m_Time;
    u8 m_unk1c[4];
};
SIZE_ASSERT(bulletHandlePairTest_fields, 24);
OFFSET_ASSERT(bulletHandlePairTest_fields, m_unk8, 0);
OFFSET_ASSERT(bulletHandlePairTest_fields, m_Time, 16);
OFFSET_ASSERT(bulletHandlePairTest_fields, m_unk1c, 20);

struct bulletHandlePairTest
{
    bulletHandlePairTest_fields fields;
    virtual ~bulletHandlePairTest();
};
SIZE_ASSERT(bulletHandlePairTest, 32);
OFFSET_ASSERT(bulletHandlePairTest, fields, 8);

struct bulletHandlePairTest_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*vf2)(f32 *, s64, s64, char);
};
SIZE_ASSERT(bulletHandlePairTest_vtbl, 24);
OFFSET_ASSERT(bulletHandlePairTest_vtbl, dtor, 0);
OFFSET_ASSERT(bulletHandlePairTest_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletHandlePairTest_vtbl, vf2, 16);

extern "C" {
s64 bulletSphereTriangleCollide(hh_needle_HandlePair *a0, f32 *a1, bulletVector4_tag *a2, bulletVector4_tag *a3, f32 *a4, u32 *a5, f32 a6);
s64 bulletTriangleContainsPoint(s64 a1, bulletTriangleVerts_tag *tri, gameVec3Ref_tag *normal, gameVec3Ref_tag *point);
}
