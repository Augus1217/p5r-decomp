#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_slide.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_move.h"
#include "app/battle/boss/btlBoss_LAST1.h"

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_slideC1Ev);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_slideD0Ev);
void btl::event::CutsceneCmd_Cam_slide::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fSlideX, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fSlideY, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fSlideZ, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_interpolationType, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_slide3RunEPNS0_18CutsceneCmdPackageEf);
#ifdef NON_MATCHING
// 14/21 words differ
void btl::event::CutsceneCmd_Cam_slide::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if ((m_flg & 4) != 0)
    {
        btlCameraEye *pEye = reinterpret_cast<btlCameraEye *>(&m_v3PosBefore);
        btlCameraTargetPosition *pOffset = reinterpret_cast<btlCameraTargetPosition *>(&m_v3LookDirBefore);
        btlCameraTargetPosition target;
        target.x = pEye->x + pOffset->x;
        target.y = pEye->y + pOffset->y;
        target.z = pEye->z + pOffset->z;
        btlEventCmdCamSetLookAt(reinterpret_cast<btlCutscenePackage *>(a0), pEye, &target);
    }
}

#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_slide5ResetEPNS0_18CutsceneCmdPackageE);
#endif
