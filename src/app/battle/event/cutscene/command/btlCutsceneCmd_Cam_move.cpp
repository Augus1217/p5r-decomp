#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_move.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

btl::event::CutsceneCmd_Cam_move::CutsceneCmd_Cam_move()
{
    m_type = 19;
    m_interpolationType = 3;
}

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_moveD1Ev);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_moveD0Ev);
#ifdef NON_MATCHING
// 26/124 words differ
void btl::event::CutsceneCmd_Cam_move::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    btlCutsceneVec3 *pSPos = (btlCutsceneVec3 *)&m_v3SPos;
    btlCutsceneVec3 *pSLookAt = (btlCutsceneVec3 *)&m_v3SLookAt;
    btlCutsceneVec3 *pGPos = (btlCutsceneVec3 *)&m_v3GPos;
    btlCutsceneVec3 *pGLookAt = (btlCutsceneVec3 *)&m_v3GLookAt;
    f32 x;
    f32 y;
    f32 z;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &x, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &y, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &z, 4, 1);
    pSPos->x = x;
    pSPos->y = y;
    pSPos->z = z;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &x, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &y, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &z, 4, 1);
    pSLookAt->x = x;
    pSLookAt->y = y;
    pSLookAt->z = z;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &x, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &y, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &z, 4, 1);
    pGPos->x = x;
    pGPos->y = y;
    pGPos->z = z;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &x, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &y, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &z, 4, 1);
    pGLookAt->x = x;
    pGLookAt->y = y;
    pGLookAt->z = z;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_interpolationType, 4, 1);
    if ((u32)a_pHeader->version >> 26 <= 2)
    {
        f32 gx = *gameCutsceneOffsetScale * pGLookAt->x;
        f32 gy = *gameCutsceneOffsetScale * pGLookAt->y;
        f32 gz = *gameCutsceneOffsetScale * pGLookAt->z;
        f32 sy = *gameCutsceneOffsetScale * pSLookAt->y + pSPos->y;
        f32 sz = *gameCutsceneOffsetScale * pSLookAt->z + pSPos->z;
        f32 px = pGPos->x;
        f32 py = pGPos->y;
        pSLookAt->x = *gameCutsceneOffsetScale * pSLookAt->x + pSPos->x;
        pSLookAt->y = sy;
        f32 rz = gz + pGPos->z;
        pSLookAt->z = sz;
        pGLookAt->x = gx + px;
        pGLookAt->y = gy + py;
        pGLookAt->z = rz;
    }
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_move4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_move3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(btlCutsceneSetCameraView);
#ifdef NON_MATCHING
// 2/13 words differ
void btl::event::CutsceneCmd_Cam_move::AfterRun(btl::event::CutsceneCmdPackage *pPackage)
{
    btlCutsceneVec3 pos = *(btlCutsceneVec3 *)&m_v3GPos;
    btlCutsceneSetCameraView((s64)this, (btlCutsceneCmdUnitRotPosWork *)pPackage, (btlCameraTargetPosition *)&pos, (btlCameraTargetPosition *)&m_v3GLookAt);
}

#else
#ifdef NON_MATCHING
// 2/13 words differ
void btl::event::CutsceneCmd_Cam_move::AfterRun(btl::event::CutsceneCmdPackage *pPackage)
{
    btlCutsceneVec3 pos = *(btlCutsceneVec3 *)&m_v3GPos;
    btlCutsceneSetCameraView((s64)this, (btlCutsceneCmdUnitRotPosWork *)pPackage, (btlCameraTargetPosition *)&pos, (btlCameraTargetPosition *)&m_v3GLookAt);
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_move8AfterRunEPNS0_18CutsceneCmdPackageE);
#endif

#endif

#ifdef NON_MATCHING
// 2/15 words differ
void btl::event::CutsceneCmd_Cam_move::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if (m_flg & 4)
    {
        btlCutsceneVec3 pos = *(btlCutsceneVec3 *)&m_v3PosBefore;
        btlCutsceneSetCameraView((s64)this, (btlCutsceneCmdUnitRotPosWork *)pPackage, (btlCameraTargetPosition *)&pos, (btlCameraTargetPosition *)&m_v3LookAtBefore);
    }
}

#else
#ifdef NON_MATCHING
// 2/15 words differ
void btl::event::CutsceneCmd_Cam_move::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if (m_flg & 4)
    {
        btlCutsceneVec3 pos = *(btlCutsceneVec3 *)&m_v3PosBefore;
        btlCutsceneSetCameraView((s64)this, (btlCutsceneCmdUnitRotPosWork *)pPackage, (btlCameraTargetPosition *)&pos, (btlCameraTargetPosition *)&m_v3LookAtBefore);
    }
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_move5ResetEPNS0_18CutsceneCmdPackageE);
#endif

#endif
