#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_upshot.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/camera/btlCameraInterp.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "app/battle/gfw/src/core/gfwCamera.h"

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_upshotC1Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_upshotD1Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_upshotD0Ev);
void btl::event::CutsceneCmd_Cam_upshot::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nCameraIdx, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_upshot15GetTargetActionEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_upshot3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_upshot13SetCameraDataEPNS0_18CutsceneCmdPackageEPKN3gfw6Point3ES7_);
#ifdef NON_MATCHING
// 1/17 words differ
void btl::event::CutsceneCmd_Cam_upshot::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if ((m_flg & 4) != 0)
    {
        gfdRenderState *pState = gfdRenderGetState(0);
        gfdCamera *pCamera = gfdSceneGetCamera(reinterpret_cast<gfdScene *>(pState));
        m_spAnimator.m_p->BackupCurrentCamera(pCamera);
    }
}
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_upshot5ResetEPNS0_18CutsceneCmdPackageE);
#endif
