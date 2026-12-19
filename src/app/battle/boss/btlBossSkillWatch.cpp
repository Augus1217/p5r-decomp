#include "include_asm.h"
#include "app/battle/boss/btlBossSkillWatch.h"

INCLUDE_ASM(_ZN17btlBossSkillWatch10InitializeEPN3btl7PackageE);
INCLUDE_ASM(_ZN17btlBossSkillWatch23CreateFormationFilenameEPN3btl7PackageE);
INCLUDE_ASM(_ZN17btlBossSkillWatch13OnParticipateEP32btlBossSkillWatchParticipate_taglPN3btl6action11ParticipateE);
INCLUDE_ASM(_ZN17btlBossSkillWatch7PrepareEP28btlBossSkillWatchPrepare_tag);
INCLUDE_ASM(_ZN17btlBossSkillWatch11IsSkippableEv);
INCLUDE_ASM(_ZN17btlBossSkillWatch8GetValueEv);
INCLUDE_ASM(_ZN17btlBossSkillWatchD0Ev);
s64 btlBossSkillWatch::IsActive()
{
    return 1;
}
