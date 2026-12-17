#pragma once

#include "types.h"
#include "forward.h"

class btCompoundLeafCallback
{
public:
    // layout unknown: no IDB struct
    ~btCompoundLeafCallback();
    s64 Process(btDbvtNode const*a0);
};

/// Size 0x28.
class bulletSoftBodyNode
{
public:
    s64 m_pShape; ///< 0x8
    u8 m_unk10[16]; ///< 0x10
    s64 m_pDesc; ///< 0x20

    virtual ~bulletSoftBodyNode();
    virtual void Process();
    virtual s64 processLeaf(s64 a0);
    virtual s64 processNode();
    virtual s64 Descent();
    virtual s64 AllLeaves();
};
SIZE_ASSERT(bulletSoftBodyNode, 40);
OFFSET_ASSERT(bulletSoftBodyNode, m_pShape, 8);
OFFSET_ASSERT(bulletSoftBodyNode, m_unk10, 16);
OFFSET_ASSERT(bulletSoftBodyNode, m_pDesc, 32);

/// Size 0x30.
typedef struct gameAabbExtents_tag
{
    f32 minX; ///< 0x0
    f32 minY; ///< 0x4
    f32 minZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 maxX; ///< 0x10
    f32 maxY; ///< 0x14
    f32 maxZ; ///< 0x18
    u8 unk1c[12]; ///< 0x1C
    s32 flags; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} gameAabbExtents;
SIZE_ASSERT(gameAabbExtents, 48);
OFFSET_ASSERT(gameAabbExtents, minX, 0);
OFFSET_ASSERT(gameAabbExtents, minY, 4);
OFFSET_ASSERT(gameAabbExtents, minZ, 8);
OFFSET_ASSERT(gameAabbExtents, unkc, 12);
OFFSET_ASSERT(gameAabbExtents, maxX, 16);
OFFSET_ASSERT(gameAabbExtents, maxY, 20);
OFFSET_ASSERT(gameAabbExtents, maxZ, 24);
OFFSET_ASSERT(gameAabbExtents, unk1c, 28);
OFFSET_ASSERT(gameAabbExtents, flags, 40);
OFFSET_ASSERT(gameAabbExtents, unk2c, 44);
