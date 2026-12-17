#pragma once

#include "types.h"
#include "forward.h"

struct btTriangleConvexcastCallback
{
    // layout unknown: no IDB struct
    void processTriangle(btVector3*a0, int a1, int a2);
    ~btTriangleConvexcastCallback();
};

struct btTriangleRaycastCallback
{
    virtual ~btTriangleRaycastCallback();
    static void processTriangle(btVector3*a0, int a1, int a2);
    btTriangleRaycastCallback(btVector3 const&a0, btVector3 const&a1, unsigned int a2);
};
SIZE_ASSERT(btTriangleRaycastCallback, 8);

struct btTriangleRaycastCallback_vtbl
{
    void(*dtor)(void);
    u64 *(*dtor_del)(s64, s64, s64);
    void(*vf2)(f32 *);
    void(*__cxa_pure_virtual)(void);
};
SIZE_ASSERT(btTriangleRaycastCallback_vtbl, 32);
OFFSET_ASSERT(btTriangleRaycastCallback_vtbl, dtor, 0);
OFFSET_ASSERT(btTriangleRaycastCallback_vtbl, dtor_del, 8);
OFFSET_ASSERT(btTriangleRaycastCallback_vtbl, vf2, 16);
OFFSET_ASSERT(btTriangleRaycastCallback_vtbl, __cxa_pure_virtual, 24);

struct bulletAbstractInterface
{
    bulletAbstractInterface(long a0, unsigned long*a1, unsigned long*a2, unsigned long*a3, float a4);
    virtual ~bulletAbstractInterface();
};
SIZE_ASSERT(bulletAbstractInterface, 8);

struct bulletAbstractInterface_vtbl
{
    void(*dtor)(void);
    u64 *(*dtor_del)(s64, s64, s64);
    void(*vf2)(s64 *, u32, u32);
    void(*__cxa_pure_virtual)(void);
};
SIZE_ASSERT(bulletAbstractInterface_vtbl, 32);
OFFSET_ASSERT(bulletAbstractInterface_vtbl, dtor, 0);
OFFSET_ASSERT(bulletAbstractInterface_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletAbstractInterface_vtbl, vf2, 16);
OFFSET_ASSERT(bulletAbstractInterface_vtbl, __cxa_pure_virtual, 24);

struct gameBulletPairTable_tag
{
    s64 pVtbl;
    s64 pOwner;
    s64 firstKey;
    s64 firstValue;
    s64 secondKey;
    s64 secondValue;
    s64 thirdKey;
    s64 thirdValue;
    s64 fourthKey;
    s64 fourthValue;
    s64 bFirstKey;
    s64 bFirstValue;
    s64 bSecondKey;
    s64 bSecondValue;
    s64 bThirdKey;
    s64 bThirdValue;
    s64 bFourthKey;
    s64 bFourthValue;
    s64 cFirstKey;
    s64 cFirstValue;
    s64 cSecondKey;
    s64 cSecondValue;
    s64 cThirdKey;
    s64 cThirdValue;
    s64 cFourthKey;
    s64 cFourthValue;
    s32 mode;
    f32 margin;
};
SIZE_ASSERT(gameBulletPairTable_tag, 216);
OFFSET_ASSERT(gameBulletPairTable_tag, pVtbl, 0);
OFFSET_ASSERT(gameBulletPairTable_tag, pOwner, 8);
OFFSET_ASSERT(gameBulletPairTable_tag, firstKey, 16);
OFFSET_ASSERT(gameBulletPairTable_tag, firstValue, 24);
OFFSET_ASSERT(gameBulletPairTable_tag, secondKey, 32);
OFFSET_ASSERT(gameBulletPairTable_tag, secondValue, 40);
OFFSET_ASSERT(gameBulletPairTable_tag, thirdKey, 48);
OFFSET_ASSERT(gameBulletPairTable_tag, thirdValue, 56);
OFFSET_ASSERT(gameBulletPairTable_tag, fourthKey, 64);
OFFSET_ASSERT(gameBulletPairTable_tag, fourthValue, 72);
OFFSET_ASSERT(gameBulletPairTable_tag, bFirstKey, 80);
OFFSET_ASSERT(gameBulletPairTable_tag, bFirstValue, 88);
OFFSET_ASSERT(gameBulletPairTable_tag, bSecondKey, 96);
OFFSET_ASSERT(gameBulletPairTable_tag, bSecondValue, 104);
OFFSET_ASSERT(gameBulletPairTable_tag, bThirdKey, 112);
OFFSET_ASSERT(gameBulletPairTable_tag, bThirdValue, 120);
OFFSET_ASSERT(gameBulletPairTable_tag, bFourthKey, 128);
OFFSET_ASSERT(gameBulletPairTable_tag, bFourthValue, 136);
OFFSET_ASSERT(gameBulletPairTable_tag, cFirstKey, 144);
OFFSET_ASSERT(gameBulletPairTable_tag, cFirstValue, 152);
OFFSET_ASSERT(gameBulletPairTable_tag, cSecondKey, 160);
OFFSET_ASSERT(gameBulletPairTable_tag, cSecondValue, 168);
OFFSET_ASSERT(gameBulletPairTable_tag, cThirdKey, 176);
OFFSET_ASSERT(gameBulletPairTable_tag, cThirdValue, 184);
OFFSET_ASSERT(gameBulletPairTable_tag, cFourthKey, 192);
OFFSET_ASSERT(gameBulletPairTable_tag, cFourthValue, 200);
OFFSET_ASSERT(gameBulletPairTable_tag, mode, 208);
OFFSET_ASSERT(gameBulletPairTable_tag, margin, 212);

