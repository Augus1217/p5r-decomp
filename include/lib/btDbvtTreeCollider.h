#pragma once

#include "types.h"
#include "forward.h"

class btDbvtTreeCollider
{
public:
    // layout unknown: no IDB struct
    ~btDbvtTreeCollider();
    s64 Process(btDbvtNode const*a0, btDbvtNode const*a1);
    s64 Process(btDbvtNode const*a0);
};

/// Size 0x18.
class bulletShapeQuery
{
public:
    s64 m_pOwner; ///< 0x8
    s64 m_pShapeData; ///< 0x10

    virtual ~bulletShapeQuery();
    virtual s64 Process(s64 a0, s64 a1);
    virtual s64 processLeaf(s64 a0);
    virtual s64 processNode();
    virtual s64 Descent();
    virtual s64 AllLeaves();
};
SIZE_ASSERT(bulletShapeQuery, 24);
OFFSET_ASSERT(bulletShapeQuery, m_pOwner, 8);
OFFSET_ASSERT(bulletShapeQuery, m_pShapeData, 16);

/// Size 0x30.
typedef struct gameNodeLink_tag
{
    u8 unk0[40]; ///< 0x0
    s64 nodeId; ///< 0x28
} gameNodeLink;
SIZE_ASSERT(gameNodeLink, 48);
OFFSET_ASSERT(gameNodeLink, unk0, 0);
OFFSET_ASSERT(gameNodeLink, nodeId, 40);

/// Size 0x30.
typedef struct gameNodeTarget_tag
{
    u8 unk0[40]; ///< 0x0
    s64 nodeId; ///< 0x28
} gameNodeTarget;
SIZE_ASSERT(gameNodeTarget, 48);
OFFSET_ASSERT(gameNodeTarget, unk0, 0);
OFFSET_ASSERT(gameNodeTarget, nodeId, 40);
