#include "include_asm.h"
#include "app/battle/boss/btlBossNormal.h"
#include "app/battle/btlAction_types.h"
#include "app/data/datGlobal.h"

#ifdef NON_MATCHING
// 5/20 words differ
void btlBossNormal::Initialize(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::Initialize(pkg);
    datSetFlag(0x300000CF, 1);
    m_bChecked = 0;
    pkg->m_Flags.m_unkEncount = 2 | pkg->m_Flags.m_unkEncount;
}

#else
#ifdef NON_MATCHING
// 5/20 words differ
void btlBossNormal::Initialize(btl::Package *pkg)
{
    btl::Boss::Initialize(pkg);
    datSetFlag(0x300000CF, 1);
    m_bChecked = 0;
    pkg->m_Flags.m_unkEncount = 2 | pkg->m_Flags.m_unkEncount;
}
#else
INCLUDE_ASM(_ZN13btlBossNormal10InitializeEPN3btl7PackageE);
#endif

#endif

void btlBossNormal::CreateFormationFilename(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::CreateFormationFilename(pkg);
    pkg->m_Flags.m_unkEncount &= ~2;
}

INCLUDE_ASM(_ZN13btlBossNormal15ResetUnitStatesEP22btlBossUnitListArg_tag);
INCLUDE_ASM(_ZN13btlBossNormal14SelectAITargetElP24btlBossActionContext_tag);
INCLUDE_ASM(_ZN13btlBossNormal21SelectAITargetDefaultEv);
INCLUDE_ASM(_ZN13btlBossNormal9IsSkippedEv);
INCLUDE_ASM(_ZN13btlBossNormal7GetFlagEv);

s64 btlBossNormal::CanExecute()
{
    return 1;
}

INCLUDE_ASM(_ZN13btlBossNormal10IsFinishedEv);

s64 btlBossNormal::IsValid()
{
    return 1;
}

INCLUDE_ASM(_ZN13btlBossNormal20CheckTargetConditionEP19btlBossCheckArg_tagP25btlBossCheckTargetArg_tag);
INCLUDE_ASM(_ZN13btlBossNormalD0Ev);

s64 btlBossNormal::IsActive()
{
    return 1;
}
