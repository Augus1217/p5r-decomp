#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x8.
class SystemSetting
{
public:
    s64 m_pVtable; ///< 0x0

    ~SystemSetting();
};
} }
SIZE_ASSERT(nn::nex::SystemSetting, 8);
OFFSET_ASSERT(nn::nex::SystemSetting, m_pVtable, 0);
