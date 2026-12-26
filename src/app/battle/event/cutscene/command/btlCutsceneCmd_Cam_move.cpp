#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_move.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/gfw/src/core/gfwCamera.h"

btl::event::CutsceneCmd_Cam_move::CutsceneCmd_Cam_move()
{
    m_type = 19;
    m_interpolationType = 3;
}

#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Cam_move::~CutsceneCmd_Cam_move()
{
}

#else
btl::event::CutsceneCmd_Cam_move::~CutsceneCmd_Cam_move()
{
}

#endif

#ifdef NON_MATCHING
// 34/50 words differ
// emitted with the D1 definition
#else
// D0 is emitted with the D1 definition
#endif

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
#ifdef NON_MATCHING
// 27/124 words differ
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
        f32 scale = *gameCutsceneOffsetScale;
        f32 sx = scale * pSLookAt->x;
        f32 sy = scale * pSLookAt->y;
        f32 sz = scale * pSLookAt->z;
        f32 gx = scale * pGLookAt->x;
        f32 gy = scale * pGLookAt->y;
        f32 gz = scale * pGLookAt->z;
        pSLookAt->x = sx + pSPos->x;
        pSLookAt->y = sy + pSPos->y;
        pSLookAt->z = sz + pSPos->z;
        pGLookAt->x = gx + pGPos->x;
        pGLookAt->y = gy + pGPos->y;
        pGLookAt->z = gz + pGPos->z;
    }
}

#else
#ifdef NON_MATCHING
// 26/124 words differ
void btl::event::CutsceneCmd_Cam_move::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    f32 x;
    f32 y;
    f32 z;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &x, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &y, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &z, 4, 1);
    m_v3SPos.m_Vec.x = x;
    m_v3SPos.m_Vec.y = y;
    m_v3SPos.m_Vec.z = z;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &x, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &y, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &z, 4, 1);
    m_v3SLookAt.m_Pnt.x = x;
    m_v3SLookAt.m_Pnt.y = y;
    m_v3SLookAt.m_Pnt.z = z;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &x, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &y, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &z, 4, 1);
    m_v3GPos.m_Vec.x = x;
    m_v3GPos.m_Vec.y = y;
    m_v3GPos.m_Vec.z = z;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &x, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &y, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &z, 4, 1);
    m_v3GLookAt.m_Pnt.x = x;
    m_v3GLookAt.m_Pnt.y = y;
    m_v3GLookAt.m_Pnt.z = z;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_interpolationType, 4, 1);
    if ((u32)a_pHeader->version >> 26 <= 2)
    {
        f32 gx = *gameCutsceneOffsetScale * m_v3GLookAt.m_Pnt.x;
        f32 gy = *gameCutsceneOffsetScale * m_v3GLookAt.m_Pnt.y;
        f32 gz = *gameCutsceneOffsetScale * m_v3GLookAt.m_Pnt.z;
        f32 sy = *gameCutsceneOffsetScale * m_v3SLookAt.m_Pnt.y + m_v3SPos.m_Vec.y;
        f32 sz = *gameCutsceneOffsetScale * m_v3SLookAt.m_Pnt.z + m_v3SPos.m_Vec.z;
        f32 px = m_v3GPos.m_Vec.x;
        f32 py = m_v3GPos.m_Vec.y;
        m_v3SLookAt.m_Pnt.x = *gameCutsceneOffsetScale * m_v3SLookAt.m_Pnt.x + m_v3SPos.m_Vec.x;
        m_v3SLookAt.m_Pnt.y = sy;
        f32 rz = gz + m_v3GPos.m_Vec.z;
        m_v3SLookAt.m_Pnt.z = sz;
        m_v3GLookAt.m_Pnt.x = gx + px;
        m_v3GLookAt.m_Pnt.y = gy + py;
        m_v3GLookAt.m_Pnt.z = rz;
    }
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_move4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

#endif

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

#endif

#endif
