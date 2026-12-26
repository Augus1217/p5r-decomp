#include "include_asm.h"
#include "app/battle/boss/btlBoss_EVENT_317.h"
#include "app/data/datGlobal.h"
#include "app/battle/event/btlEventCutscene.h"

__attribute__((gnu_inline)) inline btl::Boss::~Boss()
{
}

btl::boss::EVENT_317::~EVENT_317()
{
    datGetPlayerUnit(1)->flags &= ~0x20;
}

// D0 is emitted with the D1 definition
void btl::boss::EVENT_317::Initialize(btl::Package *pkg)
{
    btl::Boss::Initialize(pkg);
    datSetFlag(0x3000009C, 0);
    datGetPlayerUnit(1);
}

void btl::boss::EVENT_317::PhaseBeginning(btl::Package *pPackage)
{
    datGetPlayerUnit(1)->flags |= 0x20;
}

INCLUDE_ASM(_ZN3btl4boss9EVENT_31713ActionPrepareElP24btlBossActionPrepare_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_31713ActionAIStartEP24btlBossPackageCamera_tagPNS_16CameraControllerE);
INCLUDE_ASM(_ZN3btl4boss9EVENT_31712ActionFinishEPNS_7PackageEP16btlBossOrder_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_31719ActionReinforcementElP21btlBossActionData_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_31713ActionEndTurnEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss9EVENT_31731IsChangeSkillExtensionAnimationEPNS_7PackageEPvt);
INCLUDE_ASM(_ZN3btl4boss9EVENT_31710IsOwnEnemyEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss9EVENT_3175SetupElP27btlBossInvisibleRequest_tagj);
INCLUDE_ASM(_ZN3btl4boss9EVENT_31714CreateCutsceneEP25btlBossPackageActions_tag);
