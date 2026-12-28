#include "include_asm.h"
#include "app/battle/btlBossTypeC.h"

INCLUDE_ASM(_ZN3btl9BossTypeC10InitializeEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl9BossTypeC15CheckTargetUnitElP21btlBossActionData_tag);
s32 btl::BossTypeC::IsBusy()
{
    return false;
}

s32 btl::BossTypeC::IsSkippable()
{
    return false;
}

s32 btl::BossTypeC::IsSuspended()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9BossTypeC23ReleaseFormationEntriesEP24btlBossCReleaseState_tag);
INCLUDE_ASM(_ZN3btl9BossTypeC8GetPhaseEv);
INCLUDE_ASM(_ZN3btl9BossTypeC15FinalizeEntriesEP25btlBossCFinalizeState_tag);
INCLUDE_ASM(_ZN3btl9BossTypeCD0Ev);
s32 btl::BossTypeC::IsFinished()
{
    return 1;
}
