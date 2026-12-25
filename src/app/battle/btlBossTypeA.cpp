#include "include_asm.h"
#include "app/battle/btlBossTypeA.h"

INCLUDE_ASM(_ZN3btl9BossTypeA10InitializeEPNS_7PackageE);
void btl::BossTypeA::CreateFormationFilename(btl::Package* pkg)
{
    ((btl::Boss *)this)->btl::Boss::CreateFormationFilename(pkg);
    pkg->m_Flags.m_unkEncount &= ~2;
}

INCLUDE_ASM(_ZN3btl9BossTypeA14ReleaseEntriesEP23btlBossReleaseState_tag);
INCLUDE_ASM(_ZN3btl9BossTypeA11IsSkippableEv);
INCLUDE_ASM(_ZN3btl9BossTypeA12IsHeroTargetElP21btlBossActionData_tag);
INCLUDE_ASM(_ZN3btl9BossTypeAD0Ev);
s64 btl::BossTypeA::IsActive()
{
    return 1;
}

s64 btl::BossTypeA::IsFinished()
{
    return 1;
}
