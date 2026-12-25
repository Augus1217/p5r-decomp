#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_HelperMove.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Unit_HelperMoveC1Ev);
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Unit_HelperMoveD1Ev);
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Unit_HelperMoveD0Ev);
void btl::event::CutsceneCmd_Unit_HelperMove::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nHelperID, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRotYDeg, 4, 1);
    if (m_fRotYDeg > -0.0001f && m_fRotYDeg < 0.0001f) {
        m_fRotYDeg = 0.0f;
    }
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nHelperIDGoal, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Unit_HelperMove3RunEPNS0_18CutsceneCmdPackageEf);
