#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct JobProcessProtocolEvent
{
    s64 m_unk0;
    u8 m_unk8[104];
    s64 m_unk70;
    ~JobProcessProtocolEvent();
    s64 Trace(unsigned long a0);
};
} }
SIZE_ASSERT(nn_nex_JobProcessProtocolEvent, 120);
OFFSET_ASSERT(nn_nex_JobProcessProtocolEvent, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobProcessProtocolEvent, m_unk8, 8);
OFFSET_ASSERT(nn_nex_JobProcessProtocolEvent, m_unk70, 112);
