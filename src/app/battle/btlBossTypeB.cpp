#include "include_asm.h"
#include "app/battle/btlBossTypeB.h"

INCLUDE_ASM(_ZN3btl9BossTypeB14ReleaseEntriesEP24btlBossBReleaseState_tag);
s32 btl::BossTypeB::IsSkippable()
{
    return false;
}

s32 btl::BossTypeB::IsHeroTarget()
{
    return 1;
}

s32 btl::BossTypeB::IsPending()
{
    return false;
}

s32 btl::BossTypeB::IsSuspended()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9BossTypeB11CheckUnitIdEP19btlBossBIdState_tag);
INCLUDE_ASM(_ZN3btl9BossTypeB15FinalizeEntriesEP25btlBossBFinalizeState_tag);
INCLUDE_ASM(_ZN3btl9BossTypeBD0Ev);
s32 btl::BossTypeB::IsFinished()
{
    return 1;
}
