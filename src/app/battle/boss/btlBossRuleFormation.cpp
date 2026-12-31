#include "include_asm.h"
#include "app/battle/boss/btlBossRuleFormation.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlAction_types.h"

INCLUDE_ASM(_ZN20btlBossRuleFormation10InitializeEPN3btl7PackageE);
void btlBossRuleFormation::CreateFormationFilename(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::CreateFormationFilename(pkg);
    pkg->m_Flags.m_unkEncount &= ~2;
}

#ifdef NON_MATCHING
// 72/142 words differ
void btlBossRuleFormation::SetUnitFlag(btlBossRuleFormationSetCtx *pCtx)
{
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *pItem =
        reinterpret_cast<gfw::ListItem<gfw::SmartPointer<btl::Action> > *>(pCtx->pUnitList);
    while (pItem != nullptr)
    {
        gfw::ListItem<gfw::SmartPointer<btl::Action> > *pNext = pItem->m_pNext;
        gfw::SmartPointer<btl::Action> spAction(pItem->m_Element);
        gfw::SmartPointer<btl::Unit> spUnit(spAction->m_spUnit);
        spUnit->m_pWork->flags |= 0x20;
        pItem = pNext;
    }
}
#else
INCLUDE_ASM(_ZN20btlBossRuleFormation11SetUnitFlagEP30btlBossRuleFormationSetCtx_tag);
#endif

INCLUDE_ASM(_ZN20btlBossRuleFormation10IsDisabledEv);
s64 btlBossRuleFormation::IsEnabled()
{
    return 1;
}

INCLUDE_ASM(_ZN20btlBossRuleFormation13ClearUnitFlagEP32btlBossRuleFormationClearCtx_tagP21btlBossActionData_tag);
INCLUDE_ASM(_ZN20btlBossRuleFormationD0Ev);
s64 btlBossRuleFormation::IsRunnable()
{
    return 1;
}
