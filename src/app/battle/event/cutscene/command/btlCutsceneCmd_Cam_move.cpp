#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_move.h"

btl::event::CutsceneCmd_Cam_move::CutsceneCmd_Cam_move()
{
    m_type = 19;
    m_Mode = 3;
}

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_moveD1Ev);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_moveD0Ev);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_move4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_move3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(btlCutsceneSetCameraView);
#ifdef NON_MATCHING
// 2/13 words differ
void btl::event::CutsceneCmd_Cam_move::AfterRun(btl::event::CutsceneCmdPackage *pPackage)
{
    btlCutsceneVec3 pos = *(btlCutsceneVec3 *)&m_PosX;
    btlCutsceneSetCameraView((s64)this, (btlCutsceneCmdUnitRotPosWork *)pPackage, (btlCameraTargetPosition *)&pos, (btlCameraTargetPosition *)&m_VelX);
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_move8AfterRunEPNS0_18CutsceneCmdPackageE);
#endif

#ifdef NON_MATCHING
// 2/15 words differ
void btl::event::CutsceneCmd_Cam_move::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if (m_flg & 4)
    {
        btlCutsceneVec3 pos = *(btlCutsceneVec3 *)&m_LookX;
        btlCutsceneSetCameraView((s64)this, (btlCutsceneCmdUnitRotPosWork *)pPackage, (btlCameraTargetPosition *)&pos, (btlCameraTargetPosition *)&m_TargetPos);
    }
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_move5ResetEPNS0_18CutsceneCmdPackageE);
#endif
