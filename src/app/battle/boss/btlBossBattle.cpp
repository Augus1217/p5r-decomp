#include "include_asm.h"
#include "app/battle/boss/btlBossBattle.h"
#include "app/resource/resrcApp.h"
#include "app/battle/btlAction_types.h"

INCLUDE_ASM(_ZN13btlBossBattle11SetupBattleEPN3btl7PackageE);
bool btlBossBattle::IsInitialized()
{
    return m_bInitialized;
}

void btlBossBattle::Initialize(btl::Package *pkg)
{
    reinterpret_cast<btl::Boss *>(this)->btl::Boss::Initialize(pkg);
    pkg->m_Flags.LookAt = 0;
    pkg->m_Flags.Launcher = 0;
    m_State = 0;
}

INCLUDE_ASM(_ZN13btlBossBattle9SortOrderEPN3btl7PackageEP19btlBossUnitList_tag);
void btlBossBattle::OnUpdate()
{
}

INCLUDE_ASM(_ZN13btlBossBattle15BuildTargetListElP21btlBossActionData_tag);
INCLUDE_ASM(_ZN13btlBossBattle14HasValidTargetElP21btlAISelectAnchor_tag);
bool btlBossBattle::IsTargetValid()
{
    return false;
}

void btlBossBattle::ClearTargets()
{
}

#ifdef NON_MATCHING
// 1/2 words differ
f64 btlBossBattle::GetTargetRate()
{
    return 0.0f;
}
#else
INCLUDE_ASM(_ZN13btlBossBattle13GetTargetRateEv);
#endif

void btlBossBattle::OnReset()
{
}

INCLUDE_ASM(_ZN13btlBossBattle14AddTargetFlagsElP23btlBossFlagQueryArg_tagj);
INCLUDE_ASM(_ZN13btlBossBattle14GetTargetCountEv);
INCLUDE_ASM(_ZN13btlBossBattle14GetTargetLimitEv);
INCLUDE_ASM(_ZN13btlBossBattle13IsEnemyTargetEP25btlBossTargetQueryArg_tag);
INCLUDE_ASM(_ZN13btlBossBattle17GetTargetPriorityElP25btlBossResultQueryArg_tag);
INCLUDE_ASM(_ZN13btlBossBattle17PlayEventCutsceneEP22btlBossCutsceneArg_tag);
void btlBossBattle::OnDefeated()
{
    m_State = 1;
}

#ifdef NON_MATCHING
// 10/25 words differ
void btlBossBattle::HideModel()
{
    if (m_State >= 1)
    {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, 62, 78, -1, -1);
        if (pUnit != nullptr)
        {
            bool visible = appResrcGetVisible_1(pUnit) & 1;
            if (visible)
            {
                appResrcSetVisible(pUnit, 0);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 10/25 words differ
void btlBossBattle::HideModel()
{
    if (m_State >= 1)
    {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, 62, 78, -1, -1);
        if (pUnit != nullptr)
        {
            if (appResrcGetVisible_1(pUnit) & 1)
            {
                appResrcSetVisible(pUnit, 0);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 10/25 words differ
void btlBossBattle::HideModel()
{
    appResrcUnit *pUnit;

    if (m_State >= 1 && (pUnit = appResrcSearchCustom(13, -1, 62, 78, -1, -1)) != nullptr &&
        (appResrcGetVisible_1(pUnit) & 1))
    {
        appResrcSetVisible(pUnit, 0);
    }
}
#else
INCLUDE_ASM(_ZN13btlBossBattle9HideModelEv);
#endif

#endif

#endif

INCLUDE_ASM(_ZN13btlBossBattle11MatchTargetEP19btlBossMatchArg_tag);
INCLUDE_ASM(_ZN13btlBossBattleD0Ev);
INCLUDE_ASM(_ZN13btlBossBattle15GetTargetResultEv);
