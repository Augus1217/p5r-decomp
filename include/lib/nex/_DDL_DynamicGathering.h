#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x68.
class _DDL_DynamicGathering
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[48]; ///< 0x8
    s64 m_name; ///< 0x38
    u8 m_unk40[32]; ///< 0x40
    u8 m_isDynamic; ///< 0x60
    u8 m_unk61[7]; ///< 0x61

    s64 Clone() const;
    nn::nex::String GetGatheringType() const;
    s64 IsA(nn::nex::String const&a0) const;
    s64 IsAKindOf(nn::nex::String const&a0) const;
    s64 StreamIn(nn::nex::Message *a0) const;
    s64 StreamOut(nn::nex::Message *a0);
    ~_DDL_DynamicGathering();
};
} }
SIZE_ASSERT(nn::nex::_DDL_DynamicGathering, 104);
OFFSET_ASSERT(nn::nex::_DDL_DynamicGathering, m_vtable, 0);
OFFSET_ASSERT(nn::nex::_DDL_DynamicGathering, m_unk8, 8);
OFFSET_ASSERT(nn::nex::_DDL_DynamicGathering, m_name, 56);
OFFSET_ASSERT(nn::nex::_DDL_DynamicGathering, m_unk40, 64);
OFFSET_ASSERT(nn::nex::_DDL_DynamicGathering, m_isDynamic, 96);
OFFSET_ASSERT(nn::nex::_DDL_DynamicGathering, m_unk61, 97);
