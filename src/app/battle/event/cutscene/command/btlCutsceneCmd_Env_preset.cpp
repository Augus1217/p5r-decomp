#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_preset.h"

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Env_presetD1Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Env_presetD0Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Env_preset4ReadEPPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Env_preset4LoadEv);
s64 btl::event::CutsceneCmd_Env_preset::IsReady() const
{
    return 1;
}

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Env_preset3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Env_preset5ResetEPNS0_18CutsceneCmdPackageE);
