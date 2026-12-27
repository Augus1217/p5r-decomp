#include "include_asm.h"
#include "app/battle/btlResidentData.h"
#include "app/battle/btlCurve.h"
#include "app/battle/gfw/src/core/gfwEffect.h"
#include "app/device/pakFile.h"

INCLUDE_ASM(btlResidentDataLoadCommon);
#ifdef NON_MATCHING
// 51/73 words differ
template <>
gfw::SmartPointer<btl::btlCurve> &gfw::SmartPointer<btl::btlCurve>::operator=(const gfw::SmartPointer<btl::btlCurve> &src)
{
    if (&src == this)
    {
        return *this;
    }
    if (src.m_p == m_p)
    {
        Remove();
    }
    else
    {
        if (!Remove() && m_p != nullptr)
        {
            delete m_p;
            m_p = nullptr;
            Remove();
        }
    }
    SmartPointerBase *head = const_cast<gfw::SmartPointer<btl::btlCurve> *>(&src);
    if (head->m_pNext != nullptr)
    {
        m_pPrev = head;
        m_pNext = head->m_pNext;
        head->m_pNext->m_pPrev = this;
        head->m_pNext = this;
    }
    else
    {
        head->m_pNext = this;
        m_pPrev = head;
    }
    m_p = src.m_p;
    return *this;
}

#else
#ifdef NON_MATCHING
// 39/73 words differ
template <>
gfw::SmartPointer<btl::btlCurve> &gfw::SmartPointer<btl::btlCurve>::operator=(const gfw::SmartPointer<btl::btlCurve> &src)
{
    if (&src == this)
    {
        return *this;
    }
    if (src.m_p == m_p)
    {
        Remove();
    }
    else if (m_pPrev == nullptr && m_pNext == nullptr)
    {
        if (m_p != nullptr)
        {
            delete m_p;
            m_p = nullptr;
            Remove();
        }
    }
    else
    {
        Remove();
    }
    SmartPointerBase *head = const_cast<gfw::SmartPointer<btl::btlCurve> *>(&src);
    if (head->m_pNext != nullptr)
    {
        m_pPrev = head;
        m_pNext = head->m_pNext;
        head->m_pNext->m_pPrev = this;
        head->m_pNext = this;
    }
    else
    {
        head->m_pNext = this;
        m_pPrev = head;
    }
    m_p = src.m_p;
    return *this;
}

#else
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl8btlCurveEEaSERKS3_);
#endif

#endif

INCLUDE_ASM(btlAllocCallback);
INCLUDE_ASM(btlFreeCallback);
INCLUDE_ASM(_ZN3btl12ResidentData12InitDataLoadEv);
#ifdef NON_MATCHING
// 42/79 words differ
btl::ResidentData::ResidentData()
{
}

#else
INCLUDE_ASM(_ZN3btl12ResidentDataC1Ev);
#endif

INCLUDE_ASM(_ZN3btl12ResidentDataD1Ev);
INCLUDE_ASM(_ZN3btl12ResidentDataD0Ev);
INCLUDE_ASM(btlResidentDataCreateEncountEffects);
INCLUDE_ASM(btlResidentDataCreateReinforcementEffects);
INCLUDE_ASM(btlResidentDataIsReadyEncountEffect);
INCLUDE_ASM(btlResidentDataReleaseEncountEffectsA);
INCLUDE_ASM(btlResidentDataReleaseEncountEffects);
#ifdef NON_MATCHING
// 1/16 words differ
void btlResidentDataLoadEncount(void)
{
    *btlResidentDataResidentCommonPak = (s64)readReqPakFile("battle/encount.pac", 1);
    *btlResidentDataEncountPak = 0;
    btlResidentDataCreateEncountEffects();
    btlResidentDataCreateReinforcementEffects(0);
}
#else
INCLUDE_ASM(btlResidentDataLoadEncount);
#endif

INCLUDE_ASM(_ZN3btl12ResidentData4LoadEv);
