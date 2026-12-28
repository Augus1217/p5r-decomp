#include "include_asm.h"
#include "app/battle/voice/btlVoiceCharaSupport.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN20btlVoiceCharaSupportD0Ev);
void btlVoiceCharaSupport::PlayEncounterVoice(long a0, btl::Package* a1)
{
    s16 phase = m_Phase++;
    btlUnitVoicePlay((btlVoiceObject *)this, a1, (phase & 1) ? 29 : 30, 0);
}

void btlVoiceCharaSupport::PlayAmbushVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 29 : 30;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

INCLUDE_ASM(_ZN20btlVoiceCharaSupport14PlaySkillVoiceEPN3btl7PackageEl);
INCLUDE_ASM(_ZN20btlVoiceCharaSupport21PlaySkillVoiceFlaggedEPN3btl7PackageElc);
void btlVoiceCharaSupport::PlayAttackVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
}

void btlVoiceCharaSupport::PlayCriticalVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 15, 0);
}

void btlVoiceCharaSupport::OnTurnStart()
{
}

void btlVoiceCharaSupport::PlayDodgeVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 16, 0);
}

void btlVoiceCharaSupport::PlayDamageVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 17, 0);
}

void btlVoiceCharaSupport::PlayTurnVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void btlVoiceCharaSupport::OnTurnEnd()
{
}

void btlVoiceCharaSupport::OnActionEnd()
{
}

INCLUDE_ASM(_ZN20btlVoiceCharaSupport13PlayIdleVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN20btlVoiceCharaSupport16PlayIdleVoiceAltEv);
void btlVoiceCharaSupport::PlayHoldUpVoice(btl::Package* a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 20, 1);
}

void btlVoiceCharaSupport::OnVictory()
{
}

INCLUDE_ASM(_ZN20btlVoiceCharaSupport16PlayVictoryVoiceEv);
void btlVoiceCharaSupport::PlayRecoverVoice(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 21, 1);
}

void btlVoiceCharaSupport::PlayDownVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

INCLUDE_ASM(_ZN20btlVoiceCharaSupport18PlayRandomHitVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN20btlVoiceCharaSupport21PlayRandomHitVoiceAltEPN3btl7PackageE);
void btlVoiceCharaSupport::PlayGuardVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
}

void btlVoiceCharaSupport::OnBattleEnd()
{
}

void btlVoiceCharaSupport::OnEscape()
{
}

void btlVoiceCharaSupport::PlayEscapeVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

INCLUDE_ASM(_ZN20btlVoiceCharaSupport19TryPlayChatterVoiceEPN3btl7PackageE);

void btlVoiceCharaSupport::OnFinish()
{
}

INCLUDE_ASM(_ZN13gameBtlScriptD0Ev);
void gameBtlScript::HandleState(s32 a0, btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 5, 0);
}
