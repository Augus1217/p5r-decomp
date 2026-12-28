#include "include_asm.h"
#include "app/battle/boss/btlBossFormationLite.h"
#include "app/data/datGlobal.h"
#include "app/battle/btlAction_types.h"

void btlBossFormationLite::Initialize(btl::Package* pkg)
{
    ((btl::Boss *)this)->btl::Boss::Initialize(pkg);
    pkg->m_Flags.m_unkEncount = pkg->m_Flags.m_unkEncount | 2;
}

void btlBossFormationLite::CreateFormationFilename(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::CreateFormationFilename(pkg);
    pkg->m_Flags.m_unkDebug &= ~0x800;
    datUnit *unit = datGetPlayerUnit(3);
    unit->flags &= ~0x20;
    pkg->m_Flags.m_unkEncount &= ~2;
}

s64 btlBossFormationLite::GetType()
{
    return 1;
}

void btlBossFormationLite::OnReset()
{
    datUnit *unit = datGetPlayerUnit(3);
    unit->flags |= 0x20;
}

void btlBossFormationLite::StartScript()
{
}

INCLUDE_ASM(_ZN20btlBossFormationLite9EndScriptEP23btlBossEndOwnerLite_tagP21btlBossActionData_tag);
INCLUDE_ASM(_ZN20btlBossFormationLite12ApplyCommandEP27btlBossCommandOwnerLite_taglP24btlBossActionContext_tag);
INCLUDE_ASM(_ZN20btlBossFormationLite10SetupActorEv);
INCLUDE_ASM(_ZN20btlBossFormationLite9SyncStateEP24btlBossSyncOwnerLite_tag);
INCLUDE_ASM(_ZN20btlBossFormationLite7GetFlagEv);
INCLUDE_ASM(_ZN20btlBossFormationLiteD0Ev);
INCLUDE_ASM(_ZN20btlBossFormationLite8GetCountEv);
