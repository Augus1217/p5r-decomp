#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_DyingCulled.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Culled.h"

#ifdef NON_MATCHING
// 12/21 words differ
btl::event::CutsceneCmd_Unit_DyingCulled::CutsceneCmd_Unit_DyingCulled()
{
    m_bCulled = 0;
    m_type = 17;
    m_listBefore.m_pTail = nullptr;
    m_listBefore.m_Count = 0;
    m_listBefore.m_pHead = nullptr;
}
#else
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Unit_DyingCulledC1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Unit_DyingCulledD1Ev);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Unit_DyingCulledD0Ev);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Unit_DyingCulled4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Unit_DyingCulled11RunWithListEPKN3gfw11PointerListINS2_12SmartPointerINS_6ActionEEEEEc);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Unit_DyingCulled19GetProcessUnitDyingEPNS0_18CutsceneCmdPackageEP34btlCutsceneUnitDyingActionList_tagi);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Unit_DyingCulled3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Unit_DyingCulled5ResetEPNS0_18CutsceneCmdPackageE);
