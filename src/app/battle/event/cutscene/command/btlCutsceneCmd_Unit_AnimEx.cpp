#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_AnimEx.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

btl::event::CutsceneCmd_Unit_AnimEx::CutsceneCmd_Unit_AnimEx()
{
    m_nAnimIndex = 0;
    m_type = 62;
}

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_AnimExD1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_AnimExD0Ev);
void btl::event::CutsceneCmd_Unit_AnimEx::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    CutsceneCmd_Unit_Anim::Read(a_pData, a_pHeader);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nAnimIndex, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_AnimEx3RunEPNS0_18CutsceneCmdPackageE);

void btl::event::CutsceneCmd_Unit_AnimEx::AfterRun(btl::event::CutsceneCmdPackage*)
{
}
