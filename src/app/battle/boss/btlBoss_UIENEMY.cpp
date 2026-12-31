#include "include_asm.h"
#include "app/battle/boss/btlBoss_UIENEMY.h"
#include "app/battle/gfw/src/core/gfwEffect.h"
#include "app/data/datGlobal.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN3btl4boss7UIENEMY4LoadEPNS_7PackageE);
bool btl::boss::UIENEMY::IsReady()
{
    return gfwEffectIsReady((gfw::Effect *)m_pEffectRef) && gfwEffectIsReady((gfw::Effect *)m_pEffect);
}

void btl::boss::UIENEMY::Initialize(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::Initialize(pkg);
    datSetFlag(0x30000102, 1);
    datSetFlag(0x3000010D, 0);
    datSetFlag(0x3000010E, 0);
    datSetFlag(0x3000010F, 0);
    datSetFlag(0x300001D0, 0);
    datSetFlag(0x300001D1, 0);
    datSetFlag(0x300001D2, 0);
    datSetFlag(0x300001D3, 0);
    datSetFlag(0x3000011B, 0);
    datSetFlag(0x3000011A, 0);
    datSetFlag(0x300001D4, 0);
    datSetFlag(0x300001D5, 0);
    datSetFlag(0x300001D6, 0);
    datSetCounter(299, 0);
    pkg->m_Flags.LookAt = 0;
    m_Flags = 256;
    m_State = 0;
}

INCLUDE_ASM(_ZN3btl4boss7UIENEMY23CreateFormationFilenameEPNS_7PackageE);
#ifdef NON_MATCHING
// 72/142 words differ
void btl::boss::UIENEMY::PhaseBeginning(btl::Package *pPackage)
{
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *pItem =
        reinterpret_cast<gfw::ListItem<gfw::SmartPointer<btl::Action> > *>(pPackage->m_EnemyList.m_pHead);
    while (pItem != nullptr)
    {
        gfw::ListItem<gfw::SmartPointer<btl::Action> > *pCur = pItem;
        pItem = pItem->m_pNext;
        gfw::SmartPointer<btl::Action> spAction(pCur->m_Element);
        gfw::SmartPointer<btl::Unit> spUnit(spAction->m_spUnit);
        spUnit->m_pWork->flags |= 0x20;
    }
}
#else
INCLUDE_ASM(_ZN3btl4boss7UIENEMY14PhaseBeginningEPNS_7PackageE);
#endif

INCLUDE_ASM(_ZN3btl4boss7UIENEMY13ActionAIStartEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY15IsActionAIReadyEv);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY11ActionStartEPNS_7PackageEP23btlActionTargetView_tag);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY6SummonEPNS_7PackageEP19btlEncountSetup_tag);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY14PlayEventSceneEP23btlPackageEventView_tagi);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY12ActionFinishEPNS_7PackageEPPc);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY13ActionEndTurnEP22btlPackageTurnView_tag);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY16TryActionEndTurnEP22btlPackageTurnView_tag);

s64 btl::boss::UIENEMY::SetSkillLastAffect()
{
    return 1;
}

INCLUDE_ASM(_ZN3btl4boss7UIENEMY23ActionEndTurnWithActionEPNS_7PackageEP23btlActionTargetView_tag);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY31IsChangeSkillExtensionAnimationEv);

void btl::boss::UIENEMY::ChangeSkillExtensionAnimation()
{
}

INCLUDE_ASM(_ZN3btl4boss7UIENEMY14IsSequenceDoneEP27btlPackageUnitCountView_tag);
INCLUDE_ASM(_ZN3btl4boss7UIENEMYD1Ev);
INCLUDE_ASM(_ZN3btl4boss7UIENEMYD0Ev);
bool btl::boss::UIENEMY::IsEnabled()
{
    return true;
}
