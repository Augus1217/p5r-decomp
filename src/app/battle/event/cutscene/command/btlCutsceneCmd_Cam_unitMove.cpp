#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_unitMove.h"

btl::event::CutsceneCmd_Cam_unitMove::CutsceneCmd_Cam_unitMove()
{
    m_type = 88;
}

#ifdef NON_MATCHING
// 1/1 words differ
btl::event::CutsceneCmd_Cam_unitMove::~CutsceneCmd_Cam_unitMove()
{
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Cam_unitMoveD1Ev);
#endif

#ifdef NON_MATCHING
// 1/1 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Cam_unitMoveD0Ev);
#endif

INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Cam_unitMove3RunEPNS0_18CutsceneCmdPackageEf);
