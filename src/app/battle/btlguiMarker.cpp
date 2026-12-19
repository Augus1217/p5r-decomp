#include "include_asm.h"
#include "app/battle/btlguiMarker.h"

INCLUDE_ASM(_ZN3btl9guiMarkerC1Ei);
INCLUDE_ASM(_ZN3btl9guiMarkerD1Ev);
INCLUDE_ASM(_ZN3btl9guiMarkerD0Ev);
#ifdef NON_MATCHING
// 5/5 words differ
f32 btl::guiMarker::Update(f32 a0)
{
    m_PosY = m_PosY + a0;
    m_PosX = m_PosX + a0;
    return m_PosX;
}
#else
INCLUDE_ASM(_ZN3btl9guiMarker6UpdateEf);
#endif

INCLUDE_ASM(_ZN3btl9guiMarker6RenderEPNS_7PackageE);
