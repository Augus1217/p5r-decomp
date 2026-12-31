#include "include_asm.h"
#include "app/battle/boss/btlBossFormation.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlUnit.h"
#include "app/data/datUnit.h"

void btlBossFormation::Initialize(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::Initialize(pkg);
    m_IsBusy = 0;
    m_IsOpened = 0;
    m_IsClosed = 0;
    pkg->m_Flags.m_unkEncount |= 2;
}


void btlBossFormation::CreateFormationFilename(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::CreateFormationFilename(pkg);
    pkg->m_Flags.m_unkEncount &= ~2;
}

INCLUDE_ASM(_ZN16btlBossFormation11CreateActorElP21btlBossActionData_tag);
void btlBossFormation::OnReset()
{
}

INCLUDE_ASM(_ZN16btlBossFormation13ExecuteScriptEPN3btl7PackageEP24btlBossScriptContext_tag);
INCLUDE_ASM(_ZN16btlBossFormation11StartScriptEPN3btl7PackageEP24btlBossScriptContext_tag);
INCLUDE_ASM(_ZN16btlBossFormation9EndScriptEPN3btl7PackageEP24btlBossScriptContext_tag);
INCLUDE_ASM(_ZN16btlBossFormation9SyncStateEP20btlBossSyncOwner_tag);
INCLUDE_ASM(_ZN16btlBossFormation10ApplyParamEP21btlBossParamOwner_tagP24btlBossActionContext_tag);
bool btlBossFormation::SetupActor(btlBossSetupOwner *pOwner, btlBossActionData *pData)
{
    btl::Action *pAction = reinterpret_cast<btl::Action *>(pData);
    if (pOwner->enabled != 0)
    {
        return false;
    }
    {
        gfw::SmartPointer<btl::Unit> spUnit(pAction->m_spUnit);
        if (datGetID(spUnit.m_p->m_pWork) == 2)
        {
            return true;
        }
    }
    if (pOwner->enabled != 0)
    {
        return false;
    }
    gfw::SmartPointer<btl::Unit> spUnit(pAction->m_spUnit);
    return datGetID(spUnit.m_p->m_pWork) == 3;
}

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
s64 btlBossFormation::GetId()
{
    return 12;
}

INCLUDE_ASM(_ZN16btlBossFormation8IsActiveEv);
