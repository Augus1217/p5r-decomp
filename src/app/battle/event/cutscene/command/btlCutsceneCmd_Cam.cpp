#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_move.h"
#include "app/battle/boss/btlBoss_LAST1.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_move.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/gfw/src/core/gfwCamera.h"

btl::event::CutsceneCmd_Cam::CutsceneCmd_Cam()
{
    m_type = 9;
}

btl::event::CutsceneCmd_Cam::~CutsceneCmd_Cam()
{
}


#ifdef NON_MATCHING
// 19/71 words differ
void btl::event::CutsceneCmd_Cam::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    btlCutsceneVec3 *pPos = (btlCutsceneVec3 *)&m_v3Pos;
    btlCutsceneVec3 *pLookAt = (btlCutsceneVec3 *)&m_v3LookAt;
    f32 x;
    f32 y;
    f32 z;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &x, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &y, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &z, 4, 1);
    pPos->x = x;
    pPos->y = y;
    pPos->z = z;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &x, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &y, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &z, 4, 1);
    pLookAt->x = x;
    pLookAt->y = y;
    pLookAt->z = z;
    if ((u32)a_pHeader->version >> 26 <= 2)
    {
        f32 scale = *gameCutsceneOffsetScale;
        f32 rx = pPos->x + pLookAt->x * scale;
        f32 ry = pLookAt->y * scale + pPos->y;
        f32 rz = pLookAt->z * scale + pPos->z;
        pLookAt->x = rx;
        pLookAt->y = ry;
        pLookAt->z = rz;
    }
}

#else
INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_Cam4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

void btl::event::CutsceneCmd_Cam::Run(btl::event::CutsceneCmdPackage *pPackage, f32 time)
{
    if ((m_flg & 4) == 0)
    {
        btlEventCmdCamCaptureView((btlCutsceneCamCmd *)this, (gfw::Camera *)pPackage);
        btlEventCmdCamSetLookAt((btlCutscenePackage *)pPackage, (btlCameraEye *)&m_v3Pos, (btlCameraTargetPosition *)&m_v3LookAt);
    }
}

INCLUDE_ASM(btlEventCmdCamCaptureView);
INCLUDE_ASM(btlEventCmdCamSetLookAt);
#ifdef NON_MATCHING
// 14/21 words differ
void btlEventCmdCamUpdateLookAt(btlEventCmdLookAt *pLookAt, btlCutscenePackage *pPackage)
{
    if ((pLookAt->flags & 4) != 0)
    {
        btlCameraTargetPosition target;
        f32 z = pLookAt->vEyeZ + pLookAt->vTargetOffsetZ;
        f32 y = pLookAt->vEyeY + pLookAt->vTargetOffsetY;
        f32 x = pLookAt->vEye + pLookAt->vTargetOffset;
        target.x = x;
        target.y = y;
        target.z = z;
        btlEventCmdCamSetLookAt(pPackage, (btlCameraEye *)&pLookAt->vEye, &target);
    }
}

#else
INCLUDE_ASM(btlEventCmdCamUpdateLookAt);
#endif
