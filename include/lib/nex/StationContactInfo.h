#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct StationContactInfo
{
    s64 m_unk0;
    u8 m_unk8[16];
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    ~StationContactInfo();
    s64 AddURL(nn_nex_StationURL const&a0);
    s64 SortAndFilterTarget(nn_nex_StationContactInfo&a0) const;
};
} }
SIZE_ASSERT(nn_nex_StationContactInfo, 48);
OFFSET_ASSERT(nn_nex_StationContactInfo, m_unk0, 0);
OFFSET_ASSERT(nn_nex_StationContactInfo, m_unk8, 8);
OFFSET_ASSERT(nn_nex_StationContactInfo, m_unk18, 24);
OFFSET_ASSERT(nn_nex_StationContactInfo, m_unk20, 32);
OFFSET_ASSERT(nn_nex_StationContactInfo, m_unk28, 40);
