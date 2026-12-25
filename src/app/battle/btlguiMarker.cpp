#include "include_asm.h"
#include "app/battle/btlguiMarker.h"
#include "target/core/src/math/gfdMath.h"
#include "lib/nn/gfx/detail.h"

#ifdef NON_MATCHING
// 1/36 words differ
btl::guiMarker::guiMarker(s32 a0)
    : guiSystem(10)
{
    m_PosX = 0.0f;
    m_PosY = a0 ? 0.0f : 999.0f;
    f32 angle = gfdUnitRand() * 6.28318548f;
    j_cosf_got(angle);
    j_sinf_got(angle);
    m_Offset = (s64)0xC1A00000C0400000ULL;
}
#else
INCLUDE_ASM(_ZN3btl9guiMarkerC1Ei);
#endif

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
