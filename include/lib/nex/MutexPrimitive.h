#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct MutexPrimitive
{
    s64 m_unk0;
    ~MutexPrimitive();
};
} }
SIZE_ASSERT(nn_nex_MutexPrimitive, 8);
OFFSET_ASSERT(nn_nex_MutexPrimitive, m_unk0, 0);
