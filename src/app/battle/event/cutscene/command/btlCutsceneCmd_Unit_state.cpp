#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_state.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_state.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_view.h"

btl::event::CutsceneCmd_Unit_state::CutsceneCmd_Unit_state()
{
    m_bFadeStarted = 0;
    m_type = 105;
}

#ifdef NON_MATCHING
// 12/15 words differ
btl::event::CutsceneCmd_Unit_state::~CutsceneCmd_Unit_state()
{
}

#else
#ifdef NON_MATCHING
// 35/49 words differ
btl::event::CutsceneCmd_Unit_state::~CutsceneCmd_Unit_state()
{
}

#else
#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Unit_state::~CutsceneCmd_Unit_state()
{
}

#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_stateD1Ev);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 1/1 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_stateD0Ev);
#endif

void btl::event::CutsceneCmd_Unit_state::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
}

void btl::event::CutsceneCmd_Unit_state::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) != 0)
    {
        if (m_bFadeStarted == 0)
        {
            a_pPackage->m_pPackage->StartTimedFade(m_fLife);
            m_bFadeStarted = 1;
        }
    }
    else
    {
        a_pPackage->m_pPackage->StartFadeIn();
        m_bFadeStarted = 0;
    }
}

void btl::event::CutsceneCmd_Unit_state::Reset(btl::event::CutsceneCmdPackage*)
{
}

void btl::event::CutsceneCmd_Cam_view::AfterRun(btl::event::CutsceneCmdPackage *pPackage)
{
    Reset(pPackage);
}

#ifdef NON_MATCHING
// 5/5 words differ
void btl::event::CutsceneCmd_Unit_state::AfterRun(btl::event::CutsceneCmdPackage *a0)
{
    Reset(a0);
}

#else
void btl::event::CutsceneCmd_Unit_state::AfterRun(btl::event::CutsceneCmdPackage* pPackage)
{
    Reset(pPackage);
}

#endif
