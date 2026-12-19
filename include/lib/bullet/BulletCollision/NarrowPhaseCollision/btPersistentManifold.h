#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x78.
typedef struct bltWorldManifoldPoint_tag
{
    u8 unk0[112]; ///< 0x0
    s64 pNext; ///< 0x70
} bltWorldManifoldPoint;
SIZE_ASSERT(bltWorldManifoldPoint, 120);
OFFSET_ASSERT(bltWorldManifoldPoint, unk0, 0);
OFFSET_ASSERT(bltWorldManifoldPoint, pNext, 112);

/// Size 0x4A0.
class btPersistentManifold
{
public:
    u8 unk0[1160]; ///< 0x0
    s64 pBodyA; ///< 0x488
    s64 pBodyB; ///< 0x490
    s32 cachedNum; ///< 0x498
    u8 unk49c[4]; ///< 0x49C

    s64 clearUserCache(btManifoldPoint &a0);
    f32 getContactBreakingThreshold() const;
    void refreshContactPoints(btTransform const&a0, btTransform const&a1);
};
SIZE_ASSERT(btPersistentManifold, 1184);
OFFSET_ASSERT(btPersistentManifold, unk0, 0);
OFFSET_ASSERT(btPersistentManifold, pBodyA, 1160);
OFFSET_ASSERT(btPersistentManifold, pBodyB, 1168);
OFFSET_ASSERT(btPersistentManifold, cachedNum, 1176);
OFFSET_ASSERT(btPersistentManifold, unk49c, 1180);

/// Size 0x58.
typedef struct gameBulletBodyInput_tag
{
    f32 posZ; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    u8 unkc[68]; ///< 0xC
    f32 speed; ///< 0x50
    u8 unk54[4]; ///< 0x54
} gameBulletBodyInput;
SIZE_ASSERT(gameBulletBodyInput, 88);
OFFSET_ASSERT(gameBulletBodyInput, posZ, 0);
OFFSET_ASSERT(gameBulletBodyInput, posX, 4);
OFFSET_ASSERT(gameBulletBodyInput, posY, 8);
OFFSET_ASSERT(gameBulletBodyInput, unkc, 12);
OFFSET_ASSERT(gameBulletBodyInput, speed, 80);
OFFSET_ASSERT(gameBulletBodyInput, unk54, 84);

/// Size 0x3C0.
typedef struct gameBulletBodyState_tag
{
    u8 unk0[8]; ///< 0x0
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    f32 posZ; ///< 0x10
    u8 unk14[68]; ///< 0x14
    f32 mass; ///< 0x58
    u8 unk5c[204]; ///< 0x5C
    f32 velX; ///< 0x128
    f32 velY; ///< 0x12C
    f32 velZ; ///< 0x130
    u8 unk134[68]; ///< 0x134
    f32 radius; ///< 0x178
    u8 unk17c[204]; ///< 0x17C
    f32 normX; ///< 0x248
    f32 normY; ///< 0x24C
    f32 normZ; ///< 0x250
    u8 unk254[68]; ///< 0x254
    f32 friction; ///< 0x298
    u8 unk29c[204]; ///< 0x29C
    f32 centerX; ///< 0x368
    f32 centerY; ///< 0x36C
    f32 centerZ; ///< 0x370
    u8 unk374[68]; ///< 0x374
    f32 restitution; ///< 0x3B8
    u8 unk3bc[4]; ///< 0x3BC
} gameBulletBodyState;
SIZE_ASSERT(gameBulletBodyState, 960);
OFFSET_ASSERT(gameBulletBodyState, unk0, 0);
OFFSET_ASSERT(gameBulletBodyState, posX, 8);
OFFSET_ASSERT(gameBulletBodyState, posY, 12);
OFFSET_ASSERT(gameBulletBodyState, posZ, 16);
OFFSET_ASSERT(gameBulletBodyState, unk14, 20);
OFFSET_ASSERT(gameBulletBodyState, mass, 88);
OFFSET_ASSERT(gameBulletBodyState, unk5c, 92);
OFFSET_ASSERT(gameBulletBodyState, velX, 296);
OFFSET_ASSERT(gameBulletBodyState, velY, 300);
OFFSET_ASSERT(gameBulletBodyState, velZ, 304);
OFFSET_ASSERT(gameBulletBodyState, unk134, 308);
OFFSET_ASSERT(gameBulletBodyState, radius, 376);
OFFSET_ASSERT(gameBulletBodyState, unk17c, 380);
OFFSET_ASSERT(gameBulletBodyState, normX, 584);
OFFSET_ASSERT(gameBulletBodyState, normY, 588);
OFFSET_ASSERT(gameBulletBodyState, normZ, 592);
OFFSET_ASSERT(gameBulletBodyState, unk254, 596);
OFFSET_ASSERT(gameBulletBodyState, friction, 664);
OFFSET_ASSERT(gameBulletBodyState, unk29c, 668);
OFFSET_ASSERT(gameBulletBodyState, centerX, 872);
OFFSET_ASSERT(gameBulletBodyState, centerY, 876);
OFFSET_ASSERT(gameBulletBodyState, centerZ, 880);
OFFSET_ASSERT(gameBulletBodyState, unk374, 884);
OFFSET_ASSERT(gameBulletBodyState, restitution, 952);
OFFSET_ASSERT(gameBulletBodyState, unk3bc, 956);

