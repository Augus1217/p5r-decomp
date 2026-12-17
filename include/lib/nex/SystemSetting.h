#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct SystemSetting
{
    s64 m_unk0;
    ~SystemSetting();
};
} }
SIZE_ASSERT(nn_nex_SystemSetting, 8);
OFFSET_ASSERT(nn_nex_SystemSetting, m_unk0, 0);
