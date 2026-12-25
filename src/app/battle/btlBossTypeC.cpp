#include "include_asm.h"
#include "app/battle/btlBossTypeC.h"

INCLUDE_ASM(_ZN3btl9BossTypeC10InitializeEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl9BossTypeC15CheckTargetUnitElP21btlBossActionData_tag);
INCLUDE_ASM(_ZN3btl9BossTypeC6IsBusyEv);
INCLUDE_ASM(_ZN3btl9BossTypeC11IsSkippableEv);
INCLUDE_ASM(_ZN3btl9BossTypeC11IsSuspendedEv);
INCLUDE_ASM(_ZN3btl9BossTypeC23ReleaseFormationEntriesEP24btlBossCReleaseState_tag);
INCLUDE_ASM(_ZN3btl9BossTypeC8GetPhaseEv);
INCLUDE_ASM(_ZN3btl9BossTypeC15FinalizeEntriesEP25btlBossCFinalizeState_tag);
INCLUDE_ASM(_ZN3btl9BossTypeCD0Ev);
s32 btl::BossTypeC::IsFinished()
{
    return 1;
}
