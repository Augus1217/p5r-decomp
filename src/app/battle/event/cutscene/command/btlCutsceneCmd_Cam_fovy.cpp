#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_fovy.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/gfw/src/core/gfwCamera.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

btl::event::CutsceneCmd_Cam_fovy::CutsceneCmd_Cam_fovy()
{
    m_fFovy = 0.0f;
    m_fFovyBefore = 0.0f;
    m_type = 33;
    m_interpolationType = 3;
}

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_fovyD1Ev);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_fovyD0Ev);
void btl::event::CutsceneCmd_Cam_fovy::Read(void **a_pData, btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(*a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_fFovy, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_interpolationType, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_fovy3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_fovy8AfterRunEPNS0_18CutsceneCmdPackageE);
#ifdef NON_MATCHING
// 56/68 words differ
void btl::event::CutsceneCmd_Cam_fovy::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if (m_flg & 4)
    {
        gfw::SmartPointer<gfw::Camera> spCamera(a0->m_pPackage->m_spCamera);
        spCamera->SetFovy(m_fFovyBefore);
    }
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_fovy5ResetEPNS0_18CutsceneCmdPackageE);
#endif
