#include "include_asm.h"
#include "app/battle/btlBossSae.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN3btl7BossSaeD1Ev);
INCLUDE_ASM(_ZN3btl7BossSaeD0Ev);
#ifdef NON_MATCHING
// 21/37 words differ
void btl::BossSae::Initialize(btl::Package *pkg)
{
    btl::Boss::Initialize(pkg);
    datSetFlag(0x3000000A, 0);
    pkg->m_Flags.LookAt = 0;
    pkg->m_Flags.m_unkEncount |= 2;
    if (pkg->m_EncountType == 832)
    {
        pkg->m_Flags.LookAt = 0;
        pkg->m_Flags.Launcher = 0;
        *(s16 *)&m_bLatch = 0;
    }
    pkg->m_Flags.ShakeCamera = 0;
    pkg->m_Flags.m_unkDebug |= 0x20;
    m_StepNum = 0;
}
#else
INCLUDE_ASM(_ZN3btl7BossSae10InitializeEPNS_7PackageE);
#endif

void btl::BossSae::CreateFormationFilename(btl::Package *pkg)
{
    btl::Boss::CreateFormationFilename(pkg);
    pkg->m_Flags.m_unkDebug &= ~0x20;
    if (pkg->m_EncountType == 823)
    {
        datSetFlag(0x3000000A, 1);
    }
    pkg->m_Flags.m_unkEncount &= ~2;
}

INCLUDE_ASM(_ZN3btl7BossSae9SortOrderEP14btlBossSortArgP19btlBossUnitList_tag);
INCLUDE_ASM(_ZN3btl7BossSae16OnEnemyTurnStartEP23btlBossSaeTurnParam_tag);
INCLUDE_ASM(_ZN3btl7BossSae13OnParticipateElPNS_6action11ParticipateE);
INCLUDE_ASM(_ZN3btl7BossSae9IsTurnEndEP23btlBossSaeTurnParam_tagPNS_6action11ParticipateE);
INCLUDE_ASM(_ZN3btl7BossSae12SelectActionElP24btlBossActionContext_tag);
INCLUDE_ASM(_ZN3btl7BossSae9GetStatusEv);
bool btl::BossSae::IsFlag823(btlBossUnitFlagArg *a0)
{
    return reinterpret_cast<btlBossUnitFlagContext *>(a0)->flagId == 823;
}

INCLUDE_ASM(_ZN3btl7BossSae12OnDamageCalcEP23btlBossSaeDamageArg_tagP24btlBossSaeDamageArg2_tagPNS_6action11ParticipateE);
INCLUDE_ASM(_ZN3btl7BossSae15ExecEventScriptEPNS_7PackageEP22btlBossSaeEventArg_tag);
INCLUDE_ASM(_ZN3btl7BossSae6OnIdleEv);
INCLUDE_ASM(_ZN3btl7BossSae19CreateEventCutsceneEP27btlBossSaeCutsceneParam_tag);
INCLUDE_ASM(_ZN3btl7BossSae16UpdateUnitStatusEP27btlBossSaeUnitListParam_tag);
s64 btl::BossSae::IsReady()
{
    return 1;
}

INCLUDE_ASM(_ZN3btl7BossSae9IsBlockedEv);
INCLUDE_ASM(_ZN3btl7BossSae8IsHiddenEv);
INCLUDE_ASM(_ZN3btl7BossSae8IsPausedEv);
INCLUDE_ASM(_ZN3btl7BossSae10IsFinishedEv);
s64 btl::BossSae::IsAlive()
{
    return 1;
}
