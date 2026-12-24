#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_rotUnit.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_rotUnitC1Ev);
#ifdef NON_MATCHING
// 100/101 words differ
btl::event::CutsceneCmd_Unit_rotUnit::~CutsceneCmd_Unit_rotUnit()
{
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_rotUnitD1Ev);
#endif

#ifdef NON_MATCHING
// 1/1 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_rotUnitD0Ev);
#endif

void btl::event::CutsceneCmd_Unit_rotUnit::Read(void **a_pData, btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(*a_pData);
    u8 value;
    btl::event::CutsceneDataReader::Read8BitData(*a_pData, &value, 1, 1);
    u8 *dst = reinterpret_cast<u8 *>(m_spLookat.m_p);
    *dst = value;
}

INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_rotUnit3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_rotUnit5ResetEPNS0_18CutsceneCmdPackageE);
