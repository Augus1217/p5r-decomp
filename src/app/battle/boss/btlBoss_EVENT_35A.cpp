#include "include_asm.h"
#include "app/battle/boss/btlBoss_EVENT_35A.h"
#include "app/battle/camera/btlCameraSequenceAnimation.h"
#include "app/battle/event/btlEventCutscene.h"
#include "app/data/datGlobal.h"

void btl::boss::EVENT_35A::Initialize(btl::Package *pkg)
{
    btl::Boss::Initialize(pkg);
    datSetFlag(0x30000180, 1);
    m_Count = 0;
    pkg->m_Flags.m_unkEncount = (pkg->m_Flags.m_unkEncount & ~3) | 2;
}

void btl::boss::EVENT_35A::CreateFormationFilename(btl::Package *pkg)
{
    btl::Boss::CreateFormationFilename(pkg);
    pkg->m_Flags.m_unkEncount = (pkg->m_Flags.m_unkEncount & ~3) | 1;
}

__attribute__((gnu_inline)) inline btl::Boss::~Boss()
{
}

btl::boss::EVENT_35A::~EVENT_35A()
{
}


INCLUDE_ASM(_ZN3btl4boss9EVENT_35A13ActionPrepareElP21btlBossActionData_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A9SortOrderElP19btlBossUnitList_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A14PhaseBeginningEP36btlBossEvent35APhaseBeginningArg_tag);

void btl::boss::EVENT_35A::ActionStandby()
{
}

INCLUDE_ASM(_ZN3btl4boss9EVENT_35A13ActionAIStartEv);
bool btl::boss::EVENT_35A::IsReady()
{
    return false;
}

void btl::boss::EVENT_35A::Update(btl::Package*, float)
{
}

void btl::boss::EVENT_35A::ActionOrder()
{
}

INCLUDE_ASM(_ZN3btl4boss9EVENT_35A13ActionEndTurnEPNS_7PackageEP21btlBossActionData_tag);

void btl::boss::EVENT_35A::ActionEndInterrupt()
{
}

bool btl::boss::EVENT_35A::IsSwitchToChantSkillExtensionAnimation()
{
    return false;
}

bool btl::boss::EVENT_35A::IsChangeSkillExtensionAnimation()
{
    return false;
}

void btl::boss::EVENT_35A::ChangeSkillExtensionAnimation()
{
}

INCLUDE_ASM(_ZN3btl4boss9EVENT_35A33CreateSkillBEDEffectAndSEFilenameEv);
bool btl::boss::EVENT_35A::IsCameraControlled()
{
    return false;
}

INCLUDE_ASM(_ZN3btl4boss9EVENT_35A15CalculateCameraEPvP29btlBossLast0CameraPackage_tagif);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A14UpdateLocationElllP26btlBossPyramidVf80Args_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A16GetFormationDataEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A20GetCollisionPositionEv);

void btl::boss::EVENT_35A::AffectSkillEfficacy()
{
}

INCLUDE_ASM(_ZN3btl4boss9EVENT_35A22PlayInfoSupportCommandEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A13GetResourceIdEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A14CreateCutsceneEP30btlBossEvent35ACutsceneArg_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A7GetFlagEv);

s64 btl::boss::EVENT_35A::GetBgmId()
{
    return 1;
}

void btl::boss::EVENT_35A::UpdateNoop()
{
}

bool btl::boss::EVENT_35A::ActionReinforcement()
{
    return true;
}

bool btl::boss::EVENT_35A::IsAttackMovable()
{
    return false;
}
