#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_homeMove.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

#ifdef NON_MATCHING
// 17/30 words differ
btl::event::CutsceneCmd_Unit_homeMove::CutsceneCmd_Unit_homeMove()
{
    m_listBefore.m_pTail = nullptr;
    m_listBefore.m_Count = 0;
    m_listQuat.m_pTail = nullptr;
    m_listQuat.m_Count = 0;
    m_listBefore.m_pHead = nullptr;
    m_fMoveCMeter = 0.0f;
    m_animType = 0;
    m_bReverse = false;
    m_listQuat.m_pHead = nullptr;
    m_type = 58;
    m_fAnimSpeed = 1.0f;
}
#else
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_homeMoveC1Ev);
#endif

#ifdef NON_MATCHING
// 63/64 words differ
btl::event::CutsceneCmd_Unit_homeMove::~CutsceneCmd_Unit_homeMove()
{
}
#else
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_homeMoveD1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_homeMoveD0Ev);
void btl::event::CutsceneCmd_Unit_homeMove::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fMoveCMeter, 4, 1);
    if (m_fMoveCMeter > -0.0001f && m_fMoveCMeter < 0.0001f)
    {
        m_fMoveCMeter = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_animType, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fAnimSpeed, 4, 1);
    if (m_fAnimSpeed > -0.0001f && m_fAnimSpeed < 0.0001f)
    {
        m_fAnimSpeed = 0.0f;
    }
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &m_bReverse, 1, 1);
}

INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_homeMove3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_homeMove8AfterRunEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_homeMove5ResetEPNS0_18CutsceneCmdPackageE);
