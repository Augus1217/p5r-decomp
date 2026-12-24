#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_move.h"
#include "app/battle/boss/btlBoss_LAST1.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_move.h"

btl::event::CutsceneCmd_Cam::CutsceneCmd_Cam()
{
    m_type = 9;
}

#ifdef NON_MATCHING
// 1/1 words differ
btl::event::CutsceneCmd_Cam::~CutsceneCmd_Cam()
{
}
#else
INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_CamD1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_CamD0Ev);
INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_Cam4ReadEPPvPNS0_18CutsceneDataHeaderE);
void btl::event::CutsceneCmd_Cam::Run(btl::event::CutsceneCmdPackage *a0, f32 a1)
{
    if ((m_flg & 4) == 0)
    {
        btlEventCmdCamCaptureView((btlCutsceneCamCmd *)this, (gfw::Camera *)a0);
        btlEventCmdCamSetLookAt((btlCutscenePackage *)a0, (btlCameraEye *)&m_v3Pos, (btlCameraTargetPosition *)&m_v3LookAt);
    }
}

INCLUDE_ASM(btlEventCmdCamCaptureView);
INCLUDE_ASM(btlEventCmdCamSetLookAt);
#ifdef NON_MATCHING
// 16/21 words differ
void btlEventCmdCamUpdateLookAt(btlEventCmdLookAt *a0, btlCutscenePackage *a1)
{
    if ((a0->flags & 4) != 0)
    {
        f32 offsetZ = a0->vTargetOffsetZ;
        f32 offsetY = a0->vTargetOffsetY;
        f32 eyeY = a0->vEyeY;
        f32 eyeZ = a0->vEyeZ;
        f32 target[3];
        target[0] = a0->vEye + a0->vTargetOffset;
        target[1] = eyeY + offsetY;
        target[2] = eyeZ + offsetZ;
        btlEventCmdCamSetLookAt(a1, (btlCameraEye *)&a0->vEye, (btlCameraTargetPosition *)target);
    }
}

#else
#ifdef NON_MATCHING
// 14/21 words differ
void btlEventCmdCamUpdateLookAt(btlEventCmdLookAt *a0, btlCutscenePackage *a1)
{
    if ((a0->flags & 4) != 0)
    {
        btlCameraTargetPosition target;
        f32 z = a0->vEyeZ + a0->vTargetOffsetZ;
        f32 y = a0->vEyeY + a0->vTargetOffsetY;
        f32 x = a0->vEye + a0->vTargetOffset;
        target.x = x;
        target.y = y;
        target.z = z;
        btlEventCmdCamSetLookAt(a1, (btlCameraEye *)&a0->vEye, &target);
    }
}

#else
#ifdef NON_MATCHING
// 14/21 words differ
void btlEventCmdCamUpdateLookAt(btlEventCmdLookAt *a0, btlCutscenePackage *a1)
{
    if ((a0->flags & 4) != 0)
    {
        btlCameraTargetPosition target;
        f32 x = a0->vEye + a0->vTargetOffset;
        target.x = x;
        f32 y = a0->vEyeY + a0->vTargetOffsetY;
        target.y = y;
        f32 z = a0->vEyeZ + a0->vTargetOffsetZ;
        target.z = z;
        btlEventCmdCamSetLookAt(a1, (btlCameraEye *)&a0->vEye, &target);
    }
}

#else
#ifdef NON_MATCHING
// 14/21 words differ
void btlEventCmdCamUpdateLookAt(btlEventCmdLookAt *a0, btlCutscenePackage *a1)
{
    if ((a0->flags & 4) != 0)
    {
        btlCameraTargetPosition target;
        target.x = a0->vEye + a0->vTargetOffset;
        target.y = a0->vEyeY + a0->vTargetOffsetY;
        target.z = a0->vEyeZ + a0->vTargetOffsetZ;
        btlEventCmdCamSetLookAt(a1, (btlCameraEye *)&a0->vEye, &target);
    }
}
#else
INCLUDE_ASM(btlEventCmdCamUpdateLookAt);
#endif

#endif

#endif

#endif
