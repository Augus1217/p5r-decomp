#include "include_asm.h"
#include "app/battle/event/btlEventCutscenePlayer.h"

INCLUDE_ASM(_ZN3btl5event14CutscenePlayerD1Ev);
INCLUDE_ASM(_ZN3btl5event14CutscenePlayerD0Ev);
INCLUDE_ASM(btlEventCutscenePlayerSetInvokeAndTargetList);
void btl::event::CutscenePlayer::Start() const
{
    const_cast<btl::event::CutscenePlayer *>(this)->m_state = 1;
    m_spPresentCS.m_p->Start();
}

void btl::event::CutscenePlayer::Stop() const
{
    const_cast<btl::event::CutscenePlayer *>(this)->m_state = 2;
}

INCLUDE_ASM(btlEventCutscenePlayerActivate);
char btl::event::CutscenePlayer::IsEnd() const
{
    if (m_spPresentCS.m_p)
    {
        return m_spPresentCS.m_p->IsEnd();
    }
    return 1;
}

char btl::event::CutscenePlayer::IsPlay() const
{
    return (IsEnd() & 1) == 0;
}

INCLUDE_ASM(_ZNK3btl5event14CutscenePlayer12GetTotalTimeEv);
f32 btl::event::CutscenePlayer::GetElapsedTime() const
{
    if (m_spPresentCS.m_p)
    {
        return m_spPresentCS.m_p->GetElapsedTime();
    }
    return 0.0f;
}

char btl::event::CutscenePlayer::IsReady() const
{
    return m_spPresentCS.m_p->IsReady();
}

INCLUDE_ASM(_ZN3btl5event14CutscenePlayer6UpdateEPNS_7PackageEf);
#ifdef NON_MATCHING
// 43/57 words differ
void btl::event::CutscenePlayer::Reset(btl::Package *a_pkg)
{
    m_state = 0;
    btl::event::Cutscene *pFormer = m_spFormerCS.m_p;
    if (pFormer)
    {
        pFormer->Reset(a_pkg);
        if (!m_spFormerCS.Remove())
        {
            if (m_spFormerCS.m_p)
            {
                delete m_spFormerCS.m_p;
            }
        }
        m_spFormerCS.m_p = nullptr;
    }
    btl::event::Cutscene *pPresent = m_spPresentCS.m_p;
    if (pPresent)
    {
        pPresent->Reset(a_pkg);
        if (!m_spPresentCS.Remove())
        {
            if (m_spPresentCS.m_p)
            {
                delete m_spPresentCS.m_p;
            }
        }
        m_spPresentCS.m_p = nullptr;
    }
}

#else
INCLUDE_ASM(_ZN3btl5event14CutscenePlayer5ResetEPNS_7PackageE);
#endif

INCLUDE_ASM(_ZN3btl5event14CutscenePlayer13IsCutsceneEndEv);
