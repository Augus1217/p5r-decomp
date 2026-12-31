#include "include_asm.h"
#include "app/battle/boss/btlBoss_EVENT_359.h"
#include "app/battle/cutin/btlCutIn.h"
#include "app/data/datGlobal.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(_ZN3btl4boss9EVENT_3597IsReadyEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_359D1Ev);
INCLUDE_ASM(_ZN3btl4boss9EVENT_359D0Ev);
void btl::boss::EVENT_359::Initialize(btl::Package *pkg)
{
    btl::Boss::Initialize(pkg);
    Arg0SetValue(1);
    datSetFlag(0x30000182, 0);
    datSetFlag(0x30000183, 0);
    datSetFlag(0x30000185, 0);
    datSetFlag(0x30000184, 0);
    datSetFlag(0x30000186, 0);
    datSetFlag(0x30000187, 0);
    datSetFlag(0x30000188, 0);
    if (pkg->m_EncountType == 857)
    {
    datSetFlag(0x30000187, 1);
    }
    datSetFlag(0x30000189, 0);
    datSetFlag(0x30000189, 0);
    datSetFlag(0x3000018a, 0);
    datSetFlag(0x30000181, 0);
    datSetCounter(307, 0);
    datSetFlag(0x3000018c, 0);
    datSetFlag(0x3000018d, 0);
    if (pkg->m_EncountType == 871)
    {
    datSetFlag(0x3000018d, 1);
        m_IsStarted = 1;
    }
    datSetFlag(0x30000172, 0);
    datSetFlag(0x30000175, 0);
    datSetCounter(214, 0);
    datSetFlag(0x3000018e, 0);
    m_pTask = nullptr;
    *(u64 *)&m_unk58[4] = 0x100000000;
    m_IsDone = 0;
    datFullRecovery(datGetPlayerUnit(1));
    datFullRecovery(datGetPlayerUnit(2));
    datFullRecovery(datGetPlayerUnit(3));
    datFullRecovery(datGetPlayerUnit(4));
    datFullRecovery(datGetPlayerUnit(5));
    datFullRecovery(datGetPlayerUnit(6));
    datFullRecovery(datGetPlayerUnit(7));
    datFullRecovery(datGetPlayerUnit(8));
    datFullRecovery(datGetPlayerUnit(9));
    datFullRecovery(datGetPlayerUnit(10));
    m_Phase = 0;
}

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
