#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Helper.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

#ifdef NON_MATCHING
// 17/28 words differ
btl::event::CutsceneCmd_Unit_Helper::CutsceneCmd_Unit_Helper()
{
    m_listBefore.m_pHead = nullptr;
    m_listBefore.m_pTail = nullptr;
    m_listBefore.m_Count = 0;
    m_listQuat.m_pHead = nullptr;
    m_listQuat.m_pTail = nullptr;
    m_listQuat.m_Count = 0;
    m_type = 30;
    m_nObjectID = 0;
    m_nHelperID = 0;
    m_fRotYDeg = 0;
    m_unka4 = 0;
    m_bGetPos = false;
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_HelperC1Ev);
#endif

#ifdef NON_MATCHING
// 17/114 words differ
btl::event::CutsceneCmd_Unit_Helper::~CutsceneCmd_Unit_Helper()
{
    m_listBefore.Clear();
    m_listQuat.Clear();
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_HelperD1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_HelperD0Ev);
void btl::event::CutsceneCmd_Unit_Helper::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nHelperID, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRotYDeg, 4, 1);
    if (m_fRotYDeg > -0.0001f && m_fRotYDeg < 0.0001f)
    {
        m_fRotYDeg = 0.0f;
    }
    m_nObjectID = 0;
    if ((((u32)a_pHeader->version) >> 16) >= 0xD03)
    {
        btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nObjectID, 4, 1);
        if ((u32)a_pHeader->version >= 0xF020300)
        {
            btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_unka4, 4, 1);
            if (m_unka4 > -0.0001f && m_unka4 < 0.0001f)
            {
                m_unka4 = 0.0f;
            }
        }
    }
}

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_Helper15GetHelperMatrixEPN3gfw7Matrix4Ejl);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_Helper3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_Helper14SelectQuatAxisEv);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_Helper5ResetEPNS0_18CutsceneCmdPackageE);
