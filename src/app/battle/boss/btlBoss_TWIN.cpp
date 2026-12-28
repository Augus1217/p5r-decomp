#include "include_asm.h"
#include "app/battle/boss/btlBoss_TWIN.h"
#include "app/data/datGlobal.h"

void btl::boss::TWIN::Initialize(btl::Package *pkg)
{
    btl::Boss::Initialize(pkg);
    datSetFlag(177, 1);
    datSetFlag(185, 0);
    datSetFlag(0x300000F3, 0);
    datSetFlag(0x3000000A, 0);
    *(u64 *)m_unk58 = 0x100000000;
}

INCLUDE_ASM(_ZN3btl4boss4TWIN14PhaseBeginningEP36btlBossTWINPhaseBeginningPackage_tag);
INCLUDE_ASM(_ZN3btl4boss4TWIN13ActionPrepareElP34btlBossTWINActionPrepareAction_tag);
INCLUDE_ASM(_ZN3btl4boss4TWIN38IsSwitchToChantSkillExtensionAnimationElP32btlBoss_TWINChantCheckAction_tag);
INCLUDE_ASM(_ZN3btl4boss4TWIN31IsChangeSkillExtensionAnimationEP34btlBoss_TWINChangeCheckPackage_tagP33btlBoss_TWINChangeCheckAction_tags);
INCLUDE_ASM(_ZN3btl4boss4TWIN29ChangeSkillExtensionAnimationElP33btlBoss_TWINChangeSkillAction_tags);
INCLUDE_ASM(_ZN3btl4boss4TWIN18GetSkillShotTimingElP32btlBoss_TWINShotTimingAction_tags);
INCLUDE_ASM(_ZN3btl4boss4TWIN12ActionFinishEPNS_7PackageEP26btlBossTWINUpdateOrder_tag);
INCLUDE_ASM(_ZN3btl4boss4TWIN5SetupElP32btlBossTWINActionFlagsAction_tagj);
bool btl::boss::TWIN::GetBossFlag()
{
    return false;
}

INCLUDE_ASM(_ZN3btl4boss4TWIN15CalculateCameraEPNS_7PackageEPNS_16CameraControllerEf);
INCLUDE_ASM(_ZN3btl4boss4TWIN17IsEnemyActionUnitEP34btlBossTWINIsEnemyTargetAction_tag);
INCLUDE_ASM(_ZN3btl4boss4TWIN16GetSkillCameraIdElP32btlBossTWINSkillCameraAction_tag);
INCLUDE_ASM(_ZN3btl4boss4TWIN6UpdateEllP29btlBossTWINEfficacyAction_tagP27btlBossTWINEfficacyList_tagi);
INCLUDE_ASM(_ZN3btl4boss4TWIN14GetTotalDamageEv);
INCLUDE_ASM(_ZN3btl4boss4TWIN19ResetCompletionFlagEv);
INCLUDE_ASM(_ZN3btl4boss4TWIN22PlayInfoSupportCommandEP33btlBossTWINInfoSupportPackage_tagP32btlBossTWINInfoSupportAction_tag);
INCLUDE_ASM(_ZN3btl4boss4TWIN14CreateCutsceneEP30btlBossTWINCutscenePackage_tag);
INCLUDE_ASM(_ZN3btl4boss4TWIN27ConvertCameraInvisibleFlagsEP21btlBattlePhaseArg_tag);
INCLUDE_ASM(_ZN3btl4boss4TWIND1Ev);
INCLUDE_ASM(_ZN3btl4boss4TWIND0Ev);
