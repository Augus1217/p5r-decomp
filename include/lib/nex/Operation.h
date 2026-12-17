#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Operation
{
    s64 m_unk0;
    ~Operation();
    s64 GetSignal() const;
    Operation(unsigned int a0);
};
} }
SIZE_ASSERT(nn_nex_Operation, 8);
OFFSET_ASSERT(nn_nex_Operation, m_unk0, 0);
