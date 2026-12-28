#include "include_asm.h"
#include "app/battle/boss/btlBossPlain.h"
#include "app/battle/btlAction_types.h"

void btlBossPlain::Initialize(btl::Package* pkg)
{
    ((btl::Boss *)this)->btl::Boss::Initialize(pkg);
    pkg->m_Flags.m_unkEncount = 2 | pkg->m_Flags.m_unkEncount;
}

void btlBossPlain::CreateFormationFilename(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::CreateFormationFilename(pkg);
    pkg->m_Flags.m_unkEncount &= ~2;
}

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
