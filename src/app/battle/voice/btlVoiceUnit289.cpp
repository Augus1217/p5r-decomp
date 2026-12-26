#include "include_asm.h"
#include "app/battle/voice/btlVoiceUnit289.h"
#include "app/battle/btlSoundBoss.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(_ZN15btlVoiceUnit289D0Ev);
INCLUDE_ASM(_ZN15btlVoiceUnit28910StartVoiceElPN3btl7PackageE);
void btlVoiceUnit289::EndVoice(btl::Package *pPackage)
{
    u32 voiceId = 2;

    if (datGetID((datUnit *)m_pEntry->pFlags) == 289) {
        voiceId = 28;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void btlVoiceUnit289::PlayVoiceBySkill(btl::Package *pPackage)
{
    u32 voiceId = 3;

    if (datGetID((datUnit *)m_pEntry->pFlags) == 289) {
        voiceId = 28;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

INCLUDE_ASM(_ZN15btlVoiceUnit28920PlayVoiceBySkillFlagEllc);

void btlVoiceUnit289::OnBegin()
{
}

void btlVoiceUnit289::OnEnd()
{
}

void btlVoiceUnit289::OnCancel()
{
}

void btlVoiceUnit289::OnHit()
{
}

void btlVoiceUnit289::OnGuard()
{
}

void btlVoiceUnit289::OnDodge()
{
}

void btlVoiceUnit289::OnDown()
{
}

void btlVoiceUnit289::OnRevive()
{
}

void btlVoiceUnit289::OnEscape()
{
}

void btlVoiceUnit289::PlayVoiceAction(btl::Package *pPackage)
{
    u32 voiceId = 18;

    if (datGetID((datUnit *)m_pEntry->pFlags) == 289) {
        voiceId = 32;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

void btlVoiceUnit289::PlayVoiceSkill(btl::Package *pPackage)
{
    u32 voiceId = 18;

    if (datGetID((datUnit *)m_pEntry->pFlags) == 289) {
        voiceId = 32;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

void btlVoiceUnit289::PlayVoiceItem(btl::Package *pPackage)
{
    u32 voiceId = 18;

    if (datGetID((datUnit *)m_pEntry->pFlags) == 289) {
        voiceId = 32;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

void btlVoiceUnit289::OnItemEnd()
{
}

void btlVoiceUnit289::PlayVoiceGuard(btl::Package *pPackage)
{
    u32 voiceId = 21;

    if (datGetID((datUnit *)m_pEntry->pFlags) == 289) {
        voiceId = 34;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

void btlVoiceUnit289::PlayVoiceDamage(btl::Package *pPackage)
{
    u32 voiceId = 22;

    if (datGetID((datUnit *)m_pEntry->pFlags) == 289) {
        voiceId = 31;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void btlVoiceUnit289::PlayVoiceDown(btl::Package *pPackage)
{
    u32 voiceId = 18;

    if (datGetID((datUnit *)m_pEntry->pFlags) == 289) {
        voiceId = 32;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

void btlVoiceUnit289::PlayVoiceWin(btl::Package *pPackage)
{
    u32 voiceId = 18;

    if (datGetID((datUnit *)m_pEntry->pFlags) == 289) {
        voiceId = 32;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

void btlVoiceUnit289::PlayVoiceEscape(btl::Package *pPackage)
{
    u32 voiceId = 24;

    if (datGetID((datUnit *)m_pEntry->pFlags) == 289) {
        voiceId = 35;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void btlVoiceUnit289::OnTurnStart()
{
}

void btlVoiceUnit289::OnTurnEnd()
{
}

void btlVoiceUnit289::OnRoundStart()
{
}

INCLUDE_ASM(_ZN15btlVoiceUnit28910OnRoundEndEv);

void btlVoiceUnit289::OnPhaseChange()
{
}

void btlVoiceUnit289::OnTalk()
{
}

void btlVoiceUnit289::OnNegotiate()
{
}

void btlVoiceUnit289::OnHoldUp()
{
}

void btlVoiceUnit289::OnBatonPass()
{
}

void btlVoiceUnit289::OnAllOutAttack()
{
}

void btlVoiceUnit289::OnFinish()
{
}

void btlVoiceUnit289::OnTechnical()
{
}

void btlVoiceUnit289::OnCritical()
{
}

void btlVoiceUnit289::OnWeakness()
{
}

void btlVoiceUnit289::OnResist()
{
}

void btlVoiceUnit289::OnNullify()
{
}

void btlVoiceUnit289::OnAbsorb()
{
}
