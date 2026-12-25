#include "include_asm.h"
#include "app/battle/voice/btlVoiceParty.h"
#include "app/battle/btlSoundBoss.h"
#include "app/data/datTable.h"
#include "app/battle/btlUnit.h"

INCLUDE_ASM(_ZN13btlVoicePartyD0Ev);
#ifdef NON_MATCHING
// 9/9 words differ
void btlVoiceParty::PlayVoiceOnAction(s32 a0, btl::Package *a3)
{
    u32 voice = 21;
    if (a0 == 7) {
        voice = 24;
    }
    if (a0 == 2) {
        voice = 24;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, a3, voice, 0);
}
#else
INCLUDE_ASM(_ZN13btlVoiceParty17PlayVoiceOnActionEiPN3btl7PackageE);
#endif

void btlVoiceParty::PlayVoiceOnSelectTarget(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 23, 0);
}

void btlVoiceParty::PlayVoiceOnOneMore(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 1007, 0);
}

void btlVoiceParty::PlayVoiceOnAllOutAttack(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 1008, 0);
}

void btlVoiceParty::PlayVoiceOnBatonPass(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 103, 0);
}

void btlVoiceParty::PlayVoiceOnTurnStart(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 22, 0);
}

INCLUDE_ASM(_ZN13btlVoiceParty20PlayVoiceOnSkillCastEPN3btl7PackageEtc);
INCLUDE_ASM(_ZN13btlVoiceParty19PlayVoiceOnSkillUseEPN3btl7PackageEtcc);

void btlVoiceParty::PlayVoiceOnGuard()
{
}

INCLUDE_ASM(_ZN13btlVoiceParty24PlayVoiceOnSupportResultEPN3btl7PackageE);
INCLUDE_ASM(_ZN13btlVoiceParty25PlayVoiceOnEncounterStartEPN3btl7PackageE);

void btlVoiceParty::PlayVoiceOnDodge()
{
}

void btlVoiceParty::PlayVoiceOnMiss()
{
}

void btlVoiceParty::PlayVoiceOnHit(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 31, 0);
}

void btlVoiceParty::PlayVoiceOnCritical(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 25, 0);
}

void btlVoiceParty::PlayVoiceOnWeaknessHit(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 62, 0);
}

void btlVoiceParty::PlayVoiceOnRevive()
{
}

INCLUDE_ASM(_ZN13btlVoiceParty17PlayVoiceOnDamageEPN3btl7PackageE);
INCLUDE_ASM(_ZN13btlVoiceParty24PlayVoiceOnDamageDefaultEv);
INCLUDE_ASM(_ZN13btlVoiceParty22PlayVoiceOnDamageLightEPN3btl7PackageE);
INCLUDE_ASM(_ZN13btlVoiceParty22PlayVoiceOnDamageHeavyEPN3btl7PackageE);

void btlVoiceParty::PlayVoiceOnKnockdown()
{
}

void btlVoiceParty::PlayVoiceOnDown(btl::Package *a0)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 38, 1);
}

void btlVoiceParty::PlayVoiceOnEncounterAdvantage(btl::Package *a0)
{
    if (a0->m_Flags.m_unkEncount & 0x80) {
        return;
    }
    if (datEncountGetTable(a0->m_EncountType)->flags & 0x120) {
        return;
    }
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 51, 1);
}

void btlVoiceParty::PlayVoiceOnEncounterDisadvantage(btl::Package *a0)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 102, 1);
}

INCLUDE_ASM(_ZN13btlVoiceParty27PlayVoiceOnBadStatusInflictEPN3btl7PackageEi);
void btlVoiceParty::PlayVoiceOnItemUse(btl::Package *a0)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 5, 0);
}

void btlVoiceParty::PlayVoiceOnItemHeal(btl::Package *a0)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 6, 0);
}

void btlVoiceParty::PlayVoiceOnEscapeSuccess(btl::Package *a0)
{
    if (a0->m_Flags.m_unkEncount & 0x80) {
        return;
    }
    if (datEncountGetTable(a0->m_EncountType)->flags & 0x120) {
        return;
    }
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 1, 0);
}

void btlVoiceParty::PlayVoiceOnEscapeFail(btl::Package *a0)
{
    if (a0->m_Flags.m_unkEncount & 0x80) {
        return;
    }
    if (datEncountGetTable(a0->m_EncountType)->flags & 0x120) {
        return;
    }
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 2, 0);
}

void btlVoiceParty::PlayVoiceOnEscapeTry(btl::Package *a0)
{
    if (a0->m_Flags.m_unkEncount & 0x80) {
        return;
    }
    if (datEncountGetTable(a0->m_EncountType)->flags & 0x120) {
        return;
    }
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 4, 0);
}

INCLUDE_ASM(_ZN13btlVoiceParty20PlayVoiceOnBadStatusEPN3btl7PackageE);
void btlVoiceParty::PlayVoiceOnSwapIn(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 104, 0);
}

void btlVoiceParty::PlayVoiceOnGuardBreak(btl::Package *a0)
{
    if (a0->m_Flags.m_unkEncount & 0x80) {
        return;
    }
    if (datEncountGetTable(a0->m_EncountType)->flags & 0x120) {
        return;
    }
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 3, 0);
}

void btlVoiceParty::PlayVoiceOnTalk(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 34, 0);
}

void btlVoiceParty::PlayVoiceOnNegotiate(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 35, 0);
}

void btlVoiceParty::PlayVoiceOnHold(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 33, 0);
}

void btlVoiceParty::PlayVoiceOnCheer(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 52, 0);
}

void btlVoiceParty::PlayVoiceOnTease(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 53, 0);
}
