#include "include_asm.h"
#include "lib/needle/needle/RsdxDevice11CoreCommonUtil.h"

#ifdef NON_MATCHING
// 4/15 words differ
hh::needle::RsdxDevice11CoreCommonUtil::RsdxDevice11CoreCommonUtil()
{
    m_pDesc = 0;
    m_pResource = 0;
    m_pMemory = 0;
    m_pCache = 0;
    m_pDeviceInfo = 0;
}
#else
INCLUDE_ASM(_ZN2hh6needle26RsdxDevice11CoreCommonUtilC1Ev);
#endif

#ifdef NON_MATCHING
// 3/20 words differ
hh::needle::RsdxDevice11CoreCommonUtil::~RsdxDevice11CoreCommonUtil()
{
    if (m_pResource)
    {
        m_pDeviceInfo = 0;
        m_pDesc = 0;
        m_pResource = 0;
        m_pMemory = 0;
        m_pCache = 0;
    }
    Reset();
}
#else
INCLUDE_ASM(_ZN2hh6needle26RsdxDevice11CoreCommonUtilD1Ev);
#endif

#ifdef NON_MATCHING
// 4/22 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN2hh6needle26RsdxDevice11CoreCommonUtilD0Ev);
#endif

INCLUDE_ASM(_ZN2hh6needle26RsdxDevice11CoreCommonUtil14AllocateMemoryEilj);
INCLUDE_ASM(_ZN2hh6needle16GetGfxMemoryInfoElP23needleGfxMemoryInfo_tag);
INCLUDE_ASM(_ZN2hh6needle26RsdxDevice11CoreCommonUtil10FreeMemoryEv);
