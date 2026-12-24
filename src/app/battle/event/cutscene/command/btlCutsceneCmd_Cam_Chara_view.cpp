#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_Chara_view.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_viewC1Ev);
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
