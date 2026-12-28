#include "include_asm.h"
#include "app/battle/boss/btlBoss_EVENT_359.h"
#include "app/battle/cutin/btlCutIn.h"

INCLUDE_ASM(_ZN3btl4boss9EVENT_3597IsReadyEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_359D1Ev);
INCLUDE_ASM(_ZN3btl4boss9EVENT_359D0Ev);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35910InitializeEPNS_7PackageE);
void btl::boss::EVENT_359::CreateFormationFilename(btl::Package *pkg)
{
    btl::Boss::CreateFormationFilename(pkg);
    if (m_pTask) {
        btlCutinTaskSetDelete(m_pTask);
        m_pTask = nullptr;
    }
    RemoveEffects(pkg);
}

INCLUDE_ASM(_ZN3btl4boss9EVENT_35913RemoveEffectsEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35921PhaseBeginningRestoreElP21btlBossActionData_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_3599SortOrderEPNS_7PackageEP19btlBossUnitList_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35911PhaseEndingEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35914PhaseBeginningEPNS_7PackageE);
void btl::boss::EVENT_359::ActionStandby()
{
}

INCLUDE_ASM(_ZN3btl4boss9EVENT_3594LoadElP22btlPackageLoadView_tagP26btlBossActionLoadParam_tag);
INCLUDE_ASM(btlCalcFloatParam);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35914IsReadyPackageEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss9EVENT_3596UpdateEPNS_7PackageEP22btlBossActionParam_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35918SetSkillLastAffectEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35912FinishActionEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35913ActionEndTurnEPNS_7PackageEP22btlBossActionParam_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35918ActionEndTurnCheckEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35911PhaseUpdateEPNS_7PackageEf);
bool btl::boss::EVENT_359::ApplyStage()
{
    return false;
}

bool btl::boss::EVENT_359::ActionAIEnd()
{
    return false;
}

INCLUDE_ASM(_ZN3btl4boss9EVENT_35938IsSwitchToChantSkillExtensionAnimationElP21btlAISelectAnchor_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35931IsChangeSkillExtensionAnimationElP21btlActionUnitView_tag);
