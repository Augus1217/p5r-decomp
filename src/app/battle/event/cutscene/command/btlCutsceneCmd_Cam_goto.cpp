#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_goto.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/boss/btlBoss_LAST1.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_move.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_gotoC1Ev);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_gotoD0Ev);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_goto4ReadEPPvPNS0_18CutsceneDataHeaderE);
#ifdef NON_MATCHING
// 61/130 words differ
void btl::event::CutsceneCmd_Cam_goto::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    const btlCameraEye *goal = reinterpret_cast<const btlCameraEye *>(&m_v3Pos);
    const btlCameraTargetPosition *goalLook = reinterpret_cast<const btlCameraTargetPosition *>(&m_v3LookAt);
    const btlCameraEye *start = reinterpret_cast<const btlCameraEye *>(&m_v3PosBefore);
    const btlCameraTargetPosition *offset = reinterpret_cast<const btlCameraTargetPosition *>(&m_v3LookDirBefore);
    btlCameraEye eye;
    btlCameraTargetPosition target;

    if ((m_flg & 4) == 0)
    {
        btlEventCmdCamCaptureView(reinterpret_cast<btlCutsceneCamCmd *>(this), reinterpret_cast<gfw::Camera *>(a_pPackage));
    }
    f32 t = 1.0f;
    if (m_fLife != 0.0f)
    {
        t = a_fElapsedTime / m_fLife;
    }
    f32 r = t < 1.0f ? t : 1.0f;
    if (t < 0.0f)
    {
        r = 0.0f;
    }
    r = r > 0.0f ? r : 0.0f;
    switch (m_interpolationType)
    {
    case 0:
        r = r * r;
        break;
    case 1:
        r = 1.0f - (1.0f - r) * (1.0f - r);
        break;
    case 3:
        r = (j_sinf_got(r * 3.1416f - 1.5708f) + 1.0f) * 0.5f;
        break;
    case 4:
    {
        f32 s = (j_sinf_got(r * 3.1416f - 1.5708f) + 1.0f) * 0.5f;
        f32 a = (s < 1.0f ? s : 1.0f) * 3.1416f - 1.5708f;
        if (s < 0.0f)
        {
            a = -1.5708f;
        }
        r = (j_sinf_got(a) + 1.0f) * 0.5f;
        break;
    }
    default:
        break;
    }
    f32 inv = 1.0f - r;
    eye.x = inv * start->x + r * goal->x;
    eye.y = inv * start->y + r * goal->y;
    eye.z = inv * start->z + r * goal->z;
    target.x = inv * (*gameCutsceneOffsetScale * offset->x + start->x) + r * goalLook->x;
    target.y = inv * (*gameCutsceneOffsetScale * offset->y + start->y) + r * goalLook->y;
    target.z = inv * (*gameCutsceneOffsetScale * offset->z + start->z) + r * goalLook->z;
    btlEventCmdCamSetLookAt(reinterpret_cast<btlCutscenePackage *>(a_pPackage), &eye, &target);
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_goto3RunEPNS0_18CutsceneCmdPackageEf);
#endif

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
#ifdef NON_MATCHING
// 12/17 words differ
void btl::event::CutsceneCmd_Cam_goto::AfterRun(btl::event::CutsceneCmdPackage *pPackage)
{
    btlCameraEye eye;
    btlCameraTargetPosition target;
    const btlCameraEye *pos = reinterpret_cast<const btlCameraEye *>(&m_v3Pos);
    const btlCameraTargetPosition *look = reinterpret_cast<const btlCameraTargetPosition *>(&m_v3LookAt);
    f32 x = pos->x;
    f32 y = pos->y;
    f32 z = pos->z;
    f32 lx = look->x;
    f32 ly = look->y;
    f32 lz = look->z;
    f32 lw = look->pad;

    eye.x = x;
    eye.y = y;
    eye.z = z;
    target.x = lx;
    target.y = ly;
    target.z = lz;
    target.pad = lw;
    btlEventCmdCamSetLookAt(reinterpret_cast<btlCutscenePackage *>(pPackage), &eye, &target);
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_goto8AfterRunEPNS0_18CutsceneCmdPackageE);
#endif

#endif
