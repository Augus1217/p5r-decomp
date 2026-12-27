#include "include_asm.h"
#include "lib/needle/needle/RsdxResourceGarbage.h"
#include "lib/needle/needle/RsdxResourceGarbageList.h"

#ifdef NON_MATCHING
// 15/20 words differ
hh::needle::RsdxResourceGarbage::~RsdxResourceGarbage()
{
    s_DeleteHintDevice = nullptr;
    if (m_pGarbageList)
    {
        delete m_pGarbageList;
    }
}
#else
INCLUDE_ASM(_ZN2hh6needle19RsdxResourceGarbageD1Ev);
#endif

#ifdef NON_MATCHING
// 17/22 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN2hh6needle19RsdxResourceGarbageD0Ev);
#endif

INCLUDE_ASM(_ZN2hh6needle19RsdxResourceGarbage9AddToListEPNS0_10RsdxObjectE);
