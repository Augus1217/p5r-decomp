#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
class DebugDrawcallback
{
public:
    virtual ~DebugDrawcallback();
    virtual s64 processTriangle(btVector3 *a0, s32 a1, s32 a2);
    virtual s64 internalProcessTriangleIndex(btVector3 *a0, s32 a1, s32 a2);
};
SIZE_ASSERT(DebugDrawcallback, 8);

/// Size 0x68.
typedef struct bulletDebugTriangle_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pDrawer; ///< 0x10
    u8 unk18[16]; ///< 0x18
    f32 pointAX; ///< 0x28
    f32 pointAY; ///< 0x2C
    f32 pointAZ; ///< 0x30
    u8 unk34[4]; ///< 0x34
    f32 pointBX; ///< 0x38
    f32 pointBY; ///< 0x3C
    f32 pointBZ; ///< 0x40
    u8 unk44[4]; ///< 0x44
    f32 pointCX; ///< 0x48
    f32 pointCY; ///< 0x4C
    f32 pointCZ; ///< 0x50
    u8 unk54[4]; ///< 0x54
    f32 normalX; ///< 0x58
    f32 normalY; ///< 0x5C
    f32 normalZ; ///< 0x60
    u8 unk64[4]; ///< 0x64
} bulletDebugTriangle;
SIZE_ASSERT(bulletDebugTriangle, 104);
OFFSET_ASSERT(bulletDebugTriangle, unk0, 0);
OFFSET_ASSERT(bulletDebugTriangle, pDrawer, 16);
OFFSET_ASSERT(bulletDebugTriangle, unk18, 24);
OFFSET_ASSERT(bulletDebugTriangle, pointAX, 40);
OFFSET_ASSERT(bulletDebugTriangle, pointAY, 44);
OFFSET_ASSERT(bulletDebugTriangle, pointAZ, 48);
OFFSET_ASSERT(bulletDebugTriangle, unk34, 52);
OFFSET_ASSERT(bulletDebugTriangle, pointBX, 56);
OFFSET_ASSERT(bulletDebugTriangle, pointBY, 60);
OFFSET_ASSERT(bulletDebugTriangle, pointBZ, 64);
OFFSET_ASSERT(bulletDebugTriangle, unk44, 68);
OFFSET_ASSERT(bulletDebugTriangle, pointCX, 72);
OFFSET_ASSERT(bulletDebugTriangle, pointCY, 76);
OFFSET_ASSERT(bulletDebugTriangle, pointCZ, 80);
OFFSET_ASSERT(bulletDebugTriangle, unk54, 84);
OFFSET_ASSERT(bulletDebugTriangle, normalX, 88);
OFFSET_ASSERT(bulletDebugTriangle, normalY, 92);
OFFSET_ASSERT(bulletDebugTriangle, normalZ, 96);
OFFSET_ASSERT(bulletDebugTriangle, unk64, 100);

/// Size 0x50.
typedef struct bulletIndexBuffer_tag
{
    u8 unk0[4]; ///< 0x0
    s32 count; ///< 0x4
    s32 size; ///< 0x8
    u8 unkc[4]; ///< 0xC
    bulletIndexBuffer *pPrimary; ///< 0x10
    s8 isGrown; ///< 0x18
    u8 unk19[7]; ///< 0x19
    s64 pIndexData; ///< 0x20
    s32 hashMax; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    bulletIndexBuffer *pSecondary; ///< 0x30
    s8 isPrimed; ///< 0x38
    u8 unk39[15]; ///< 0x39
    s32 hashSize; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
} bulletIndexBuffer;
SIZE_ASSERT(bulletIndexBuffer, 80);
OFFSET_ASSERT(bulletIndexBuffer, unk0, 0);
OFFSET_ASSERT(bulletIndexBuffer, count, 4);
OFFSET_ASSERT(bulletIndexBuffer, size, 8);
OFFSET_ASSERT(bulletIndexBuffer, unkc, 12);
OFFSET_ASSERT(bulletIndexBuffer, pPrimary, 16);
OFFSET_ASSERT(bulletIndexBuffer, isGrown, 24);
OFFSET_ASSERT(bulletIndexBuffer, unk19, 25);
OFFSET_ASSERT(bulletIndexBuffer, pIndexData, 32);
OFFSET_ASSERT(bulletIndexBuffer, hashMax, 40);
OFFSET_ASSERT(bulletIndexBuffer, unk2c, 44);
OFFSET_ASSERT(bulletIndexBuffer, pSecondary, 48);
OFFSET_ASSERT(bulletIndexBuffer, isPrimed, 56);
OFFSET_ASSERT(bulletIndexBuffer, unk39, 57);
OFFSET_ASSERT(bulletIndexBuffer, hashSize, 72);
OFFSET_ASSERT(bulletIndexBuffer, unk4c, 76);

/// Size 0x8.
typedef struct bulletTriangleIndexCallback_tag
{
    s64 pVtable; ///< 0x0
} bulletTriangleIndexCallback;
SIZE_ASSERT(bulletTriangleIndexCallback, 8);
OFFSET_ASSERT(bulletTriangleIndexCallback, pVtable, 0);

extern "C" {
u32 *bulletPairIndexRehash(bulletIndexBuffer *buffer);
}
