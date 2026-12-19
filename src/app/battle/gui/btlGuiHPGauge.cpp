#include "include_asm.h"
#include "app/battle/gui/btlGuiHPGauge.h"
#include "app/data/datUnit.h"

#ifdef NON_MATCHING
// 37/40 words differ
btl::guiHPGauge::guiHPGauge(datUnit *pUnit)
{
    m_pUnit = pUnit;
    m_Anim.f[1] = 1.0f;
    m_Anim.f[2] = 0.2f;
    m_Saverate = 1.0f;
    m_Delay = 0.2f;
    m_HP = datGetHP(pUnit);
    m_MaxHP = datGetMaxHP(pUnit);
    m_Saverate = (f32)m_HP;
    m_CurrentRate = m_Saverate;
    m_Anim.w[0] = 0;
    m_Active = 0;
    m_SP = datGetSP(pUnit);
    m_MaxSP = datGetMaxSP(pUnit);
    m_Anim.w[4] = 0;
    m_Anim.f[1] = (f32)m_SP;
    m_Anim.f[3] = (f32)m_SP;
    m_IsShown = 0;
}

#else
INCLUDE_ASM(_ZN3btl10guiHPGaugeC1EP11datUnit_tag);
#endif

INCLUDE_ASM(_ZN3btl10guiHPGaugeD1Ev);
INCLUDE_ASM(_ZN3btl10guiHPGaugeD0Ev);
#ifdef NON_MATCHING
// 1/11 words differ
f32 btlGuiHpGaugeGetHpRate(btlGuiHpGauge *a0)
{
    f32 rate = a0->rate28;
    return rate / (f32)(s32)datGetMaxHP(a0->pUnit);
}

#else
INCLUDE_ASM(btlGuiHpGaugeGetHpRate);
#endif

#ifdef NON_MATCHING
// 1/11 words differ
f32 btlGuiHpGaugeGetHpTrailRate(btlGuiHpGauge *a0)
{
    f32 rate = a0->rate20;
    return rate / (f32)(s32)datGetMaxHP(a0->pUnit);
}

#else
INCLUDE_ASM(btlGuiHpGaugeGetHpTrailRate);
#endif

#ifdef NON_MATCHING
// 1/11 words differ
f32 btlGuiHpGaugeGetSpRate(btlGuiHpGauge *a0)
{
    f32 rate = a0->rate38;
    return rate / (f32)datGetMaxSP(a0->pUnit);
}

#else
INCLUDE_ASM(btlGuiHpGaugeGetSpRate);
#endif

#ifdef NON_MATCHING
// 1/11 words differ
f32 btlGuiHpGaugeGetSpTrailRate(btlGuiHpGauge *a0)
{
    f32 rate = a0->rate30;
    return rate / (f32)datGetMaxSP(a0->pUnit);
}

#else
INCLUDE_ASM(btlGuiHpGaugeGetSpTrailRate);
#endif

INCLUDE_ASM(_ZN3btl10guiHPGauge6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl10guiHPGauge6RenderEPNS_7PackageE);