/// Size 0x4A0.
typedef struct gameManifoldContactCache_tag
{
    u8 unk0[8]; ///< 0x0
    u8 points[1168]; ///< 0x8
    s32 num; ///< 0x498
    u8 unk49c[4]; ///< 0x49C
} gameManifoldContactCache;
SIZE_ASSERT(gameManifoldContactCache, 1184);
OFFSET_ASSERT(gameManifoldContactCache, unk0, 0);
OFFSET_ASSERT(gameManifoldContactCache, points, 8);
OFFSET_ASSERT(gameManifoldContactCache, num, 1176);
OFFSET_ASSERT(gameManifoldContactCache, unk49c, 1180);

/// Size 0x4A0.
typedef struct gameManifoldHeader_tag
{
    u8 unk0[16]; ///< 0x0
    f32 value; ///< 0x10
    u8 unk14[1156]; ///< 0x14
    s32 num; ///< 0x498
    f32 radius; ///< 0x49C
} gameManifoldHeader;
SIZE_ASSERT(gameManifoldHeader, 1184);
OFFSET_ASSERT(gameManifoldHeader, unk0, 0);
OFFSET_ASSERT(gameManifoldHeader, value, 16);
OFFSET_ASSERT(gameManifoldHeader, unk14, 20);
OFFSET_ASSERT(gameManifoldHeader, num, 1176);
OFFSET_ASSERT(gameManifoldHeader, radius, 1180);

/// Size 0x4A0.
typedef struct gameManifoldQuery_tag
{
    u8 unk0[1180]; ///< 0x0
    f32 contactBreakingThreshold; ///< 0x49C
} gameManifoldQuery;
SIZE_ASSERT(gameManifoldQuery, 1184);
OFFSET_ASSERT(gameManifoldQuery, unk0, 0);
OFFSET_ASSERT(gameManifoldQuery, contactBreakingThreshold, 1180);

/// Size 0x4A0.
typedef struct gameManifoldStore_tag
{
    u8 unk0[1160]; ///< 0x0
    s64 pHead; ///< 0x488
    s64 pTail; ///< 0x490
    s32 num; ///< 0x498
    f32 tolerance; ///< 0x49C
} gameManifoldStore;
SIZE_ASSERT(gameManifoldStore, 1184);
OFFSET_ASSERT(gameManifoldStore, unk0, 0);
OFFSET_ASSERT(gameManifoldStore, pHead, 1160);
OFFSET_ASSERT(gameManifoldStore, pTail, 1168);
OFFSET_ASSERT(gameManifoldStore, num, 1176);
OFFSET_ASSERT(gameManifoldStore, tolerance, 1180);

extern "C" {
s32 bulletBodySeparatingAxis(gameBulletBodyState *body, gameBulletBodyInput *input);
s64 bulletContactCacheFindNearest(gameManifoldHeader *cache, gameVec3Ref *point);
s32 bulletContactCacheAdd(gameManifoldContactCache *cache, f32 *point);
}
