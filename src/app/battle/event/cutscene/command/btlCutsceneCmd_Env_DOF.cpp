#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_DOF.h"

INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Env_DOFC1Ev);
#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Env_DOF::~CutsceneCmd_Env_DOF()
{
}
#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Env_DOFD1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Env_DOFD0Ev);
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Env_DOF4ReadEPPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Env_DOF3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Env_DOF5ResetEPNS0_18CutsceneCmdPackageE);
