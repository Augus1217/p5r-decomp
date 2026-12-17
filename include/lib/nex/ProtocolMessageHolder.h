#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x18.
class ProtocolMessageHolder
{
public:
    s64 m_vtbl; ///< 0x0
    s64 m_pMessage; ///< 0x8
    s64 m_pBuffer; ///< 0x10

    ProtocolMessageHolder();
    ~ProtocolMessageHolder();
};
} }
SIZE_ASSERT(nn::nex::ProtocolMessageHolder, 24);
OFFSET_ASSERT(nn::nex::ProtocolMessageHolder, m_vtbl, 0);
OFFSET_ASSERT(nn::nex::ProtocolMessageHolder, m_pMessage, 8);
OFFSET_ASSERT(nn::nex::ProtocolMessageHolder, m_pBuffer, 16);
