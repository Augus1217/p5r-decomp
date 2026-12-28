#pragma once

#include "types.h"
#include "forward.h"

class btDiscreteCollisionDetectorInterface
{
public:
    class Result;
    struct ClosestPointInput;
    /// Size 0x8.
    class Result
    {
    public:
        virtual ~Result();
    };
    ~btDiscreteCollisionDetectorInterface();
};
SIZE_ASSERT(btDiscreteCollisionDetectorInterface::Result, 8);

/// Size 0x18.
class bulletIndexList
{
public:
    s64 m_pBegin; ///< 0x8
    s64 m_pEnd; ///< 0x10

    virtual ~bulletIndexList();
    virtual s64 getClosestPoints();
    bulletIndexList(s64 a0, s64 a1);
};
SIZE_ASSERT(bulletIndexList, 24);
OFFSET_ASSERT(bulletIndexList, m_pBegin, 8);
OFFSET_ASSERT(bulletIndexList, m_pEnd, 16);

/// Size 0x70.
typedef struct gameVectorSetSource_tag
{
    s32 kind; ///< 0x0
    f32 x; ///< 0x4
    f32 y; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 dirX; ///< 0x20
    f32 dirY; ///< 0x24
    f32 dirZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 marginFrom; ///< 0x30
    s64 marginTo; ///< 0x38
    f32 scaleX; ///< 0x40
    f32 scaleY; ///< 0x44
    f32 scaleZ; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    f32 offX; ///< 0x50
    f32 offY; ///< 0x54
    f32 offZ; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    f32 rotX; ///< 0x60
    f32 rotY; ///< 0x64
    f32 rotZ; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
} gameVectorSetSource;
SIZE_ASSERT(gameVectorSetSource, 112);
OFFSET_ASSERT(gameVectorSetSource, kind, 0);
OFFSET_ASSERT(gameVectorSetSource, x, 4);
OFFSET_ASSERT(gameVectorSetSource, y, 8);
OFFSET_ASSERT(gameVectorSetSource, unkc, 12);
OFFSET_ASSERT(gameVectorSetSource, posX, 16);
OFFSET_ASSERT(gameVectorSetSource, posY, 20);
OFFSET_ASSERT(gameVectorSetSource, posZ, 24);
OFFSET_ASSERT(gameVectorSetSource, unk1c, 28);
OFFSET_ASSERT(gameVectorSetSource, dirX, 32);
OFFSET_ASSERT(gameVectorSetSource, dirY, 36);
OFFSET_ASSERT(gameVectorSetSource, dirZ, 40);
OFFSET_ASSERT(gameVectorSetSource, unk2c, 44);
OFFSET_ASSERT(gameVectorSetSource, marginFrom, 48);
OFFSET_ASSERT(gameVectorSetSource, marginTo, 56);
OFFSET_ASSERT(gameVectorSetSource, scaleX, 64);
OFFSET_ASSERT(gameVectorSetSource, scaleY, 68);
OFFSET_ASSERT(gameVectorSetSource, scaleZ, 72);
OFFSET_ASSERT(gameVectorSetSource, unk4c, 76);
OFFSET_ASSERT(gameVectorSetSource, offX, 80);
OFFSET_ASSERT(gameVectorSetSource, offY, 84);
OFFSET_ASSERT(gameVectorSetSource, offZ, 88);
OFFSET_ASSERT(gameVectorSetSource, unk5c, 92);
OFFSET_ASSERT(gameVectorSetSource, rotX, 96);
OFFSET_ASSERT(gameVectorSetSource, rotY, 100);
OFFSET_ASSERT(gameVectorSetSource, rotZ, 104);
OFFSET_ASSERT(gameVectorSetSource, unk6c, 108);
