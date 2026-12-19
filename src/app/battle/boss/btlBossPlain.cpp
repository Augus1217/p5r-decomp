#include "include_asm.h"
#include "app/battle/boss/btlBossPlain.h"

INCLUDE_ASM(_ZN12btlBossPlain10InitializeEPN3btl7PackageE);
INCLUDE_ASM(_ZN12btlBossPlain23CreateFormationFilenameEPN3btl7PackageE);

void btlBossPlain::Prepare()
{
}

void btlBossPlain::ClearUnitFlag()
{
}

INCLUDE_ASM(datCalcSupportRatio);
INCLUDE_ASM(_ZN12btlBossPlain11IsSkippableEv);
INCLUDE_ASM(_ZN12btlBossPlainD0Ev);

s64 btlBossPlain::IsTargetable()
{
    return 1;
}
