#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_pan.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_move.h"

INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Cam_panC1Ev);
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Cam_panD0Ev);
void btl::event::CutsceneCmd_Cam_pan::Read(void **a0, btl::event::CutsceneDataHeader *a1)
{
    void *&rData = *a0;
    ReadBaseData(rData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(rData, &m_fPanRadHorizon, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(rData, &m_fPanRadVertical, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(rData, &m_interpolationType, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Cam_pan3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(btlCutsceneMultiplyMatrix4);
#ifdef NON_MATCHING
// 14/21 words differ
void btl::event::CutsceneCmd_Cam_pan::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if ((m_flg & 4) != 0)
    {
        const f32 *pos = reinterpret_cast<const f32 *>(m_v3PosBefore.m_Vec.vec128);
        const f32 *dir = reinterpret_cast<const f32 *>(m_v3LookDirBefore.m_Vec.vec128);
        f32 z = pos[2] + dir[2];
        f32 y = pos[1] + dir[1];
        f32 x = pos[0] + dir[0];
        btlCameraTargetPosition target;
        target.x = x;
        target.y = y;
        target.z = z;
        btlEventCmdCamSetLookAt(reinterpret_cast<btlCutscenePackage *>(a0), reinterpret_cast<btlCameraEye *>(&m_v3PosBefore), &target);
    }
}

#else
#ifdef NON_MATCHING
// 14/21 words differ
void btl::event::CutsceneCmd_Cam_pan::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if (m_flg & 4)
    {
        btlCameraTargetPosition *pEye = reinterpret_cast<btlCameraTargetPosition *>(&m_v3PosBefore);
        btlCameraTargetPosition *pDir = reinterpret_cast<btlCameraTargetPosition *>(&m_v3LookDirBefore);
        btlCameraTargetPosition target;
        target.x = pEye->x + pDir->x;
        target.y = pEye->y + pDir->y;
        target.z = pEye->z + pDir->z;
        btlEventCmdCamSetLookAt(reinterpret_cast<btlCutscenePackage *>(a0), reinterpret_cast<btlCameraEye *>(pEye), &target);
    }
}
#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Cam_pan5ResetEPNS0_18CutsceneCmdPackageE);
#endif

#endif