struct gameConvexCastState_tag
{
    s64 pVtbl;
    s64 pShape;
    u8 unk10[192];
    f32 maxDist;
    f32 margin;
};
SIZE_ASSERT(gameConvexCastState_tag, 216);
OFFSET_ASSERT(gameConvexCastState_tag, pVtbl, 0);
OFFSET_ASSERT(gameConvexCastState_tag, pShape, 8);
OFFSET_ASSERT(gameConvexCastState_tag, unk10, 16);
OFFSET_ASSERT(gameConvexCastState_tag, maxDist, 208);
OFFSET_ASSERT(gameConvexCastState_tag, margin, 212);

struct gameRaycastEnd_tag
{
    u8 unk0[8];
    s64 pos;
};
SIZE_ASSERT(gameRaycastEnd_tag, 16);
OFFSET_ASSERT(gameRaycastEnd_tag, unk0, 0);
OFFSET_ASSERT(gameRaycastEnd_tag, pos, 8);

struct gameRaycastStart_tag
{
    u8 unk0[8];
    s64 pos;
};
SIZE_ASSERT(gameRaycastStart_tag, 16);
OFFSET_ASSERT(gameRaycastStart_tag, unk0, 0);
OFFSET_ASSERT(gameRaycastStart_tag, pos, 8);

struct gameSweepState_tag
{
    s64 pVtbl;
    f32 startX;
    f32 startY;
    f32 startZ;
    u8 unk14[4];
    f32 endX;
    f32 endY;
    f32 endZ;
    u8 unk24[4];
    s32 flags;
    f32 hitTime;
};
SIZE_ASSERT(gameSweepState_tag, 48);
OFFSET_ASSERT(gameSweepState_tag, pVtbl, 0);
OFFSET_ASSERT(gameSweepState_tag, startX, 8);
OFFSET_ASSERT(gameSweepState_tag, startY, 12);
OFFSET_ASSERT(gameSweepState_tag, startZ, 16);
OFFSET_ASSERT(gameSweepState_tag, unk14, 20);
OFFSET_ASSERT(gameSweepState_tag, endX, 24);
OFFSET_ASSERT(gameSweepState_tag, endY, 28);
OFFSET_ASSERT(gameSweepState_tag, endZ, 32);
OFFSET_ASSERT(gameSweepState_tag, unk24, 36);
OFFSET_ASSERT(gameSweepState_tag, flags, 40);
OFFSET_ASSERT(gameSweepState_tag, hitTime, 44);

struct needleResourceArena_tag
{
    s64 pVtable;
    s64 pMesh;
    s64 pCallback;
    s64 pUserData;
    s64 maxDist;
    s32 mask;
    s32 scale;
};
SIZE_ASSERT(needleResourceArena_tag, 48);
OFFSET_ASSERT(needleResourceArena_tag, pVtable, 0);
OFFSET_ASSERT(needleResourceArena_tag, pMesh, 8);
OFFSET_ASSERT(needleResourceArena_tag, pCallback, 16);
OFFSET_ASSERT(needleResourceArena_tag, pUserData, 24);
OFFSET_ASSERT(needleResourceArena_tag, maxDist, 32);
OFFSET_ASSERT(needleResourceArena_tag, mask, 40);
OFFSET_ASSERT(needleResourceArena_tag, scale, 44);
