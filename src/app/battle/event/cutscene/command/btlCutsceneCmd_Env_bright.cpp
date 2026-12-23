#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_bright.h"

btl::event::CutsceneCmd_Env_bright::CutsceneCmd_Env_bright()
{
    m_type = 13;
    m_fBrightness = 0.0f;
    m_bField = 0;
    m_bUnit = 0;
    m_bAmbient = 1;
    m_bDiffuse = 1;
    m_bSpecular = 1;
}

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Env_brightD0Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Env_bright4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Env_bright3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(btlCutsceneResetSlotPair);
INCLUDE_ASM(_ZN3btl5event31CutsceneCmd_Env_brightImmediateC1Ev);
INCLUDE_ASM(_ZN3btl5event31CutsceneCmd_Env_brightImmediate4ReadEPPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event31CutsceneCmd_Env_brightImmediate3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Env_brightD1Ev);
INCLUDE_ASM(_ZN3btl5event31CutsceneCmd_Env_brightImmediateD0Ev);
