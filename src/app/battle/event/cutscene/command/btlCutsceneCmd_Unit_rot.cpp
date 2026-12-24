#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_rot.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_rotC1Ev);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_rotD1Ev);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_rotD0Ev);
void btl::event::CutsceneCmd_Unit_rot::Read(void **a0, btl::event::CutsceneDataHeader *a1)
{
    ReadBaseData(*a0);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a0, &m_fRot, 4, 1);
    if (m_fRot > -0.0001f && m_fRot < 0.0001f)
    {
        m_fRot = 0.0f;
    }
}

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_rot3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_rot5ResetEPNS0_18CutsceneCmdPackageE);
