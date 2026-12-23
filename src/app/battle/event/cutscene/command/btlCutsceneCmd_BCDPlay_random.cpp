#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_BCDPlay_random.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_BCDPlay.h"

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_randomC1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_randomD1Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListINS_8RGBAByteEED1Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5FieldEED1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_random7DestroyEv);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_randomD0Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_random4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_random4LoadEv);
#ifdef NON_MATCHING
// 37/46 words differ
template <>
gfw::SmartPointer<btl::event::CutsceneCmd_BCDPlay> &gfw::SmartPointer<btl::event::CutsceneCmd_BCDPlay>::operator=(const gfw::SmartPointer<btl::event::CutsceneCmd_BCDPlay> &src)
{
    if (&src == this)
    {
        return *this;
    }
    if (m_p == src.m_p)
    {
        if (m_pPrev != nullptr)
        {
            m_pPrev->m_pNext = m_pNext;
        }
        if (m_pNext != nullptr)
        {
            m_pNext->m_pPrev = m_pPrev;
        }
        m_pPrev = nullptr;
        m_pNext = nullptr;
    }
    else
    {
        if (m_pPrev != nullptr)
        {
            m_pPrev->m_pNext = m_pNext;
        }
        if (m_pNext != nullptr)
        {
            m_pNext->m_pPrev = m_pPrev;
        }
        else if (m_pPrev == nullptr && m_p != nullptr)
        {
            delete m_p;
            m_p = nullptr;
        }
        m_pPrev = nullptr;
        m_pNext = nullptr;
    }
    SmartPointerBase *head = const_cast<gfw::SmartPointer<btl::event::CutsceneCmd_BCDPlay> *>(&src);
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
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5event19CutsceneCmd_BCDPlayEEaSERKS4_);
#endif

#ifdef NON_MATCHING
// 25/28 words differ
bool btl::event::CutsceneCmd_BCDPlay_random::IsReady()
{
    btl::event::CutsceneCmd_Base *pTarget = m_pGrayscaleTarget;
    if (!pTarget)
    {
        return true;
    }
    pTarget->m_pPackage = m_pPackage;
    if (!m_bActive)
    {
        m_pGrayscaleTarget->OnLoad();
        m_bActive = 1;
        return false;
    }
    return m_pGrayscaleTarget->IsReady();
}

#else
#ifdef NON_MATCHING
// 25/28 words differ
bool btl::event::CutsceneCmd_BCDPlay_random::IsReady()
{
    bool bReady = true;
    if (m_pGrayscaleTarget != nullptr)
    {
        m_pGrayscaleTarget->m_pPackage = m_pPackage;
        if (m_bActive != 0)
        {
            bReady = m_pGrayscaleTarget->IsReady();
        }
        else
        {
            m_pGrayscaleTarget->OnLoad();
            m_bActive = 1;
            bReady = false;
        }
    }
    return bReady;
}
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_random7IsReadyEv);
#endif

#endif

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_random3RunEPNS0_18CutsceneCmdPackageEf);
