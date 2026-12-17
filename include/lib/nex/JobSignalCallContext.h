#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x8.
class JobSignalCallContext
{
public:
    s32 m_state; ///< 0x0
    s32 m_contextId; ///< 0x4

    ~JobSignalCallContext();
    s64 Execute();
};
} }
SIZE_ASSERT(nn::nex::JobSignalCallContext, 8);
OFFSET_ASSERT(nn::nex::JobSignalCallContext, m_state, 0);
OFFSET_ASSERT(nn::nex::JobSignalCallContext, m_contextId, 4);
