#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_scale.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

btl::event::CutsceneCmd_Unit_scale::CutsceneCmd_Unit_scale()
{
    m_fScale = 0.0f;
    m_type = 49;
}

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_scaleD1Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_scaleD0Ev);
void btl::event::CutsceneCmd_Unit_scale::Read(void **a0)
{
    ReadBaseData(*a0);
    CutsceneDataReader::ReadEndianAdjust32(*a0, &m_fScale, 4, 1);
    if (m_fScale > -0.0001f && m_fScale < 0.0001f)
    {
        m_fScale = 0.0f;
    }
}

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_scale3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_scale5ResetEPNS0_18CutsceneCmdPackageE);
