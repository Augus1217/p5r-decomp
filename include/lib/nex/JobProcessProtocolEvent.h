#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x78.
class JobProcessProtocolEvent
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[104]; ///< 0x8
    s64 m_pEvent; ///< 0x70

    ~JobProcessProtocolEvent();
    s64 Trace(unsigned long a0);
};
} }
SIZE_ASSERT(nn::nex::JobProcessProtocolEvent, 120);
OFFSET_ASSERT(nn::nex::JobProcessProtocolEvent, m_vtable, 0);
OFFSET_ASSERT(nn::nex::JobProcessProtocolEvent, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobProcessProtocolEvent, m_pEvent, 112);
