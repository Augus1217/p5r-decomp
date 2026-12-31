#include "include_asm.h"
#include "app/battle/boss/btlBoss_PRESIDENT.h"
#include "app/data/datTable.h"
#include "app/battle/boss/btlBoss_LAST1.h"
#include "app/field/fldMisc.h"
#include "app/data/datUnit.h"
#include "app/field/panel/fldPanelTimer.h"
#include "app/battle/camera/btlCameraSequenceAnimation.h"
#include "app/battle/event/btlEventCutscene.h"

INCLUDE_ASM(_ZN3btl4boss9PRESIDENT11PhaseUpdateEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT10InitializeEPNS_7PackageE);
EXTERN_INLINE btl::Boss::~Boss()
{
}

btl::boss::PRESIDENT::~PRESIDENT()
{
    if (m_pTimer != 0)
        fldPanelTimerDestroy();
}

// D0 is emitted with the D1 definition
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT13ActionPrepareElP30btlBossPresidentSetupState_tag);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT9SortOrderEll);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT10ResetPhaseEP27btlBossPresidentInitCtx_tag);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT14PhaseBeginningEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT13ActionStandbyEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT13ActionAIStartEv);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT7IsReadyEv);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT6UpdateElP29btlBossPresidentTurnFrame_tag);
INCLUDE_ASM(btlBossPresidentRunBattleScript);
INCLUDE_ASM(btlBossPresidentPlayCutscene);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT13ActionEndTurnEP28btlBossPresidentMergeCtx_tagP29btlBossPresidentUnitState_tag);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT16TryActionEndTurnEPNS_7PackageEP29btlBossPresidentUnitState_tag);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT9SortOrderEPNS_7PackageE);
s32 btl::boss::PRESIDENT::IsSwitchToChantSkillExtensionAnimation(btl::Package *pPackage, gfw::SmartPointer<btl::Action> spAction, u16 skillId)
{
    gfw::SmartPointer<btl::Unit> spUnit(spAction->m_spUnit);
    if (!datIsEnemy(spUnit->m_pWork))
        return 0;
    gfw::SmartPointer<btl::Unit> spUnitFlags(spAction->m_spUnit);
    return (spUnitFlags->m_pWork->flags >> 18) & 1;
}

char btl::boss::PRESIDENT::IsChangeSkillExtensionAnimation(btl::Package *pPackage, gfw::SmartPointer<btl::Action> spAction, u16 skillId)
{
    gfw::SmartPointer<btl::Unit> spUnit(spAction->m_spUnit);
    if (!datIsEnemy(spUnit->m_pWork))
        return 0;
    gfw::SmartPointer<btl::Unit> spUnitFlags(spAction->m_spUnit);
    return (spUnitFlags->m_pWork->flags >> 18) & 1;
}

void btl::boss::PRESIDENT::ChangeSkillExtensionAnimation(btl::Package*, gfw::SmartPointer<btl::Action>, unsigned short)
{
}

INCLUDE_ASM(_ZN3btl4boss9PRESIDENT33CreateSkillBEDEffectAndSEFilenameEPcS2_PNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT6SummonEPNS_7PackageEPNS_2AIE);
bool btl::boss::PRESIDENT::GetBossFlag()
{
    return false;
}

INCLUDE_ASM(_ZN3btl4boss9PRESIDENT15CalculateCameraEPNS_7PackageEPNS_16CameraControllerEf);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT16GetFormationDataERNS_13FormationDataEPNS_7PackageEst);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT13GetEnemyScaleEP29btlBossPresidentCameraCtx_tagP32btlBossPresidentCameraTarget_tag);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT6UpdateEllP27btlBossPresidentHitArgA_tagP27btlBossPresidentHitArgB_tagi);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT22PlayInfoSupportCommandEPNS_7PackageEP30btlBossPresidentStartParam_tag);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT14CreateCutsceneEP26btlBossPresidentEndCtx_tag);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT10GetEnemyIdEP28btlBossPresidentQueryCtx_tag);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT8SetStateEP29btlBossPresidentNotifyCtx_tag);
INCLUDE_ASM(_ZN3btl4boss9PRESIDENT7GetFlagEv);
