#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class ProtocolRequestBrokerInterface
{
public:
    // layout unknown: no IDB struct
    ProtocolRequestBrokerInterface();
    ~ProtocolRequestBrokerInterface();
};
} }

namespace nn { namespace nex { 
/// Size 0x18.
class _DDL_ResultRange
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_isInclusive; ///< 0x8
    u8 m_unk9[3]; ///< 0x9
    s32 m_offset; ///< 0xC
    s32 m_limit; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    s64 operator=(nn::nex::_DDL_ResultRange const&a0);
    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_ResultRange const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_ResultRange, 24);
OFFSET_ASSERT(nn::nex::_DDL_ResultRange, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::_DDL_ResultRange, m_isInclusive, 8);
OFFSET_ASSERT(nn::nex::_DDL_ResultRange, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_ResultRange, m_offset, 12);
OFFSET_ASSERT(nn::nex::_DDL_ResultRange, m_limit, 16);
OFFSET_ASSERT(nn::nex::_DDL_ResultRange, m_unk14, 20);
