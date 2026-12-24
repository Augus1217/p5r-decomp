#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_crdSet.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/btlUnit.h"

#ifdef NON_MATCHING
// 18/28 words differ
btl::event::CutsceneCmd_Unit_crdSet::CutsceneCmd_Unit_crdSet()
{
    m_listBefore.m_pTail = nullptr;
    m_listBefore.m_Count = 0;
    m_listQuat.m_pTail = nullptr;
    m_listQuat.m_Count = 0;
    m_listBefore.m_pHead = nullptr;
    m_fRotYDeg = 0;
    m_listQuat.m_pHead = nullptr;
    m_type = 4;
}

#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_crdSetC1Ev);
#endif

#ifdef NON_MATCHING
// 15/120 words differ
btl::event::CutsceneCmd_Unit_crdSet::~CutsceneCmd_Unit_crdSet()
{
    m_listBefore.Clear();
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_crdSetD1Ev);
#endif

#ifdef NON_MATCHING
// 1/1 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_crdSetD0Ev);
#endif

void btl::event::CutsceneCmd_Unit_crdSet::Read(void **a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    f32 x;
    f32 y;
    f32 z;

    ReadBaseData(*a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &x, 4, 1);
    if (x > -0.0001f && x < 0.0001f)
    {
        x = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &y, 4, 1);
    if (y > -0.0001f && y < 0.0001f)
    {
        y = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &z, 4, 1);
    if (z > -0.0001f && z < 0.0001f)
    {
        z = 0.0f;
    }
    m_v3Pos.m_Pnt.y = y;
    m_v3Pos.m_Pnt.x = x;
    m_v3Pos.m_Pnt.z = z;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_fRotYDeg, 4, 1);
    if (m_fRotYDeg > -0.0001f && m_fRotYDeg < 0.0001f)
    {
        m_fRotYDeg = 0.0f;
    }
}

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_crdSet3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_crdSet5ResetEPNS0_18CutsceneCmdPackageE);
