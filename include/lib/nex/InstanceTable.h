#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x20.
class InstanceControl
{
public:
    s64 m_pVtable; ///< 0x0
    s32 m_count; ///< 0x8
    s32 m_maxCount; ///< 0xC
    s64 m_pOwner; ///< 0x10
    u8 m_isActive; ///< 0x18
    u8 m_unk19[7]; ///< 0x19

    s64 SetDelegatorInstance(void *a0);
    ~InstanceControl();
};
} }
SIZE_ASSERT(nn::nex::InstanceControl, 32);
OFFSET_ASSERT(nn::nex::InstanceControl, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::InstanceControl, m_count, 8);
OFFSET_ASSERT(nn::nex::InstanceControl, m_maxCount, 12);
OFFSET_ASSERT(nn::nex::InstanceControl, m_pOwner, 16);
OFFSET_ASSERT(nn::nex::InstanceControl, m_isActive, 24);
OFFSET_ASSERT(nn::nex::InstanceControl, m_unk19, 25);

namespace nn { namespace nex { 
class InstanceTable
{
public:
    // layout unknown: no IDB struct
    s32 AddInstance(nn::nex::InstanceControl *a0, u32 a1, u32 a2);
    ~InstanceTable();
};
} }
