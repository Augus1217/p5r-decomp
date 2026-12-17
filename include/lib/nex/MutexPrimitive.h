#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x8.
class MutexPrimitive
{
public:
    s64 m_pVtable; ///< 0x0

    ~MutexPrimitive();
};
} }
SIZE_ASSERT(nn::nex::MutexPrimitive, 8);
OFFSET_ASSERT(nn::nex::MutexPrimitive, m_pVtable, 0);
