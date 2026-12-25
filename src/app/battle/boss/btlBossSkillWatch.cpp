#include "include_asm.h"
#include "app/battle/boss/btlBossSkillWatch.h"
#include "app/battle/btlAction_types.h"

void btlBossSkillWatch::Initialize(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::Initialize(pkg);
    pkg->m_Flags.LookAt = 0;
    pkg->m_Flags.m_unkEncount |= 2;
    m_bReacted = 0;
}


void btlBossSkillWatch::CreateFormationFilename(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::CreateFormationFilename(pkg);
    pkg->m_Flags.m_unkEncount &= ~2;
}

INCLUDE_ASM(_ZN17btlBossSkillWatch13OnParticipateEP32btlBossSkillWatchParticipate_taglPN3btl6action11ParticipateE);
INCLUDE_ASM(_ZN17btlBossSkillWatch7PrepareEP28btlBossSkillWatchPrepare_tag);
INCLUDE_ASM(_ZN17btlBossSkillWatch11IsSkippableEv);
INCLUDE_ASM(_ZN17btlBossSkillWatch8GetValueEv);
INCLUDE_ASM(_ZN17btlBossSkillWatchD0Ev);
s64 btlBossSkillWatch::IsActive()
{
    return 1;
}
