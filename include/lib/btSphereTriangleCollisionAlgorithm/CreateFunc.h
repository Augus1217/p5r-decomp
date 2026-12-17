#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct bulletDispatchInfo_tag
{
    u64 *pDispatchOwner; ///< 0x0
    s64 pDispatcher; ///< 0x8
} bulletDispatchInfo;
SIZE_ASSERT(bulletDispatchInfo, 16);
OFFSET_ASSERT(bulletDispatchInfo, pDispatchOwner, 0);
OFFSET_ASSERT(bulletDispatchInfo, pDispatcher, 8);

/// Size 0x10.
class bulletSphereQuery
{
public:
    u8 m_Flags; ///< 0x8
    u8 m_unk9[7]; ///< 0x9

    virtual ~bulletSphereQuery();
    virtual s64 CreateCollisionAlgorithm(s64 a0, s64 a1);
};
SIZE_ASSERT(bulletSphereQuery, 16);
OFFSET_ASSERT(bulletSphereQuery, m_Flags, 8);
OFFSET_ASSERT(bulletSphereQuery, m_unk9, 9);
