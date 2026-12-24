#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_helper.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_helperC1Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_helperD0Ev);
void btl::event::CutsceneCmd_Cam_helper::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nObjectID, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nHelperID, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_helper3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(btlCutsceneGetHelperMatrixThunk);
INCLUDE_ASM(btlCutsceneGetResrcHelperMatrix);
