#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x8.
class Operation
{
public:
    nn::nex::BackEndServices *m_pVtbl; ///< 0x0

    Operation(u32 a0);
    ~Operation();
    s64 GetSignal() const;
};
} }
SIZE_ASSERT(nn::nex::Operation, 8);
OFFSET_ASSERT(nn::nex::Operation, m_pVtbl, 0);
