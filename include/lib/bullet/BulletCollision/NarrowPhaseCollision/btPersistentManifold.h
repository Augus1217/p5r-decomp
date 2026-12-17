#pragma once

#include "types.h"
#include "forward.h"

struct bltWorldManifoldPoint_tag
{
    u8 unk0[112];
    s64 pNext;
};
SIZE_ASSERT(bltWorldManifoldPoint_tag, 120);
OFFSET_ASSERT(bltWorldManifoldPoint_tag, unk0, 0);
OFFSET_ASSERT(bltWorldManifoldPoint_tag, pNext, 112);

struct btPersistentManifold
{
    u8 unk0[1160];
    s64 pBodyA;
    s64 pBodyB;
    s32 cachedNum;
    u8 unk49c[4];
    s64 clearUserCache(btManifoldPoint&a0);
    f32 getContactBreakingThreshold() const;
    void refreshContactPoints(btTransform const&a0, btTransform const&a1);
};
SIZE_ASSERT(btPersistentManifold, 1184);
OFFSET_ASSERT(btPersistentManifold, unk0, 0);
OFFSET_ASSERT(btPersistentManifold, pBodyA, 1160);
OFFSET_ASSERT(btPersistentManifold, pBodyB, 1168);
OFFSET_ASSERT(btPersistentManifold, cachedNum, 1176);
OFFSET_ASSERT(btPersistentManifold, unk49c, 1180);

struct gameBulletBodyInput_tag
{
    u8 unk0[4];
    f32 posX;
    f32 posY;
    u8 unkc[68];
    f32 speed;
    u8 unk54[4];
};
SIZE_ASSERT(gameBulletBodyInput_tag, 88);
OFFSET_ASSERT(gameBulletBodyInput_tag, unk0, 0);
OFFSET_ASSERT(gameBulletBodyInput_tag, posX, 4);
OFFSET_ASSERT(gameBulletBodyInput_tag, posY, 8);
OFFSET_ASSERT(gameBulletBodyInput_tag, unkc, 12);
OFFSET_ASSERT(gameBulletBodyInput_tag, speed, 80);
OFFSET_ASSERT(gameBulletBodyInput_tag, unk54, 84);

struct gameBulletBodyState_tag
{
    u8 unk0[8];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk14[68];
    f32 mass;
    u8 unk5c[204];
    f32 velX;
    f32 velY;
    f32 velZ;
    u8 unk134[68];
    f32 radius;
    u8 unk17c[204];
    f32 normX;
    f32 normY;
    f32 normZ;
    u8 unk254[68];
    f32 friction;
    u8 unk29c[204];
    f32 centerX;
    f32 centerY;
    f32 centerZ;
    u8 unk374[68];
    f32 restitution;
    u8 unk3bc[4];
};
SIZE_ASSERT(gameBulletBodyState_tag, 960);
OFFSET_ASSERT(gameBulletBodyState_tag, unk0, 0);
OFFSET_ASSERT(gameBulletBodyState_tag, posX, 8);
OFFSET_ASSERT(gameBulletBodyState_tag, posY, 12);
OFFSET_ASSERT(gameBulletBodyState_tag, posZ, 16);
OFFSET_ASSERT(gameBulletBodyState_tag, unk14, 20);
OFFSET_ASSERT(gameBulletBodyState_tag, mass, 88);
OFFSET_ASSERT(gameBulletBodyState_tag, unk5c, 92);
OFFSET_ASSERT(gameBulletBodyState_tag, velX, 296);
OFFSET_ASSERT(gameBulletBodyState_tag, velY, 300);
OFFSET_ASSERT(gameBulletBodyState_tag, velZ, 304);
OFFSET_ASSERT(gameBulletBodyState_tag, unk134, 308);
OFFSET_ASSERT(gameBulletBodyState_tag, radius, 376);
OFFSET_ASSERT(gameBulletBodyState_tag, unk17c, 380);
OFFSET_ASSERT(gameBulletBodyState_tag, normX, 584);
OFFSET_ASSERT(gameBulletBodyState_tag, normY, 588);
OFFSET_ASSERT(gameBulletBodyState_tag, normZ, 592);
OFFSET_ASSERT(gameBulletBodyState_tag, unk254, 596);
OFFSET_ASSERT(gameBulletBodyState_tag, friction, 664);
OFFSET_ASSERT(gameBulletBodyState_tag, unk29c, 668);
OFFSET_ASSERT(gameBulletBodyState_tag, centerX, 872);
OFFSET_ASSERT(gameBulletBodyState_tag, centerY, 876);
OFFSET_ASSERT(gameBulletBodyState_tag, centerZ, 880);
OFFSET_ASSERT(gameBulletBodyState_tag, unk374, 884);
OFFSET_ASSERT(gameBulletBodyState_tag, restitution, 952);
OFFSET_ASSERT(gameBulletBodyState_tag, unk3bc, 956);

struct gameManifoldContactCache_tag
{
    u8 unk0[1176];
    s32 num;
    u8 unk49c[4];
};
SIZE_ASSERT(gameManifoldContactCache_tag, 1184);
OFFSET_ASSERT(gameManifoldContactCache_tag, unk0, 0);
OFFSET_ASSERT(gameManifoldContactCache_tag, num, 1176);
OFFSET_ASSERT(gameManifoldContactCache_tag, unk49c, 1180);

struct gameManifoldHeader_tag
{
    u8 unk0[1176];
    s32 num;
    f32 radius;
};
SIZE_ASSERT(gameManifoldHeader_tag, 1184);
OFFSET_ASSERT(gameManifoldHeader_tag, unk0, 0);
OFFSET_ASSERT(gameManifoldHeader_tag, num, 1176);
OFFSET_ASSERT(gameManifoldHeader_tag, radius, 1180);

struct gameManifoldQuery_tag
{
    u8 unk0[1180];
    f32 contactBreakingThreshold;
};
SIZE_ASSERT(gameManifoldQuery_tag, 1184);
OFFSET_ASSERT(gameManifoldQuery_tag, unk0, 0);
OFFSET_ASSERT(gameManifoldQuery_tag, contactBreakingThreshold, 1180);

struct gameManifoldStore_tag
{
    u8 unk0[1160];
    s64 pHead;
    s64 pTail;
    s32 num;
    f32 tolerance;
};
SIZE_ASSERT(gameManifoldStore_tag, 1184);
OFFSET_ASSERT(gameManifoldStore_tag, unk0, 0);
OFFSET_ASSERT(gameManifoldStore_tag, pHead, 1160);
OFFSET_ASSERT(gameManifoldStore_tag, pTail, 1168);
OFFSET_ASSERT(gameManifoldStore_tag, num, 1176);
OFFSET_ASSERT(gameManifoldStore_tag, tolerance, 1180);

extern "C" {
s64 bulletBodySeparatingAxis(gameBulletBodyState_tag *body, gameBulletBodyInput_tag *input);
s64 bulletContactCacheFindNearest(gameManifoldHeader_tag *cache, gameVec3Ref_tag *point);
s64 bulletContactCacheAdd(gameManifoldContactCache_tag *cache, f32 *point);
}
