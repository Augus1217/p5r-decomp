#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_slide.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_move.h"
#include "app/battle/boss/btlBoss_LAST1.h"

#ifdef NON_MATCHING
// 1/17 words differ
btl::event::CutsceneCmd_Cam_slide::CutsceneCmd_Cam_slide()
{
    m_type = 78;
    m_fSlideX = 0.0f;
    m_fSlideY = 0.0f;
    m_fSlideZ = 0.0f;
    m_fBeforeRate = 0.0f;
    m_interpolationType = 3;
}
#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_slideC1Ev);
#endif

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
void btl::event::CutsceneCmd_Cam_slide::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0)
    {
        btlCameraEye *pEye = reinterpret_cast<btlCameraEye *>(&m_v3PosBefore);
        btlCameraTargetPosition *pOffset = reinterpret_cast<btlCameraTargetPosition *>(&m_v3LookDirBefore);
        btlCameraTargetPosition target;
        target.x = pEye->x + pOffset->x;
        target.y = pEye->y + pOffset->y;
        target.z = pEye->z + pOffset->z;
        btlEventCmdCamSetLookAt(reinterpret_cast<btlCutscenePackage *>(pPackage), pEye, &target);
    }
}

#else
#ifdef NON_MATCHING
// 14/21 words differ
void btl::event::CutsceneCmd_Cam_slide::Reset(btl::event::CutsceneCmdPackage *a_pPackage)
{
    if (m_flg & 4)
    {
        btlCameraTargetPosition target;
        target.x = m_v3PosBefore.m_Vec.x + m_v3LookDirBefore.m_Vec.x;
        target.y = m_v3PosBefore.m_Vec.y + m_v3LookDirBefore.m_Vec.y;
        target.z = m_v3PosBefore.m_Vec.z + m_v3LookDirBefore.m_Vec.z;
        btlEventCmdCamSetLookAt((btlCutscenePackage *)a_pPackage, (btlCameraEye *)&m_v3PosBefore, &target);
    }
}
#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_slide5ResetEPNS0_18CutsceneCmdPackageE);
#endif

#endif
