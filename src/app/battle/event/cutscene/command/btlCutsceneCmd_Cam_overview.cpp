#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_overview.h"

btl::event::CutsceneCmd_Cam_overview::CutsceneCmd_Cam_overview()
{
    m_type = 11;
}

#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Cam_overview::~CutsceneCmd_Cam_overview()
{
}

#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Cam_overviewD1Ev);
#endif

#ifdef NON_MATCHING
// 1/1 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Cam_overviewD0Ev);
#endif

INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Cam_overview4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Cam_overview3RunEPNS0_18CutsceneCmdPackageEf);
