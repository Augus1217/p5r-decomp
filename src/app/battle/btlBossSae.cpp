#include "include_asm.h"
#include "app/battle/btlBossSae.h"
#include "app/data/datGlobal.h"
#include "app/battle/event/btlEventCutscene.h"

__attribute__((gnu_inline)) inline btl::Boss::~Boss()
{
}

btl::BossSae::~BossSae()
{
}

// D0 is emitted with the D1 definition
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
s32 btl::BossSae::GetStatus()
{
    return false;
}

bool btl::BossSae::IsFlag823(btlBossUnitFlagArg *a0)
{
    return reinterpret_cast<btlBossUnitFlagContext *>(a0)->flagId == 823;
}

INCLUDE_ASM(_ZN3btl7BossSae12OnDamageCalcEP23btlBossSaeDamageArg_tagP24btlBossSaeDamageArg2_tagPNS_6action11ParticipateE);
INCLUDE_ASM(_ZN3btl7BossSae15ExecEventScriptEPNS_7PackageEP22btlBossSaeEventArg_tag);
void btl::BossSae::OnIdle()
{
}

INCLUDE_ASM(_ZN3btl7BossSae19CreateEventCutsceneEP27btlBossSaeCutsceneParam_tag);
INCLUDE_ASM(_ZN3btl7BossSae16UpdateUnitStatusEP27btlBossSaeUnitListParam_tag);
s32 btl::BossSae::IsReady()
{
    return 1;
}

s32 btl::BossSae::IsBlocked()
{
    return false;
}

s32 btl::BossSae::IsHidden()
{
    return false;
}

s32 btl::BossSae::IsPaused()
{
    return false;
}

s32 btl::BossSae::IsFinished()
{
    return false;
}

s32 btl::BossSae::IsAlive()
{
    return 1;
}
