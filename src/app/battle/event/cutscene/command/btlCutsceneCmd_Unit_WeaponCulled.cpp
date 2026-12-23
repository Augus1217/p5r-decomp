#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_WeaponCulled.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Culled.h"

#ifdef NON_MATCHING
// 13/23 words differ
btl::event::CutsceneCmd_Unit_WeaponCulled::CutsceneCmd_Unit_WeaponCulled()
{
    const char *vtbl = btlCutsceneCmdUnitCulledVtblRef;

    m_List0Tail = 0;
    m_List0Count = 0;
    m_List1Head = 0;
    m_List1Tail = 0;
    vtbl += 16;
    m_List0 = reinterpret_cast<s64>(vtbl);
    m_List0Head = 0;
    m_List1Count = 0;
    m_List1 = reinterpret_cast<s64>(vtbl);
    m_type = 72;
}
#else
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_Unit_WeaponCulledC1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_Unit_WeaponCulledD1Ev);
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_Unit_WeaponCulledD0Ev);
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_Unit_WeaponCulled4ReadEPPvPNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_Unit_WeaponCulled3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_Unit_WeaponCulled5ResetEPNS0_18CutsceneCmdPackageE);
