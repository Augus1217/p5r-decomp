#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_hue.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_preset.h"

btl::event::CutsceneCmd_Env_hue::CutsceneCmd_Env_hue()
{
    m_type = 53;
    m_Enable = 1;
    m_fTime = 0.0f;
    m_unk5c[0] = 0;
    m_unk5c[1] = 0;
    m_unk5c[2] = 1;
    m_unk5c[3] = 1;
}

INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Env_hueD0Ev);
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Env_hue4ReadEPPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Env_hue3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(btlCutsceneResetSlotPairWide);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Env_hueImmediateC1Ev);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Env_hueImmediate4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Env_hueImmediate3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Env_hueImmediateD1Ev);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Env_hueImmediateD0Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Env_presetC1Ev);
