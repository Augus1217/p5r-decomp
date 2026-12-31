#include "include_asm.h"
#include "app/battle/boss/btlBoss_PROSECUTOR.h"
#include "app/data/datGlobal.h"
#include "lib/nn/gfx/detail.h"
#include "app/system/shared/shdBitExt.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR4LoadEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR7IsReadyEv);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTORD1Ev);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTORD0Ev);
#ifdef NON_MATCHING
// 11/133 words differ
void btl::boss::PROSECUTOR::Initialize(btl::Package *pkg)
{
    btl::Boss::Initialize(pkg);
    datSetFlag(0x3000005F, 0);
    datSetFlag(0x30000060, 0);
    datSetFlag(0x30000061, 0);
    datSetFlag(0x30000062, 0);
    datSetFlag(0x30000063, 0);
    datSetFlag(0x30000064, 0);
    datSetFlag(0x30000065, 0);
    datSetFlag(0x30000066, 0);
    datSetFlag(0x30000067, 0);
    datSetFlag(0x30000069, 0);
    datSetFlag(0x3000006A, 0);
    datSetFlag(0x3000006B, 0);
    datSetFlag(0x3000006C, 0);
    datSetFlag(0x3000006D, 0);
    datSetFlag(0x3000006E, 0);
    datSetFlag(0x3000006F, 0);
    datSetFlag(0x30000055, 0);
    datSetFlag(0x30000056, 0);
    datSetFlag(0x30000057, 0);
    datSetFlag(0x30000058, 0);
    datSetFlag(0x30000059, 0);
    datSetFlag(0x3000005A, 0);
    datSetFlag(0x3000005B, 0);
    datSetFlag(0x3000005C, 0);
    datSetFlag(0x3000005D, 0);
    datSetFlag(0x300000B8, 0);
    datSetFlag(0x300000F9, 0);
    datSetFlag(0x300000FF, 0);
    datSetFlag(0x300000B6, 0);
    datSetFlag(0x3000000A, 0);
    datSetFlag(0x300001B7, 0);
    datSetCounter(201, 0);
    datSetCounter(202, 0);
    datSetCounter(203, 255);
    datSetCounter(204, 0);
    datSetCounter(205, 0);
    m_IsEvent = 0;
    m_IsEntered = 0;
    m_IsExited = 0;
    m_Count = 0;
    m_IsStarted = 0;
    m_Timer = 0;
    m_IsReady = 0;
    m_Phase = 0;
    m_IsEnabled = 0;
    m_IsDone = 0;
    m_IsHit = 0;
    m_IsSkip = 0;
    m_IsEnd = 1;
    m_IsHold = 0;
    m_IsLock = 1;
    m_IsCue = 1;
    m_IsReset = 0;
    m_Mode = 0;
}
#else
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR10InitializeEPNS_7PackageE);
#endif

#ifdef NON_MATCHING
// 10/13 words differ
void btl::boss::PROSECUTOR::CreateFormationFilename(btl::Package *pkg)
{
    btl::Boss::CreateFormationFilename(pkg);
    vf135();
}

#else
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR23CreateFormationFilenameEPNS_7PackageE);
#endif

void btl::boss::PROSECUTOR::OnReset()
{
}

INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR14PhaseBeginningEP31btlBossProsecutorPhaseBegin_tag);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR13ActionStandbyEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR13ActionAIStartEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR6UpdateElP31btlBossProsecutorUpdateWork_tag);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR14AdjustEfficacyEP34btlBossProsecutorPhaseEndParam_tag);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR12CalcEfficacyEPNS_18CalcEfficacyResultEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR5OrderEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR14ActionDispatchEPNS_7PackageEP36btlBossProsecutorUpdateEnemyWork_tag);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR13ActionPrepareElP31btlBossProsecutorUpdateWork_tag);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR13ActionEndTurnEPNS_7PackageEP37btlBossProsecutorUpdateActionWork_tag);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR16TryActionEndTurnEPNS_7PackageEP35btlBossProsecutorUpdateTurnWork_tag);

s64 btl::boss::PROSECUTOR::ApplyStage()
{
    return 1;
}

INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR11ActionAIEndEP32btlBossProsecutorPhaseCamera_tag);
s32 btl::boss::PROSECUTOR::IsSwitchToChantSkillExtensionAnimation(btl::Package* pkg, gfw::SmartPointer<btl::Action> spAction, unsigned short skillId)
{
    gfw::SmartPointer<btl::Action> spCopy(spAction);
    return static_cast<btl::Boss *>(this)->IsChangeSkillExtensionAnimation(pkg, &spCopy, skillId);
}

INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR12HoldUpResultEPNS_7PackageEj);
#ifdef NON_MATCHING
// 6/43 words differ
s32 btl::boss::PROSECUTOR::CreateSkillBEDEffectAndSEFilename(char *pBEDFname, char *pAcbFname, btl::Package *pkg, gfw::SmartPointer<btl::Action> spAction, u16 skillID)
{
    bool bPlayer = datGetFlag(0x30000061);
    u32 result;

    if ((u32)(skillID - 482) <= 5)
    {
        if (bPlayer)
        {
            result = j_sprintf_got(pBEDFname, "battle/skill/%04d_P.BED", skillID);
        }
        else
        {
            result = j_sprintf_got(pBEDFname, "battle/skill/%04d_E.BED", skillID);
        }
        if (!(shdBitCHK(result) & 1))
        {
            j_sprintf_got(pAcbFname, "sound/skillse/%04d.acb", skillID);
        }
        else
        {
            j_sprintf_got(pAcbFname, "sound_ja/skillse/%04d.acb", skillID);
        }
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR33CreateSkillBEDEffectAndSEFilenameEPcS2_PNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
#endif

INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR9SortOrderEPNS_7PackageE);
char btl::boss::PROSECUTOR::IsChangeSkillExtensionAnimation(btl::Package *pkg, gfw::SmartPointer<btl::Action> spAction, u16 skillID)
{
    bool isEnemy;

    {
        gfw::SmartPointer<btl::Unit> spUnit(spAction->m_spUnit);
        isEnemy = datIsEnemy(spUnit->m_pWork);
    }
    if (!isEnemy)
    {
        return 0;
    }
    switch (skillID)
    {
    case 308:
    case 479:
    case 480:
    case 481:
    case 482:
    case 483:
    case 484:
    case 485:
    case 486:
    case 487:
        return 1;
    case 655:
        m_IsHit = 1;
        return 0;
    }
    return 0;
}

INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR29ChangeSkillExtensionAnimationEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR18GetSkillShotTimingEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR11GetBossFlagEv);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR15CalculateCameraEPNS_7PackageEPNS_16CameraControllerEf);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR17UnitUpdateControlEv);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR6UpdateElllli);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR21UpdateTrackedPackagesElP33btlBossProsecutorOnDamageWork_tag);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR22PlayInfoSupportCommandEPNS_7PackageEP30btlBossProsecutorResetWork_tag);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR14CreateCutsceneEP27btlBossProsecutorOnDead_tag);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR10GetEnemyIdEP30btlBossProsecutorEventUnit_tag);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR14PhaseBeginningEv);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR6UpdateEP32btlBossProsecutorEncountInfo_tag);
INCLUDE_ASM(_ZN3btl4boss10PROSECUTOR7SetRateEP28btlBossProsecutorRateCtx_tagf);
