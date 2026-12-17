#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x10.
class _DDL_NullData
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_mode; ///< 0x8
    u8 m_subMode; ///< 0x9
    u8 m_unka[6]; ///< 0xA

    s64 Clone() const;
    nn::nex::String GetDataType() const;
    s64 IsA(nn::nex::String const&a0) const;
    s64 StreamIn(nn::nex::Message *a0) const;
    s64 StreamOut(nn::nex::Message *a0);
    s64 IsAKindOf(nn::nex::String const&a0) const;
};
} }
SIZE_ASSERT(nn::nex::_DDL_NullData, 16);
OFFSET_ASSERT(nn::nex::_DDL_NullData, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_NullData, m_mode, 8);
OFFSET_ASSERT(nn::nex::_DDL_NullData, m_subMode, 9);
OFFSET_ASSERT(nn::nex::_DDL_NullData, m_unka, 10);
