#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_Chara_view.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "lib/nn/gfx/detail.h"
#include "lib/nn/gfx/detail.h"

#ifdef NON_MATCHING
// 20/24 words differ
btl::event::CutsceneCmd_Cam_Chara_view::CutsceneCmd_Cam_Chara_view()
{
    m_type = 25;
    m_pPackage = nullptr;
    m_fRange = 0.0f;
    m_fHeight = 0.0f;
    m_fLookHeight = 0.0f;
    m_fRotDeg = 0.0f;
    m_nHelperID = 0;
    m_interpolationType = 3;
    m_cylinder.m_Center = gfw::Point3();
    m_cylinder.m_Radius = 0.0f;
    m_cylinder.m_Height = 0.0f;
    m_cylinder.m_MinHeight = 0.0f;
    m_nActNum = 0;
    m_nCount = 0;
    m_fElapsedRate = 0.0f;
    m_fInterpRate = 0.0f;
    m_bFirstCallback = false;
    m_fRotGoal = 0.0f;
}

#else
#ifdef NON_MATCHING
// 20/26 words differ
btl::event::CutsceneCmd_Cam_Chara_view::CutsceneCmd_Cam_Chara_view()
{
    m_pPackage = nullptr;
    m_fRange = 0.0f;
    m_fHeight = 0.0f;
    m_fLookHeight = 0.0f;
    m_fRotDeg = 0.0f;
    m_nHelperID = 0;
    m_interpolationType = 3;
    m_cylinder.m_Center.m_Pnt.x = 0.0f;
    m_cylinder.m_Center.m_Pnt.y = 0.0f;
    m_cylinder.m_Center.m_Pnt.z = 0.0f;
    m_cylinder.m_Radius = 0.0f;
    m_cylinder.m_Height = 0.0f;
    m_cylinder.m_MinHeight = 0.0f;
    m_nActNum = 0;
    m_nCount = 0;
    m_fElapsedRate = 0.0f;
    m_fInterpRate = 0.0f;
    m_bFirstCallback = false;
    m_fRotGoal = 0.0f;
    m_type = 25;
}

#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_viewC1Ev);
#endif

#endif

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_viewD0Ev);
void btl::event::CutsceneCmd_Cam_Chara_view::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRange, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fHeight, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fLookHeight, 4, 1);
    if (static_cast<u32>(a_pHeader->version) >= 0x8060100)
    {
        btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nHelperID, 4, 1);
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRotDeg, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRotGoal, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_interpolationType, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_view3RunEPNS0_18CutsceneCmdPackageEf);
void btl::event::CutsceneCmd_Cam_Chara_view::AfterRun(btl::event::CutsceneCmdPackage *pPackage)
{
    Run(pPackage, m_fLife);
}
