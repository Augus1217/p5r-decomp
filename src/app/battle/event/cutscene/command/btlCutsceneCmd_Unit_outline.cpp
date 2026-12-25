#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_outline.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_OutlineC1Ev);
#ifdef NON_MATCHING
// 12/85 words differ
btl::event::CutsceneCmd_Unit_Outline::~CutsceneCmd_Unit_Outline()
{
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_OutlineD1Ev);
#endif

#ifdef NON_MATCHING
// 1/1 words differ
// D0 is emitted with the D1 definition above
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_OutlineD0Ev);
#endif

INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_Outline4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_Outline3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_Outline5ResetEPNS0_18CutsceneCmdPackageE);
