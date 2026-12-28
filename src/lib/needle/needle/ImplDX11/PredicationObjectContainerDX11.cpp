#include "include_asm.h"
#include "lib/needle/needle/ImplDX11/PredicationObjectContainerDX11.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/needle/needle/DeviceObject.h"

#ifdef NON_MATCHING
// 1/58 words differ
hh::needle::ImplDX11::PredicationObjectContainerDX11::~PredicationObjectContainerDX11()
{
    hh::needle::Resource **pItems = reinterpret_cast<hh::needle::Resource **>(m_pItems);
    if (pItems != nullptr)
    {
        for (u32 i = 0; i < static_cast<u32>(m_Count); i++)
        {
            hh::needle::Resource *pResource = reinterpret_cast<hh::needle::Resource **>(m_pItems)[i];
            if (pResource != nullptr)
            {
                hh::needle::ResourceRelease(pResource);
            }
        }
    }
    hh::needle::ReleaseNoop(reinterpret_cast<s64>(this));
}
#else
INCLUDE_ASM(_ZN2hh6needle8ImplDX1130PredicationObjectContainerDX11D1Ev);
#endif

#ifdef NON_MATCHING
// 1/30 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN2hh6needle8ImplDX1130PredicationObjectContainerDX11D0Ev);
#endif

INCLUDE_ASM(_ZN2hh6needle8ImplDX1130PredicationObjectContainerDX1113QueryResourceEm);
INCLUDE_ASM(_ZNK2hh6needle8ImplDX1130PredicationObjectContainerDX1113QueryResourceEm);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1130PredicationObjectContainerDX119CopyRangeEiil);
