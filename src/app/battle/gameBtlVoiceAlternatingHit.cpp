#include "include_asm.h"
#include "app/battle/gameBtlVoiceAlternatingHit.h"
#include "app/battle/btlSoundBoss.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(_ZN26gameBtlVoiceAlternatingHitD0Ev);
INCLUDE_ASM(_ZN26gameBtlVoiceAlternatingHit18PlayEncounterVoiceElPN3btl7PackageE);
void gameBtlVoiceAlternatingHit::PlayAdvantageVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 2 : 2 + 1;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void gameBtlVoiceAlternatingHit::PlayStatusVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 2 : 2 + 1;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

INCLUDE_ASM(_ZN26gameBtlVoiceAlternatingHit22PlayStatusVoiceFlaggedEllc);
void gameBtlVoiceAlternatingHit::PlayHitVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
}

void gameBtlVoiceAlternatingHit::PlayHeavyHitVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 15, 0);
}

void gameBtlVoiceAlternatingHit::OnHitEnd()
{
}

void gameBtlVoiceAlternatingHit::PlayWeakVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 16, 0);
}

void gameBtlVoiceAlternatingHit::PlayResistVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 17, 0);
}

void gameBtlVoiceAlternatingHit::PlayCriticalVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 12 + 1;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void gameBtlVoiceAlternatingHit::OnCriticalEnd()
{
}

void gameBtlVoiceAlternatingHit::OnTurnEnd()
{
}

INCLUDE_ASM(_ZN26gameBtlVoiceAlternatingHit21PlayAttackVoiceRandomEPN3btl7PackageE);
INCLUDE_ASM(_ZN26gameBtlVoiceAlternatingHit18TryPlayAttackVoiceEv);
INCLUDE_ASM(_ZN26gameBtlVoiceAlternatingHit18PlayAttackVoiceAltEPN3btl7PackageE);

void gameBtlVoiceAlternatingHit::OnAttackEnd()
{
}

INCLUDE_ASM(_ZN26gameBtlVoiceAlternatingHit21TryPlayAttackVoiceAltEv);
void gameBtlVoiceAlternatingHit::PlayAllOutVoice(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 21, 1);
}

void gameBtlVoiceAlternatingHit::PlayDownVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 22 + 1;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

INCLUDE_ASM(_ZN26gameBtlVoiceAlternatingHit14PlayDodgeVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN26gameBtlVoiceAlternatingHit14PlayGuardVoiceEPN3btl7PackageE);
void gameBtlVoiceAlternatingHit::PlayDefeatVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
}

void gameBtlVoiceAlternatingHit::OnDefeatEnd()
{
}

void gameBtlVoiceAlternatingHit::OnRetreat()
{
}

void gameBtlVoiceAlternatingHit::PlayJoinVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

INCLUDE_ASM(_ZN26gameBtlVoiceAlternatingHit17TryPlayDyingVoiceEPN3btl7PackageE);

void gameBtlVoiceAlternatingHit::OnVoiceEnd()
{
}

void gameBtlVoiceAlternatingHit::PlayEntryVoice(btl::Package *pPackage)
{
    u32 voiceId = datGetID((datUnit *)m_pEntry->pFlags) == 523 ? 4 : 5;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}
