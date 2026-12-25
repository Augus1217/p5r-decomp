#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_WeaponCulled.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Culled.h"

#ifdef NON_MATCHING
// 13/23 words differ
btl::event::CutsceneCmd_Unit_WeaponCulled::CutsceneCmd_Unit_WeaponCulled()
{
    m_listWeaponBefore.m_pTail = nullptr;
    m_listWeaponBefore.m_Count = 0;
    m_listGunBefore.m_pHead = nullptr;
    m_listGunBefore.m_pTail = nullptr;
    m_listWeaponBefore.m_pHead = nullptr;
    m_listGunBefore.m_Count = 0;
    m_type = 72;
}

#else
#ifdef NON_MATCHING
// 4/23 words differ
btl::event::CutsceneCmd_Unit_WeaponCulled::CutsceneCmd_Unit_WeaponCulled()
{
    m_listWeaponBefore.m_pTail = nullptr;
    m_listWeaponBefore.m_Count = 0;
    m_listGunBefore.m_pHead = nullptr;
    m_listGunBefore.m_pTail = nullptr;
    m_listWeaponBefore.m_pHead = nullptr;
    m_listGunBefore.m_Count = 0;
    m_type = 72;
}

#else
#ifdef NON_MATCHING
// 4/23 words differ
btl::event::CutsceneCmd_Unit_WeaponCulled::CutsceneCmd_Unit_WeaponCulled()
{
    m_listWeaponBefore.m_pHead = nullptr;
    m_listWeaponBefore.m_pTail = nullptr;
    m_listWeaponBefore.m_Count = 0;
    m_listGunBefore.m_pHead = nullptr;
    m_listGunBefore.m_pTail = nullptr;
    m_listGunBefore.m_Count = 0;
    m_type = 72;
}
#else
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_Unit_WeaponCulledC1Ev);
#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_Unit_WeaponCulledD1Ev);
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_Unit_WeaponCulledD0Ev);
void btl::event::CutsceneCmd_Unit_WeaponCulled::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
}

INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_Unit_WeaponCulled3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_Unit_WeaponCulled5ResetEPNS0_18CutsceneCmdPackageE);
