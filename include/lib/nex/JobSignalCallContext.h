#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct JobSignalCallContext
{
    s32 m_unk0;
    u8 m_unk4[4];
    ~JobSignalCallContext();
    s64 Execute();
};
} }
SIZE_ASSERT(nn_nex_JobSignalCallContext, 8);
OFFSET_ASSERT(nn_nex_JobSignalCallContext, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobSignalCallContext, m_unk4, 4);
