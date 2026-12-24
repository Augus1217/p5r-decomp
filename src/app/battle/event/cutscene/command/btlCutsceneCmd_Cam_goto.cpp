#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_goto.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/boss/btlBoss_LAST1.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_move.h"

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_gotoC1Ev);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_gotoD0Ev);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_goto4ReadEPPvPNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_goto3RunEPNS0_18CutsceneCmdPackageEf);
#ifdef NON_MATCHING
// 11/17 words differ
void btl::event::CutsceneCmd_Cam_goto::AfterRun(btl::event::CutsceneCmdPackage *pPackage)
{
    btlCameraEye eye;
    btlCameraTargetPosition target;
    btlCameraEye *pos = (btlCameraEye *)&m_v3Pos;
    btlCameraTargetPosition *look = (btlCameraTargetPosition *)&m_v3LookAt;
    f32 x = pos->x;
    f32 y = pos->y;
    f32 z = pos->z;
    f32 lz = look->z;
    f32 lw = look->pad;

    eye.x = x;
    eye.y = y;
    eye.z = z;
    target.x = look->x;
    target.y = look->y;
    target.z = lz;
    target.pad = lw;
    btlEventCmdCamSetLookAt((btlCutscenePackage *)pPackage, &eye, &target);
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_goto8AfterRunEPNS0_18CutsceneCmdPackageE);
#endif
