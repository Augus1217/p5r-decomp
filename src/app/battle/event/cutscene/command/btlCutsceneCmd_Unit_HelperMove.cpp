#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_HelperMove.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

#ifdef NON_MATCHING
// 15/44 words differ
btl::event::CutsceneCmd_Unit_HelperMove::CutsceneCmd_Unit_HelperMove()
{
    m_type = 71;
    m_listBefore.Clear();
    m_listQuat.Clear();
    m_bGetPos = false;
    m_nHelperIDGoal = 0;
}
#else
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Unit_HelperMoveC1Ev);
#endif

#ifdef NON_MATCHING
// 5/40 words differ
btl::event::CutsceneCmd_Unit_HelperMove::~CutsceneCmd_Unit_HelperMove()
{
    m_listBefore.Clear();
    m_listQuat.Clear();
}
#else
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Unit_HelperMoveD1Ev);
#endif

#ifdef NON_MATCHING
// 5/42 words differ

#else
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Unit_HelperMoveD0Ev);
#endif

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
