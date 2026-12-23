#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_AnimEx.h"

btl::event::CutsceneCmd_Unit_AnimEx::CutsceneCmd_Unit_AnimEx()
{
    m_nAnimIndex = 0;
    m_type = 62;
}

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_AnimExD1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_AnimExD0Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_AnimEx4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_AnimEx3RunEPNS0_18CutsceneCmdPackageE);

void btl::event::CutsceneCmd_Unit_AnimEx::AfterRun(btl::event::CutsceneCmdPackage*)
{
}
