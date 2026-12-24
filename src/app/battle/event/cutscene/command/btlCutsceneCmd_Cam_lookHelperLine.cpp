#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_lookHelperLine.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/gfw/src/core/gfwScene.h"
#include "app/battle/gfw/src/core/gfwStage.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdNode.h"

INCLUDE_ASM(_ZN3btl5event30CutsceneCmd_Cam_lookHelperLineC1Ev);
INCLUDE_ASM(_ZN3btl5event30CutsceneCmd_Cam_lookHelperLineD0Ev);
void btl::event::CutsceneCmd_Cam_lookHelperLine::Read(void **a0, btl::event::CutsceneDataHeader *a1)
{
    ReadBaseData(*a0);
    CutsceneDataReader::ReadEndianAdjust32(*a0, &m_nObjectID0, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(*a0, &m_nHelperID0, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(*a0, &m_nObjectID1, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(*a0, &m_nHelperID1, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(*a0, &m_fLineRate, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(*a0, &m_fSupplyTime, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(*a0, &m_interpolationType, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event30CutsceneCmd_Cam_lookHelperLine3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(btlCutsceneGetCameraHelperMatrix);
