#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_lookHelper.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_lookHelperC1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_lookHelperD0Ev);
void btl::event::CutsceneCmd_Cam_lookHelper::Read(void **a0, btl::event::CutsceneDataHeader *a1)
{
    ReadBaseData(*a0);
    CutsceneDataReader::ReadEndianAdjust32(*a0, &m_nObjectID, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(*a0, &m_nHelperID, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_lookHelper3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(btlCutsceneGetNodeHelperMatrixThunk);
INCLUDE_ASM(btlCutsceneGetNodeHelperMatrix);
