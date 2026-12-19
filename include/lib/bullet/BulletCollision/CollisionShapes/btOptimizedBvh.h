#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
typedef struct bulletBoundsVectors_tag
{
    f32 minW; ///< 0x0
    f32 minX; ///< 0x4
    f32 minY; ///< 0x8
    f32 minZ; ///< 0xC
    f32 maxX; ///< 0x10
    f32 maxY; ///< 0x14
    f32 maxZ; ///< 0x18
    f32 centerX; ///< 0x1C
    f32 centerY; ///< 0x20
    f32 centerZ; ///< 0x24
    f32 extentX; ///< 0x28
    f32 extentY; ///< 0x2C
} bulletBoundsVectors;
SIZE_ASSERT(bulletBoundsVectors, 48);
OFFSET_ASSERT(bulletBoundsVectors, minW, 0);
OFFSET_ASSERT(bulletBoundsVectors, minX, 4);
OFFSET_ASSERT(bulletBoundsVectors, minY, 8);
OFFSET_ASSERT(bulletBoundsVectors, minZ, 12);
OFFSET_ASSERT(bulletBoundsVectors, maxX, 16);
OFFSET_ASSERT(bulletBoundsVectors, maxY, 20);
OFFSET_ASSERT(bulletBoundsVectors, maxZ, 24);
OFFSET_ASSERT(bulletBoundsVectors, centerX, 28);
OFFSET_ASSERT(bulletBoundsVectors, centerY, 32);
OFFSET_ASSERT(bulletBoundsVectors, centerZ, 36);
OFFSET_ASSERT(bulletBoundsVectors, extentX, 40);
OFFSET_ASSERT(bulletBoundsVectors, extentY, 44);

/// Size 0x8.
typedef struct bulletCallbackSink_tag
{
    s64 pVtbl; ///< 0x0
} bulletCallbackSink;
SIZE_ASSERT(bulletCallbackSink, 8);
OFFSET_ASSERT(bulletCallbackSink, pVtbl, 0);

/// Size 0xF8.
typedef struct bulletCollisionPool_tag
{
    u8 unk0[60]; ///< 0x0
    s32 liveCount; ///< 0x3C
    u8 isEnabled; ///< 0x40
    u8 unk41[11]; ///< 0x41
    s32 capacity; ///< 0x4C
    u8 unk50[8]; ///< 0x50
    s64 pFreeList; ///< 0x58
    u8 isLocked; ///< 0x60
    u8 unk61[11]; ///< 0x61
    s32 allocCount; ///< 0x6C
    s32 maxCount; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s64 pBlocks; ///< 0x78
    u8 isInit; ///< 0x80
    u8 unk81[11]; ///< 0x81
    s32 poolSize; ///< 0x8C
    u8 unk90[8]; ///< 0x90
    s64 pOverflow; ///< 0x98
    u8 isOverflow; ///< 0xA0
    u8 unka1[11]; ///< 0xA1
    s32 lastIndex; ///< 0xAC
    s32 highWater; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
    s64 pPages; ///< 0xB8
    u8 isShared; ///< 0xC0
    u8 unkc1[19]; ///< 0xC1
    s32 nextId; ///< 0xD4
    s32 isReady; ///< 0xD8
    u8 unkdc[4]; ///< 0xDC
    s64 pCache; ///< 0xE0
    u8 isAttached; ///< 0xE8
    u8 unke9[7]; ///< 0xE9
    s32 lastId; ///< 0xF0
    u8 unkf4[4]; ///< 0xF4
} bulletCollisionPool;
SIZE_ASSERT(bulletCollisionPool, 248);
OFFSET_ASSERT(bulletCollisionPool, unk0, 0);
OFFSET_ASSERT(bulletCollisionPool, liveCount, 60);
OFFSET_ASSERT(bulletCollisionPool, isEnabled, 64);
OFFSET_ASSERT(bulletCollisionPool, unk41, 65);
OFFSET_ASSERT(bulletCollisionPool, capacity, 76);
OFFSET_ASSERT(bulletCollisionPool, unk50, 80);
OFFSET_ASSERT(bulletCollisionPool, pFreeList, 88);
OFFSET_ASSERT(bulletCollisionPool, isLocked, 96);
OFFSET_ASSERT(bulletCollisionPool, unk61, 97);
OFFSET_ASSERT(bulletCollisionPool, allocCount, 108);
OFFSET_ASSERT(bulletCollisionPool, maxCount, 112);
OFFSET_ASSERT(bulletCollisionPool, unk74, 116);
OFFSET_ASSERT(bulletCollisionPool, pBlocks, 120);
OFFSET_ASSERT(bulletCollisionPool, isInit, 128);
OFFSET_ASSERT(bulletCollisionPool, unk81, 129);
OFFSET_ASSERT(bulletCollisionPool, poolSize, 140);
OFFSET_ASSERT(bulletCollisionPool, unk90, 144);
OFFSET_ASSERT(bulletCollisionPool, pOverflow, 152);
OFFSET_ASSERT(bulletCollisionPool, isOverflow, 160);
OFFSET_ASSERT(bulletCollisionPool, unka1, 161);
OFFSET_ASSERT(bulletCollisionPool, lastIndex, 172);
OFFSET_ASSERT(bulletCollisionPool, highWater, 176);
OFFSET_ASSERT(bulletCollisionPool, unkb4, 180);
OFFSET_ASSERT(bulletCollisionPool, pPages, 184);
OFFSET_ASSERT(bulletCollisionPool, isShared, 192);
OFFSET_ASSERT(bulletCollisionPool, unkc1, 193);
OFFSET_ASSERT(bulletCollisionPool, nextId, 212);
OFFSET_ASSERT(bulletCollisionPool, isReady, 216);
OFFSET_ASSERT(bulletCollisionPool, unkdc, 220);
OFFSET_ASSERT(bulletCollisionPool, pCache, 224);
OFFSET_ASSERT(bulletCollisionPool, isAttached, 232);
OFFSET_ASSERT(bulletCollisionPool, unke9, 233);
OFFSET_ASSERT(bulletCollisionPool, lastId, 240);
OFFSET_ASSERT(bulletCollisionPool, unkf4, 244);

