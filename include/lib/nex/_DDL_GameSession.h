#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x68.
class _DDL_GameSession
{
public:
    u8 m_unk0[96]; ///< 0x0
    u8 m_isOpen; ///< 0x60
    u8 m_unk61[7]; ///< 0x61

    s64 Clone() const;
    nn::nex::String GetGatheringType() const;
    s64 IsA(nn::nex::String const&a0) const;
    s64 IsAKindOf(nn::nex::String const&a0) const;
    s64 StreamIn(nn::nex::Message *a0) const;
    s64 StreamOut(nn::nex::Message *a0);
};
} }
SIZE_ASSERT(nn::nex::_DDL_GameSession, 104);
OFFSET_ASSERT(nn::nex::_DDL_GameSession, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_GameSession, m_isOpen, 96);
OFFSET_ASSERT(nn::nex::_DDL_GameSession, m_unk61, 97);
