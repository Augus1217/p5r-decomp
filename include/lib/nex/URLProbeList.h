#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct URLProbeList
{
    u8 m_unk0[8];
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    ~URLProbeList();
    s64 FindProbe(nn_nex_StationURL const&a0);
};
} }
SIZE_ASSERT(nn_nex_URLProbeList, 32);
OFFSET_ASSERT(nn_nex_URLProbeList, m_unk0, 0);
OFFSET_ASSERT(nn_nex_URLProbeList, m_unk8, 8);
OFFSET_ASSERT(nn_nex_URLProbeList, m_unk10, 16);
OFFSET_ASSERT(nn_nex_URLProbeList, m_unk18, 24);
