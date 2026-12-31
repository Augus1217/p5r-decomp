#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_BCDPlay_random.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_BCDPlay.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_BCDPlay.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_randomC1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_randomD1Ev);
#ifdef NON_MATCHING
// 2/29 words differ
template <>
gfw::ObjectList<gfw::RGBAByte>::~ObjectList()
{
    Clear();
}

#else
INCLUDE_ASM(_ZN3gfw10ObjectListINS_8RGBAByteEED1Ev);
#endif

INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5FieldEED1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_random7DestroyEv);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_randomD0Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_random4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_random4LoadEv);
#ifdef NON_MATCHING
// 43/71 words differ
template <>
gfw::SmartPointer<btl::event::CutsceneCmd_BCDPlay> &gfw::SmartPointer<btl::event::CutsceneCmd_BCDPlay>::operator=(const gfw::SmartPointer<btl::event::CutsceneCmd_BCDPlay> &src)
{
    if (&src == this)
    {
        return *this;
    }
    if (src.m_p == m_p)
    {
        Remove();
    }
    else if (!Remove() && m_p != nullptr)
    {
        delete m_p;
        m_p = nullptr;
        Remove();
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
// 11/29 words differ
bool btl::event::CutsceneCmd_BCDPlay_random::IsReady() const
{
    btl::event::CutsceneCmd_BCDPlay_random *self = const_cast<btl::event::CutsceneCmd_BCDPlay_random *>(this);
    if (m_spRun.m_p == nullptr)
    {
        return true;
    }
    m_spRun.m_p->m_pPackage = m_pPackage;
    if (m_bLoadCall)
    {
        return m_spRun.m_p->IsReady();
    }
    m_spRun.m_p->OnLoad();
    self->m_bLoadCall = true;
    return false;
}

#else
INCLUDE_ASM(_ZNK3btl5event26CutsceneCmd_BCDPlay_random7IsReadyEv);
#endif

void btl::event::CutsceneCmd_BCDPlay_random::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if (m_spRun.m_p != nullptr)
    {
        if (m_spRun.m_p->IsReady())
        {
            m_spRun.m_p->Run(a_pPackage, a_fElapsedTime);
            m_spRun.m_p->m_flg |= 4;
        }
    }
}

