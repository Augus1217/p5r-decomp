#include "include_asm.h"
#include "lib/needle/needle/Rsdx11UnorderedAccessView.h"
#include "lib/needle/needle/RsdxObject.h"

INCLUDE_ASM(_ZN2hh6needle25Rsdx11UnorderedAccessViewD1Ev);
INCLUDE_ASM(_ZN2hh6needle25Rsdx11UnorderedAccessViewD0Ev);
void hh::needle::Rsdx11UnorderedAccessView::Reset()
{
    if (m_pResource)
    {
        hh::needle::ResourceReleaseRefCheck((needleResource *)m_pResource);
    }
    m_pResource = 0;
}
