#include "include_asm.h"
#include "app/battle/boss/btlBossPlain.h"

INCLUDE_ASM(_ZN12btlBossPlain10InitializeEP20btlBossPlainInit_tag); // void btlBossPlain::Initialize(btlBossPlain *this, btlBossPlainInit *arg)
INCLUDE_ASM(_ZN12btlBossPlain23CreateFormationFilenameEP25btlBossPlainFormation_tagPN3btl7PackageE); // void btlBossPlain::CreateFormationFilename(btlBossPlain *this, btlBossPlainFormation *arg, btl::Package *pkg)
void btlBossPlain::Prepare()
{
}
void btlBossPlain::ClearUnitFlag()
{
}
INCLUDE_ASM(datCalcSupportRatio); // __int64 datCalcSupportRatio(btlSupportRatioState *, btlSupportRatioPackage *, btlBossActionData *)
INCLUDE_ASM(_ZN12btlBossPlain11IsSkippableEv); // __int64 btlBossPlain::IsSkippable(btlBossPlain *this)
INCLUDE_ASM(_ZN12btlBossPlainD0Ev); // void btlBossPlain::~btlBossPlain(btlBossCleanupObject *)
s64 btlBossPlain::IsTargetable()
{
    return 1;
}
