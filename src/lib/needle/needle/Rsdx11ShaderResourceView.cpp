#include "include_asm.h"
#include "lib/needle/needle/Rsdx11ShaderResourceView.h"
#include "lib/needle/needle/RsdxObject.h"

void hh::needle::Rsdx11ShaderResourceView::Reset()
{
    if (m_pResource)
    {
        hh::needle::ResourceReleaseRefCheck((needleResource *)m_pResource);
    }
    m_pResource = 0;
}

INCLUDE_ASM(_ZN2hh6needle24Rsdx11ShaderResourceViewD1Ev);
INCLUDE_ASM(_ZN2hh6needle24Rsdx11ShaderResourceViewD0Ev);
