#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_HelperGoto.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Unit_HelperGotoC1Ev);
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Unit_HelperGotoD1Ev);
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Unit_HelperGotoD0Ev);
void btl::event::CutsceneCmd_Unit_HelperGoto::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nHelperID, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRotYDeg, 4, 1);
    if (m_fRotYDeg > -0.0001f && m_fRotYDeg < 0.0001f)
    {
        m_fRotYDeg = 0.0f;
    }
}

INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Unit_HelperGoto3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(btlCutsceneEnvBlurApply);
