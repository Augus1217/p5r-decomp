#include "include_asm.h"
#include "app/battle/boss/btlBoss_MARUKI.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN3btl4boss6MARUKI7IsReadyEv);
INCLUDE_ASM(_ZN3btl4boss6MARUKID1Ev);
INCLUDE_ASM(_ZN3btl4boss6MARUKID0Ev);
void btl::boss::MARUKI::Initialize(btl::Package *pkg)
{
    btl::Boss::Initialize(pkg);
    m_Mode = 0;
    datSetFlag(0x30000173, false);
    datSetFlag(0x30000174, false);
    datSetFlag(0x30000171, false);
    datSetFlag(0x3000017A, false);
    datSetFlag(0x3000017B, false);
    datSetFlag(0x3000017C, false);
    datSetFlag(0x3000017D, false);
    datSetFlag(0x3000017E, false);
    datSetFlag(0x30000170, false);
    datSetFlag(0x30000178, false);
    datSetFlag(0x30000179, false);
    datSetFlag(0x3000017A, false);
    datSetFlag(0x3000017F, false);
    datSetFlag(0x300001A2, false);
    datSetFlag(0x300001C1, false);
    datSetFlag(0x30000172, false);
    datSetFlag(0x30000175, false);
    datSetCounter(214, 0);
    datSetFlag(0x30000176, false);
    datSetFlag(0x30000177, false);
    Arg0SetValue(1);
}

void btl::boss::MARUKI::CreateFormationFilename(btl::Package *pkg)
{
    btl::Boss::CreateFormationFilename(pkg);
    Order(pkg);
}

INCLUDE_ASM(_ZN3btl4boss6MARUKI5OrderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss6MARUKI14PhaseBeginningEP32btlBossPhaseBeginningPackage_tag);
INCLUDE_ASM(btlAICommandSetSlotValue);
INCLUDE_ASM(_ZN3btl4boss6MARUKI13ActionPrepareElP21btlBossActionData_tag);
INCLUDE_ASM(_ZN3btl4boss6MARUKI9SortOrderElP19btlBossUnitList_tag);
INCLUDE_ASM(_ZN3btl4boss6MARUKI11ShowEffectsEP28btlBossShowEffectPackage_tag);
INCLUDE_ASM(_ZN3btl4boss6MARUKI13ActionStandbyEv);
INCLUDE_ASM(_ZN3btl4boss6MARUKI13ActionAIStartElP21btlBossActionData_tag);
INCLUDE_ASM(_ZN3btl4boss6MARUKI20ActionAIStartDefaultEv);
INCLUDE_ASM(_ZN3btl4boss6MARUKI6UpdateEP24btlBossUpdatePackage_tagP24btlBossActionContext_tag);
INCLUDE_ASM(_ZN3btl4boss6MARUKI12UpdateActionEv);
INCLUDE_ASM(_ZN3btl4boss6MARUKI13ActionEndTurnEP25btlBossEndTurnPackage_tagP27btlBossEndTurnActionRef_tag);
INCLUDE_ASM(_ZN3btl4boss6MARUKI22ActionEndTurnIfFlaggedEv);
INCLUDE_ASM(_ZN3btl4boss6MARUKI11ResetActorsEP28btlBossResetActorPackage_tag);
INCLUDE_ASM(_ZN3btl4boss6MARUKI30IsPersonaPreparationAppearanceEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss6MARUKI38IsSwitchToChantSkillExtensionAnimationElP21btlAISelectAnchor_tagj);
INCLUDE_ASM(_ZN3btl4boss6MARUKI31IsChangeSkillExtensionAnimationElP32btlBossChangeSkillAnimAction_tag);
