#include "include_asm.h"
#include "app/battle/btlBossTypeA.h"
#include "app/battle/btlUnit.h"
#include "app/data/datUnit.h"
#include "app/battle/event/btlEventCutscene.h"

#ifdef NON_MATCHING
// 4/14 words differ
void btl::BossTypeA::Initialize(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::Initialize(pkg);
    pkg->m_Flags.m_unkEncount = pkg->m_Flags.m_unkEncount | 2;
}
#else
INCLUDE_ASM(_ZN3btl9BossTypeA10InitializeEPNS_7PackageE);
#endif

void btl::BossTypeA::CreateFormationFilename(btl::Package* pkg)
{
    ((btl::Boss *)this)->btl::Boss::CreateFormationFilename(pkg);
    pkg->m_Flags.m_unkEncount &= ~2;
}

INCLUDE_ASM(_ZN3btl9BossTypeA14ReleaseEntriesEP23btlBossReleaseState_tag);
s32 btl::BossTypeA::IsSkippable()
{
    return false;
}

bool btl::BossTypeA::IsHeroTarget(s64 pkg, btlBossActionData *spAction)
{
    btl::Action *pAction = reinterpret_cast<btl::Action *>(spAction);
    gfw::SmartPointer<btl::Unit> spUnit(pAction->m_spUnit);
    return datIsHero(spUnit->m_pWork) & 1;
}

__attribute__((gnu_inline)) inline btl::Boss::~Boss()
{
}

btl::BossTypeA::~BossTypeA()
{
}

s64 btl::BossTypeA::IsActive()
{
    return 1;
}

s32 btl::BossTypeA::IsFinished()
{
    return 1;
}
