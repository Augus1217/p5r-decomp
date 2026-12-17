#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x10.
class _DDL_Data
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_flags; ///< 0x8
    u8 m_unk9[7]; ///< 0x9

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_Data const&a1);
    static s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_Data *a1);
    s64 Clone() const;
    nn::nex::String GetDataType() const;
    s64 IsA(nn::nex::String const&a0) const;
    s64 StreamIn(nn::nex::Message *a0) const;
    void StreamOut(nn::nex::Message *a0);
    s64 IsAKindOf(nn::nex::String const&a0) const;
};
} }
SIZE_ASSERT(nn::nex::_DDL_Data, 16);
OFFSET_ASSERT(nn::nex::_DDL_Data, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_Data, m_flags, 8);
OFFSET_ASSERT(nn::nex::_DDL_Data, m_unk9, 9);
