#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x30.
class StationContactInfo
{
public:
    s64 m_pVtable; ///< 0x0
    nn::nex::StationContactInfo *m_pLink; ///< 0x8
    s64 m_pStationUrl; ///< 0x10
    s64 m_listNext; ///< 0x18
    s64 m_listPrev; ///< 0x20
    s64 m_listCount; ///< 0x28

    s64 AddURL(nn::nex::StationURL const&a0);
    ~StationContactInfo();
    s64 SortAndFilterTarget(nn::nex::StationContactInfo &a0) const;
};
} }
SIZE_ASSERT(nn::nex::StationContactInfo, 48);
OFFSET_ASSERT(nn::nex::StationContactInfo, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::StationContactInfo, m_pLink, 8);
OFFSET_ASSERT(nn::nex::StationContactInfo, m_pStationUrl, 16);
OFFSET_ASSERT(nn::nex::StationContactInfo, m_listNext, 24);
OFFSET_ASSERT(nn::nex::StationContactInfo, m_listPrev, 32);
OFFSET_ASSERT(nn::nex::StationContactInfo, m_listCount, 40);
