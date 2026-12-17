#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x8.
class Data
{
public:
    s64 m_vtable; ///< 0x0

    s64 Destroy();
    Data();
    ~Data();
};
} }
SIZE_ASSERT(nn::nex::Data, 8);
OFFSET_ASSERT(nn::nex::Data, m_vtable, 0);
