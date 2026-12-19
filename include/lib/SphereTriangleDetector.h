#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btBoxBoxDetector.h"

class SphereTriangleDetector
{
public:
    // layout unknown: no IDB struct
    s64 getClosestPoints(btDiscreteCollisionDetectorInterface::ClosestPointInput const&a0, btDiscreteCollisionDetectorInterface::Result &a1, btIDebugDraw *a2, bool a3);
    ~SphereTriangleDetector();
};

/// Size 0x80.
typedef struct bulletBoxCorners_tag
{
    f32 cornerAx; ///< 0x0
    f32 cornerAy; ///< 0x4
    f32 cornerAz; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 cornerBx; ///< 0x10
    f32 cornerBy; ///< 0x14
    f32 cornerBz; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 cornerCx; ///< 0x20
    f32 cornerCy; ///< 0x24
    f32 cornerCz; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 cornerDx; ///< 0x30
    f32 cornerDy; ///< 0x34
    f32 cornerDz; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 cornerEx; ///< 0x40
    f32 cornerEy; ///< 0x44
    f32 cornerEz; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    f32 cornerFx; ///< 0x50
    f32 cornerFy; ///< 0x54
    f32 cornerFz; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    f32 cornerGx; ///< 0x60
    f32 cornerGy; ///< 0x64
    f32 cornerGz; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    f32 cornerHx; ///< 0x70
    f32 cornerHy; ///< 0x74
    f32 cornerHz; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
} bulletBoxCorners;
SIZE_ASSERT(bulletBoxCorners, 128);
OFFSET_ASSERT(bulletBoxCorners, cornerAx, 0);
OFFSET_ASSERT(bulletBoxCorners, cornerAy, 4);
OFFSET_ASSERT(bulletBoxCorners, cornerAz, 8);
OFFSET_ASSERT(bulletBoxCorners, unkc, 12);
OFFSET_ASSERT(bulletBoxCorners, cornerBx, 16);
OFFSET_ASSERT(bulletBoxCorners, cornerBy, 20);
OFFSET_ASSERT(bulletBoxCorners, cornerBz, 24);
OFFSET_ASSERT(bulletBoxCorners, unk1c, 28);
OFFSET_ASSERT(bulletBoxCorners, cornerCx, 32);
OFFSET_ASSERT(bulletBoxCorners, cornerCy, 36);
OFFSET_ASSERT(bulletBoxCorners, cornerCz, 40);
OFFSET_ASSERT(bulletBoxCorners, unk2c, 44);
OFFSET_ASSERT(bulletBoxCorners, cornerDx, 48);
OFFSET_ASSERT(bulletBoxCorners, cornerDy, 52);
OFFSET_ASSERT(bulletBoxCorners, cornerDz, 56);
OFFSET_ASSERT(bulletBoxCorners, unk3c, 60);
OFFSET_ASSERT(bulletBoxCorners, cornerEx, 64);
OFFSET_ASSERT(bulletBoxCorners, cornerEy, 68);
OFFSET_ASSERT(bulletBoxCorners, cornerEz, 72);
OFFSET_ASSERT(bulletBoxCorners, unk4c, 76);
OFFSET_ASSERT(bulletBoxCorners, cornerFx, 80);
OFFSET_ASSERT(bulletBoxCorners, cornerFy, 84);
OFFSET_ASSERT(bulletBoxCorners, cornerFz, 88);
OFFSET_ASSERT(bulletBoxCorners, unk5c, 92);
OFFSET_ASSERT(bulletBoxCorners, cornerGx, 96);
OFFSET_ASSERT(bulletBoxCorners, cornerGy, 100);
OFFSET_ASSERT(bulletBoxCorners, cornerGz, 104);
OFFSET_ASSERT(bulletBoxCorners, unk6c, 108);
OFFSET_ASSERT(bulletBoxCorners, cornerHx, 112);
OFFSET_ASSERT(bulletBoxCorners, cornerHy, 116);
OFFSET_ASSERT(bulletBoxCorners, cornerHz, 120);
OFFSET_ASSERT(bulletBoxCorners, unk7c, 124);

/// Size 0x8.
typedef struct bulletCornerSource_tag
{
    s64 pVtbl; ///< 0x0
} bulletCornerSource;
SIZE_ASSERT(bulletCornerSource, 8);
OFFSET_ASSERT(bulletCornerSource, pVtbl, 0);

/// Size 0x20.
class bulletHandlePairTest
{
public:
    u8 m_unk8[16]; ///< 0x8
    f32 m_Time; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C

    virtual ~bulletHandlePairTest();
    virtual s64 getClosestPoints(s64 a0, s64 a1, char a2);
};
SIZE_ASSERT(bulletHandlePairTest, 32);
OFFSET_ASSERT(bulletHandlePairTest, m_unk8, 8);
OFFSET_ASSERT(bulletHandlePairTest, m_Time, 24);
OFFSET_ASSERT(bulletHandlePairTest, m_unk1c, 28);

extern "C" {
s32 bulletSphereTriangleCollide(hh::needle::HandlePair *a0, f32 *a1, bulletVector4 *a2, bulletVector4 *a3, f32 *a4, u32 *a5, f32 a6);
s32 bulletTriangleContainsPoint(s64 a1, bulletTriangleVerts *tri, gameVec3Ref *normal, gameVec3Ref *point);
}
