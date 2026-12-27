#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_DyingCulled.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Culled.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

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
#ifdef NON_MATCHING
// 12/21 words differ
btl::event::CutsceneCmd_Unit_DyingCulled::CutsceneCmd_Unit_DyingCulled()
{
    m_bCulled = 0;
    m_type = 17;
    m_listBefore.m_Count = 0;
    m_listBefore.m_pTail = nullptr;
    m_listBefore.m_pHead = nullptr;
}

#else
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Unit_DyingCulledC1Ev);
#endif

#endif

INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Unit_DyingCulledD1Ev);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Unit_DyingCulledD0Ev);
void btl::event::CutsceneCmd_Unit_DyingCulled::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &m_bCulled, 1, 1);
}

INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Unit_DyingCulled11RunWithListEPKN3gfw11PointerListINS2_12SmartPointerINS_6ActionEEEEEc);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Unit_DyingCulled19GetProcessUnitDyingEPNS0_18CutsceneCmdPackageEP34btlCutsceneUnitDyingActionList_tagi);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Unit_DyingCulled3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Unit_DyingCulled5ResetEPNS0_18CutsceneCmdPackageE);
