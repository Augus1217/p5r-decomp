#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_pan.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_move.h"

#ifdef NON_MATCHING
// 11/17 words differ
btl::event::CutsceneCmd_Cam_pan::CutsceneCmd_Cam_pan()
{
    m_fPanRadHorizon = 0.0f;
    m_fPanRadVertical = 0.0f;
    m_interpolationType = 3;
    m_type = 73;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
btl::event::CutsceneCmd_Cam_pan::CutsceneCmd_Cam_pan()
{
    m_fPanRadHorizon = 0.0f;
    m_fPanRadVertical = 0.0f;
    m_interpolationType = 3;
    m_fBeforeRate = 0.0f;
    m_type = 73;
}
#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Cam_panC1Ev);
#endif

#endif

#ifdef NON_MATCHING
// 7/9 words differ
btl::event::CutsceneCmd_Cam_pan::~CutsceneCmd_Cam_pan()
{
}
#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Cam_panD0Ev);
#endif

void btl::event::CutsceneCmd_Cam_pan::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    void *&rData = a_pData;
    ReadBaseData(rData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(rData, &m_fPanRadHorizon, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(rData, &m_fPanRadVertical, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(rData, &m_interpolationType, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Cam_pan3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(btlCutsceneMultiplyMatrix4);
#ifdef NON_MATCHING
// 14/21 words differ
void btl::event::CutsceneCmd_Cam_pan::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0)
    {
        const f32 *pos = &m_v3PosBefore.m_Vec.x;
        const f32 *dir = &m_v3LookDirBefore.m_Vec.x;
        f32 z = pos[2] + dir[2];
        f32 y = pos[1] + dir[1];
        f32 x = pos[0] + dir[0];
        btlCameraTargetPosition target;
        target.x = x;
        target.y = y;
        target.z = z;
        btlEventCmdCamSetLookAt(reinterpret_cast<btlCutscenePackage *>(pPackage), reinterpret_cast<btlCameraEye *>(&m_v3PosBefore), &target);
    }
}

#else
#ifdef NON_MATCHING
// 14/21 words differ
void btl::event::CutsceneCmd_Cam_pan::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if (m_flg & 4)
    {
        btlCameraTargetPosition *pEye = reinterpret_cast<btlCameraTargetPosition *>(&m_v3PosBefore);
        btlCameraTargetPosition *pDir = reinterpret_cast<btlCameraTargetPosition *>(&m_v3LookDirBefore);
        btlCameraTargetPosition target;
        target.x = pEye->x + pDir->x;
        target.y = pEye->y + pDir->y;
        target.z = pEye->z + pDir->z;
        btlEventCmdCamSetLookAt(reinterpret_cast<btlCutscenePackage *>(pPackage), reinterpret_cast<btlCameraEye *>(pEye), &target);
    }
}

#else
#ifdef NON_MATCHING
// 14/21 words differ
void btl::event::CutsceneCmd_Cam_pan::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0)
    {
        f32 z = m_v3PosBefore.m_Vec.z + m_v3LookDirBefore.m_Vec.z;
        f32 y = m_v3PosBefore.m_Vec.y + m_v3LookDirBefore.m_Vec.y;
        f32 x = m_v3PosBefore.m_Vec.x + m_v3LookDirBefore.m_Vec.x;
        btlCameraTargetPosition target;
        target.x = x;
        target.y = y;
        target.z = z;
        btlEventCmdCamSetLookAt(reinterpret_cast<btlCutscenePackage *>(pPackage), reinterpret_cast<btlCameraEye *>(&m_v3PosBefore), &target);
    }
}

#else
#ifdef NON_MATCHING
// 16/21 words differ
void btl::event::CutsceneCmd_Cam_pan::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0)
    {
        btlCameraTargetPosition target;
        btlCameraEye *pEye = reinterpret_cast<btlCameraEye *>(&m_v3PosBefore);
        target.z = m_v3PosBefore.m_Vec.z + m_v3LookDirBefore.m_Vec.z;
        target.y = m_v3PosBefore.m_Vec.y + m_v3LookDirBefore.m_Vec.y;
        target.x = m_v3PosBefore.m_Vec.x + m_v3LookDirBefore.m_Vec.x;
        btlEventCmdCamSetLookAt(reinterpret_cast<btlCutscenePackage *>(pPackage), pEye, &target);
    }
}
#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Cam_pan5ResetEPNS0_18CutsceneCmdPackageE);
#endif

#endif

#endif

#endif
