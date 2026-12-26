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
    f32 hp = (f32)m_HP;
    m_Saverate = hp;
    m_CurrentRate = hp;
    m_Anim.w[0] = 0;
    m_Active = 0;
    m_SP = datGetSP(pUnit);
    m_MaxSP = datGetMaxSP(pUnit);
    m_Anim.w[4] = 0;
    f32 sp = (f32)m_SP;
    m_Anim.f[1] = sp;
    m_Anim.f[3] = sp;
    m_IsShown = 0;
}
#else
INCLUDE_ASM(_ZN3btl10guiHPGaugeC1EP11datUnit_tag);
#endif

#endif

INCLUDE_ASM(_ZN3btl10guiHPGaugeD1Ev);
INCLUDE_ASM(_ZN3btl10guiHPGaugeD0Ev);
#ifdef NON_MATCHING
// 1/11 words differ
f32 btlGuiHpGaugeGetHpRate(btlGuiHpGauge *pGauge)
{
    f32 rate = pGauge->rate28;
    return rate / (f32)datGetMaxHP(pGauge->pUnit);
}

#else
#ifdef NON_MATCHING
// 1/11 words differ
f32 btlGuiHpGaugeGetHpRate(btlGuiHpGauge *pGauge)
{
    f32 rate = pGauge->rate28;
    return rate / (f32)datGetMaxHP(pGauge->pUnit);
}
#else
INCLUDE_ASM(btlGuiHpGaugeGetHpRate);
#endif

#endif

#ifdef NON_MATCHING
// 1/11 words differ
f32 btlGuiHpGaugeGetHpTrailRate(btlGuiHpGauge *pGauge)
{
    f32 rate = pGauge->rate20;
    return rate / (f32)datGetMaxHP(pGauge->pUnit);
}

#else
#ifdef NON_MATCHING
// 1/11 words differ
f32 btlGuiHpGaugeGetHpTrailRate(btlGuiHpGauge *pGauge)
{
    f32 rate = pGauge->rate20;
    return rate / (f32)datGetMaxHP(pGauge->pUnit);
}
#else
INCLUDE_ASM(btlGuiHpGaugeGetHpTrailRate);
#endif

#endif

#ifdef NON_MATCHING
// 1/11 words differ
f32 btlGuiHpGaugeGetSpRate(btlGuiHpGauge *pGauge)
{
    f32 rate = pGauge->rate38;
    return rate / (f32)datGetMaxSP(pGauge->pUnit);
}

#else
#ifdef NON_MATCHING
// 1/11 words differ
f32 btlGuiHpGaugeGetSpRate(btlGuiHpGauge *pGauge)
{
    f32 rate = pGauge->rate38;
    return rate / (f32)datGetMaxSP(pGauge->pUnit);
}
#else
INCLUDE_ASM(btlGuiHpGaugeGetSpRate);
#endif

#endif

#ifdef NON_MATCHING
// 1/11 words differ
f32 btlGuiHpGaugeGetSpTrailRate(btlGuiHpGauge *pGauge)
{
    f32 rate = pGauge->rate30;
    return rate / (f32)datGetMaxSP(pGauge->pUnit);
}

#else
#ifdef NON_MATCHING
// 1/11 words differ
f32 btlGuiHpGaugeGetSpTrailRate(btlGuiHpGauge *pGauge)
{
    f32 rate = pGauge->rate30;
    return rate / (f32)datGetMaxSP(pGauge->pUnit);
}
#else
INCLUDE_ASM(btlGuiHpGaugeGetSpTrailRate);
#endif

#endif

#ifdef NON_MATCHING
// 79/104 words differ
void btl::guiHPGauge::Update(btl::Package *pkg, f32 deltaTime)
{
    datUnit *pUnit = static_cast<datUnit *>(m_pUnit);
    m_HP = datGetHP(pUnit);
    m_MaxHP = datGetMaxHP(pUnit);
    m_SP = datGetSP(pUnit);
    m_MaxSP = datGetMaxSP(pUnit);

    f32 saved = m_Saverate;
    f32 cur = (f32)m_HP;
    m_CurrentRate = cur;
    if (cur - saved == 0.0f) {
        m_Delay = 0.2f;
        m_Saverate = cur;
        m_Active = 0;
    } else {
        if (!m_Active) {
            f32 step = __builtin_fabsf(cur - saved);
            if (step >= 3.0f) {
                step = __builtin_fabsf((cur - saved) / 3.0f);
            }
            m_Anim.f[0] = step;
        }
        m_Delay -= deltaTime;
        if (m_Delay < 0.0f) {
            f32 step = m_Anim.f[0];
            f32 lo = saved - step;
            f32 hi = saved + step;
            if (lo < cur) {
                lo = cur;
            }
            if (hi > cur) {
                hi = cur;
            }
            m_Saverate = (saved < cur) ? hi : lo;
        }
        m_Active = 1;
    }

    f32 spCur = (f32)m_SP;
    f32 spSaved = m_Anim.f[1];
    m_Anim.f[3] = spCur;
    if (spCur - spSaved == 0.0f) {
        m_Anim.w[2] = 0x3E4CCCCD;
        m_Anim.f[1] = spCur;
        m_IsShown = 0;
    } else {
        if (!m_IsShown) {
            f32 step = __builtin_fabsf(spCur - spSaved);
            if (step >= 3.0f) {
                step = __builtin_fabsf((spCur - spSaved) / 3.0f);
            }
            m_Anim.f[4] = step;
        }
        m_Anim.f[2] -= deltaTime;
        if (m_Anim.f[2] < 0.0f) {
            f32 step = m_Anim.f[4];
            f32 lo = spSaved - step;
            f32 hi = spSaved + step;
            if (lo < spCur) {
                lo = spCur;
            }
            if (hi > spCur) {
                hi = spCur;
            }
            m_Anim.f[1] = (spSaved < spCur) ? hi : lo;
        }
        m_IsShown = 1;
    }
}
#else
INCLUDE_ASM(_ZN3btl10guiHPGauge6UpdateEPNS_7PackageEf);
#endif

void btl::guiHPGauge::Render(btl::Package*)
{
}
