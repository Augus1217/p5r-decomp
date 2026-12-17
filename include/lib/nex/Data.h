#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Data
{
    s64 m_unk0;
    ~Data();
    s64 Destroy();
    Data();
};
} }
SIZE_ASSERT(nn_nex_Data, 8);
OFFSET_ASSERT(nn_nex_Data, m_unk0, 0);
