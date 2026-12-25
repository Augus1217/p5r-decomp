#include "include_asm.h"
#include "app/battle/boss/btlBossFormation.h"
#include "app/battle/btlAction_types.h"

#ifdef NON_MATCHING
// 5/17 words differ
void btlBossFormation::Initialize(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::Initialize(pkg);
    m_IsBusy = 0;
    m_IsOpened = 0;
    m_IsClosed = 0;
    pkg->m_Flags.m_unkEncount |= 2;
}

#else
#ifdef NON_MATCHING
// 5/17 words differ
void btlBossFormation::Initialize(btl::Package *pkg)
{
    btl::Boss::Initialize(pkg);
    m_IsBusy = 0;
    m_IsOpened = 0;
    m_IsClosed = 0;
    pkg->m_Flags.m_unkEncount |= 2;
}
#else
INCLUDE_ASM(_ZN16btlBossFormation10InitializeEPN3btl7PackageE);
#endif

#endif

void btlBossFormation::CreateFormationFilename(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::CreateFormationFilename(pkg);
    pkg->m_Flags.m_unkEncount &= ~2;
}

INCLUDE_ASM(_ZN16btlBossFormation11CreateActorElP21btlBossActionData_tag);
INCLUDE_ASM(_ZN16btlBossFormation7OnResetEv);
INCLUDE_ASM(_ZN16btlBossFormation13ExecuteScriptEPN3btl7PackageEP24btlBossScriptContext_tag);
INCLUDE_ASM(_ZN16btlBossFormation11StartScriptEPN3btl7PackageEP24btlBossScriptContext_tag);
INCLUDE_ASM(_ZN16btlBossFormation9EndScriptEPN3btl7PackageEP24btlBossScriptContext_tag);
INCLUDE_ASM(_ZN16btlBossFormation9SyncStateEP20btlBossSyncOwner_tag);
INCLUDE_ASM(_ZN16btlBossFormation10ApplyParamEP21btlBossParamOwner_tagP24btlBossActionContext_tag);
INCLUDE_ASM(_ZN16btlBossFormation10SetupActorEP21btlBossSetupOwner_tagP21btlBossActionData_tag);
INCLUDE_ASM(_ZN16btlBossFormation12ApplyCommandEP23btlBossCommandOwner_tagP25btlBossCommandContext_tagP24btlBossActionContext_tag);
bool btlBossFormation::ResetState(btlBossResetOwner *owner)
{
    if (owner->active == 0)
    {
        if (m_IsBusy != 0)
        {
            return true;
        }
    }
    return false;
}

INCLUDE_ASM(_ZN16btlBossFormationD0Ev);
INCLUDE_ASM(_ZN16btlBossFormation8GetCountEv);
INCLUDE_ASM(_ZN16btlBossFormation5GetIdEv);
INCLUDE_ASM(_ZN16btlBossFormation8IsActiveEv);
