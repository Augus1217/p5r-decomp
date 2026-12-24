#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_pathMove.h"
#include "app/battle/btlCurve.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/field/fldCurve.h"

INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_pathMoveC1Ev);
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_pathMoveD1Ev);
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_pathMoveD0Ev);
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_pathMove4ReadERPvPKNS0_18CutsceneDataHeaderE);
#ifdef NON_MATCHING
// 56/71 words differ
btl::btlCurve *btl::event::CutsceneCmd_Unit_pathMove::Load()
{
    CutsceneCmd_Path::Load();
    if ((m_flg & 1) == 0)
    {
        gfw::SmartPointer<btl::btlCurve> spCurve(m_spCurve);
        spCurve->SetLoop(m_bLoop);
    }
    return nullptr;
}
#else
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_pathMove4LoadEv);
#endif

INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_pathMove3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_pathMove5ResetEPNS0_18CutsceneCmdPackageE);
void btl::event::CutsceneCmd_Unit_pathMove::AfterCall(btl::event::CutsceneCmdPackage *a_pPackage)
{
    if (m_bLoop)
    {
        if (!m_bCallFrame)
        {
            Run(a_pPackage, m_fElapsedTime);
        }
    }
    m_bCallFrame = false;
}
