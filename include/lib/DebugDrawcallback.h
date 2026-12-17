#pragma once

#include "types.h"
#include "forward.h"

struct DebugDrawcallback
{
    virtual ~DebugDrawcallback();
    static s64 processTriangle(btVector3*a0, int a1, int a2);
    static s64 internalProcessTriangleIndex(btVector3*a0, int a1, int a2);
};
SIZE_ASSERT(DebugDrawcallback, 8);

struct DebugDrawcallback_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*processTriangle)(f32 *);
    s64(*internalProcessTriangleIndex)(void);
};
SIZE_ASSERT(DebugDrawcallback_vtbl, 32);
OFFSET_ASSERT(DebugDrawcallback_vtbl, dtor, 0);
OFFSET_ASSERT(DebugDrawcallback_vtbl, dtor_del, 8);
OFFSET_ASSERT(DebugDrawcallback_vtbl, processTriangle, 16);
OFFSET_ASSERT(DebugDrawcallback_vtbl, internalProcessTriangleIndex, 24);

struct bulletDebugTriangle_tag
{
    u8 unk0[16];
    s64 pDrawer;
    u8 unk18[16];
    f32 pointAX;
    f32 pointAY;
    f32 pointAZ;
    u8 unk34[4];
    f32 pointBX;
    f32 pointBY;
    f32 pointBZ;
    u8 unk44[4];
    f32 pointCX;
    f32 pointCY;
    f32 pointCZ;
    u8 unk54[4];
    f32 normalX;
    f32 normalY;
    f32 normalZ;
    u8 unk64[4];
};
SIZE_ASSERT(bulletDebugTriangle_tag, 104);
OFFSET_ASSERT(bulletDebugTriangle_tag, unk0, 0);
OFFSET_ASSERT(bulletDebugTriangle_tag, pDrawer, 16);
OFFSET_ASSERT(bulletDebugTriangle_tag, unk18, 24);
OFFSET_ASSERT(bulletDebugTriangle_tag, pointAX, 40);
OFFSET_ASSERT(bulletDebugTriangle_tag, pointAY, 44);
OFFSET_ASSERT(bulletDebugTriangle_tag, pointAZ, 48);
OFFSET_ASSERT(bulletDebugTriangle_tag, unk34, 52);
OFFSET_ASSERT(bulletDebugTriangle_tag, pointBX, 56);
OFFSET_ASSERT(bulletDebugTriangle_tag, pointBY, 60);
OFFSET_ASSERT(bulletDebugTriangle_tag, pointBZ, 64);
OFFSET_ASSERT(bulletDebugTriangle_tag, unk44, 68);
OFFSET_ASSERT(bulletDebugTriangle_tag, pointCX, 72);
OFFSET_ASSERT(bulletDebugTriangle_tag, pointCY, 76);
OFFSET_ASSERT(bulletDebugTriangle_tag, pointCZ, 80);
OFFSET_ASSERT(bulletDebugTriangle_tag, unk54, 84);
OFFSET_ASSERT(bulletDebugTriangle_tag, normalX, 88);
OFFSET_ASSERT(bulletDebugTriangle_tag, normalY, 92);
OFFSET_ASSERT(bulletDebugTriangle_tag, normalZ, 96);
OFFSET_ASSERT(bulletDebugTriangle_tag, unk64, 100);

struct bulletIndexBuffer_tag
{
    u8 unk0[4];
    s32 count;
    s32 size;
    u8 unkc[60];
    s32 hashSize;
    u8 unk4c[4];
};
SIZE_ASSERT(bulletIndexBuffer_tag, 80);
OFFSET_ASSERT(bulletIndexBuffer_tag, unk0, 0);
OFFSET_ASSERT(bulletIndexBuffer_tag, count, 4);
OFFSET_ASSERT(bulletIndexBuffer_tag, size, 8);
OFFSET_ASSERT(bulletIndexBuffer_tag, unkc, 12);
OFFSET_ASSERT(bulletIndexBuffer_tag, hashSize, 72);
OFFSET_ASSERT(bulletIndexBuffer_tag, unk4c, 76);

struct bulletTriangleIndexCallback_tag
{
    s64 pVtable;
};
SIZE_ASSERT(bulletTriangleIndexCallback_tag, 8);
OFFSET_ASSERT(bulletTriangleIndexCallback_tag, pVtable, 0);

extern "C" {
u32 *bulletPairIndexRehash(bulletIndexBuffer_tag *buffer);
}
