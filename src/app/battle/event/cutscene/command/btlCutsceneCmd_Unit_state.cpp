#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_state.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_state.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_stateC1Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_stateD1Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_stateD0Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_state4ReadEPPvPNS0_18CutsceneDataHeaderE);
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

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_view8AfterRunEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_state8AfterRunEPNS0_18CutsceneCmdPackageE);
