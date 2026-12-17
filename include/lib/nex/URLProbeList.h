#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x20.
class URLProbeList
{
public:
    s64 m_pNext; ///< 0x0
    s64 m_pHead; ///< 0x8
    s64 m_pTail; ///< 0x10
    s64 m_pCurrent; ///< 0x18

    s64 FindProbe(nn::nex::StationURL const&a0);
    ~URLProbeList();
};
} }
SIZE_ASSERT(nn::nex::URLProbeList, 32);
OFFSET_ASSERT(nn::nex::URLProbeList, m_pNext, 0);
OFFSET_ASSERT(nn::nex::URLProbeList, m_pHead, 8);
OFFSET_ASSERT(nn::nex::URLProbeList, m_pTail, 16);
OFFSET_ASSERT(nn::nex::URLProbeList, m_pCurrent, 24);
