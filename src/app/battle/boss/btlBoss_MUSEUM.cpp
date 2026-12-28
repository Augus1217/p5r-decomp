#include "include_asm.h"
#include "app/battle/boss/btlBoss_MUSEUM.h"
#include "app/data/datGlobal.h"
#include "app/battle/btlFormation.h"
#include "app/battle/gfw/src/system/gfwFiber.h"

void btl::boss::MUSEUM::Initialize(btl::Package *pkg)
{
    btl::Boss::Initialize(pkg);
    datSetFlag(0x30000020, 0);
    datSetFlag(0x30000021, 0);
    datSetFlag(0x30000022, 0);
    datSetFlag(0x30000023, 0);
    datSetFlag(0x30000024, 0);
    datSetFlag(0x30000025, 0);
    datSetFlag(0x30000026, 0);
    datSetFlag(0x30000027, 0);
    datSetFlag(0x30000028, 0);
    datSetFlag(0x30000029, 0);
    datSetFlag(0x3000002A, 0);
    datSetFlag(0x3000002B, 0);
    datSetFlag(0x3000002C, 0);
    datSetFlag(0x3000002D, 0);
    datSetFlag(0x3000002E, 0);
    datSetFlag(0x3000000E, 0);
    datSetFlag(0x3000000A, 0);
    datSetFlag(0x300001A0, 0);
    datSetFlag(0x300001BB, 0);
    datSetFlag(0x300001C5, 0);
    datSetCounter(196, 0);
    datSetCounter(197, 0);
    datSetCounter(198, 0);
    datSetCounter(199, 0);
    datSetCounter(200, 0);
    datSetCounter(201, 0);
    *(u64 *)&m_Flags.h[2] = 0;
    m_IsActive = 0;
    m_Flags.h[6] = 1;
}

void btl::boss::MUSEUM::CreateFormationFilename(btl::Package *pkg)
{
    btl::Boss::CreateFormationFilename(pkg);
    if (m_pFormation != nullptr && m_pFormation->field_8 == 0)
    {
        do
        {
            gfw::Fiber::Switch();
        } while (m_pFormation->field_8 == 0);
    }
}

INCLUDE_ASM(_ZN3btl4boss6MUSEUM9SortOrderElP19btlBossUnitList_tag);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM13ActionPrepareEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM13ActionAIStartEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM14ActionDispatchEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM14IsRecoveryDownEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM31IsChangeSkillExtensionAnimationEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM14PhaseBeginningEP27btlBossMuseumPhaseBegin_tag);
bool btl::boss::MUSEUM::ActionStandby()
{
    return true;
}

bool btl::boss::MUSEUM::ActionAIStart()
{
    return datGetFlag(0x30000020);
}

INCLUDE_ASM(_ZN3btl4boss6MUSEUM10ApplyStageEP31btlBossMuseumPhaseUpdateCtx_tag);
bool btl::boss::MUSEUM::ActionAIEnd()
{
    return datGetFlag(0x3000000E);
}

bool btl::boss::MUSEUM::IsLookingTargetOnCommandview()
{
    return false;
}

INCLUDE_ASM(_ZN3btl4boss6MUSEUM13ActionEndTurnEPNS_7PackageE);
INCLUDE_ASM(btlBossMUSEUMFormationLoad);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM16TryActionEndTurnEv);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM33CreateSkillBEDEffectAndSEFilenameEPcS2_PNS_7PackageEP35btlBossMUSEUMSelectTargetsParam_tags);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM6UpdateEP32btlBossMUSEUMActionBeginBoss_tagP33btlBossMUSEUMActionBeginParam_tag);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM8SetParamElP31btlBossMUSEUMActionEndParam_tagP35btlBossMUSEUMSelectTargetsParam_tag);

bool btl::boss::MUSEUM::GetBossFlag()
{
    return true;
}

INCLUDE_ASM(_ZN3btl4boss6MUSEUM15CalculateCameraEPNS_7PackageEPNS_16CameraControllerEf);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM5SetupEP34btlBossMUSEUMUpdateTargetsBoss_tagP35btlBossMUSEUMUpdateTargetsParam_tagj);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM17UnitUpdateControlEP32btlBossMUSEUMEffectTimerBoss_tagP33btlBossMUSEUMEffectTimerParam_tagf);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM5ResetEv);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM13GetResultFlagEv);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM12HoldUpResultEPNS_7PackageEj);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM16GetCollisionTypeEPNS_7PackageEPNS_6ActionEi);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM22PlayInfoSupportCommandEP34btlBossMUSEUMSelectTargetsBoss_tagP35btlBossMUSEUMSelectTargetsParam_tag);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM14CreateCutsceneEP30btlBossMUSEUMTurnBeginBoss_tag);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM10GetEnemyIdEP28btlBossMUSEUMTurnEndBoss_tag);
INCLUDE_ASM(_ZN3btl4boss6MUSEUM14IsSequenceDoneEP26btlBossMuseumFiberWork_tag);
bool btl::boss::MUSEUM::GetFlag()
{
    return true;
}

INCLUDE_ASM(_ZN3btl4boss6MUSEUMD1Ev);
INCLUDE_ASM(_ZN3btl4boss6MUSEUMD0Ev);