/// Size 0x10.
class bulletHandleLookup
{
public:
    s64 m_pHandle; ///< 0x8

    virtual ~bulletHandleLookup();
};
SIZE_ASSERT(bulletHandleLookup, 16);
OFFSET_ASSERT(bulletHandleLookup, m_pHandle, 8);

/// Size 0xF8.
class bulletQuantizedBvh
{
public:
    u8 m_unk8[80]; ///< 0x8
    s64 m_unk58; ///< 0x58
    u8 m_unk60; ///< 0x60
    u8 m_unk61[23]; ///< 0x61
    s64 m_unk78; ///< 0x78
    u8 m_unk80; ///< 0x80
    u8 m_unk81[23]; ///< 0x81
    s64 m_unk98; ///< 0x98
    u8 m_unka0; ///< 0xA0
    u8 m_unka1[23]; ///< 0xA1
    s64 m_unkb8; ///< 0xB8
    u8 m_unkc0; ///< 0xC0
    u8 m_unkc1[31]; ///< 0xC1
    s64 m_unke0; ///< 0xE0
    u8 m_unke8; ///< 0xE8
    u8 m_unke9[15]; ///< 0xE9

    virtual ~bulletQuantizedBvh();
    virtual s64 btQuantizedBvh_serialize(s64 a0, s64 a1, char a2);
    virtual s64 calculateSerializeBufferSizeNew();
    virtual const char *serialize(s64 a0, s64 a1);
    virtual s64 deSerializeDouble(s64 a0);
    virtual s64 loadDoubleData(s64 a0);
    virtual s64 serializeInPlace(s64 a0, s64 a1, char a2);
};
SIZE_ASSERT(bulletQuantizedBvh, 248);
OFFSET_ASSERT(bulletQuantizedBvh, m_unk8, 8);
OFFSET_ASSERT(bulletQuantizedBvh, m_unk58, 88);
OFFSET_ASSERT(bulletQuantizedBvh, m_unk60, 96);
OFFSET_ASSERT(bulletQuantizedBvh, m_unk61, 97);
OFFSET_ASSERT(bulletQuantizedBvh, m_unk78, 120);
OFFSET_ASSERT(bulletQuantizedBvh, m_unk80, 128);
OFFSET_ASSERT(bulletQuantizedBvh, m_unk81, 129);
OFFSET_ASSERT(bulletQuantizedBvh, m_unk98, 152);
OFFSET_ASSERT(bulletQuantizedBvh, m_unka0, 160);
OFFSET_ASSERT(bulletQuantizedBvh, m_unka1, 161);
OFFSET_ASSERT(bulletQuantizedBvh, m_unkb8, 184);
OFFSET_ASSERT(bulletQuantizedBvh, m_unkc0, 192);
OFFSET_ASSERT(bulletQuantizedBvh, m_unkc1, 193);
OFFSET_ASSERT(bulletQuantizedBvh, m_unke0, 224);
OFFSET_ASSERT(bulletQuantizedBvh, m_unke8, 232);
OFFSET_ASSERT(bulletQuantizedBvh, m_unke9, 233);

/// Size 0x18.
class bulletRangeCheck
{
public:
    s64 m_pRangeObject; ///< 0x8
    s64 m_pRangeValues; ///< 0x10

    virtual ~bulletRangeCheck();
};
SIZE_ASSERT(bulletRangeCheck, 24);
OFFSET_ASSERT(bulletRangeCheck, m_pRangeObject, 8);
OFFSET_ASSERT(bulletRangeCheck, m_pRangeValues, 16);

extern "C" {
s64 bulletCollisionPoolBuild(bulletCollisionPool *a0, bulletCallbackSink *a1, char a2, f32 *a3, f32 *a4);
extern void(*bulletDispatchTableOwned[3])(void) HIDDEN;
extern void(*bulletDispatchTableUnowned[3])(void) HIDDEN;
}
