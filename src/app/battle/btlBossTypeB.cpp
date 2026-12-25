#include "include_asm.h"
#include "app/battle/btlBossTypeB.h"

INCLUDE_ASM(_ZN3btl9BossTypeB14ReleaseEntriesEP24btlBossBReleaseState_tag);
INCLUDE_ASM(_ZN3btl9BossTypeB11IsSkippableEv);
s32 btl::BossTypeB::IsHeroTarget()
{
    return 1;
}

INCLUDE_ASM(_ZN3btl9BossTypeB9IsPendingEv);
INCLUDE_ASM(_ZN3btl9BossTypeB11IsSuspendedEv);
INCLUDE_ASM(_ZN3btl9BossTypeB11CheckUnitIdEP19btlBossBIdState_tag);
INCLUDE_ASM(_ZN3btl9BossTypeB15FinalizeEntriesEP25btlBossBFinalizeState_tag);
INCLUDE_ASM(_ZN3btl9BossTypeBD0Ev);
s32 btl::BossTypeB::IsFinished()
{
    return 1;
}
