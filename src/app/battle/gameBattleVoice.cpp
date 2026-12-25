#include "include_asm.h"
#include "app/battle/gameBattleVoice.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN15gameBattleVoiceD0Ev);
INCLUDE_ASM(_ZN15gameBattleVoice14PlayStartVoiceElPN3btl7PackageE);
void gameBattleVoice::PlayReadyVoice(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 29 : 30;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
}

void gameBattleVoice::PlaySkillVoice(btl::Package *a0, s16 a1)
{
    s16 phase;
    u32 voiceId;
    if (a1 == 196)
    {
        phase = m_Phase;
        m_Phase = phase + 1;
        voiceId = (phase & 1) != 0 ? 8 : 9;
    }
    else if (a1 == 169)
    {
        phase = m_Phase;
        m_Phase = phase + 1;
        voiceId = (phase & 1) != 0 ? 10 : 11;
    }
    else
    {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
}

INCLUDE_ASM(_ZN15gameBattleVoice18PlaySkillVoiceFlagEllc);
void gameBattleVoice::PlayAttackVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 14, 0);
}

void gameBattleVoice::PlayDamageVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 15, 0);
}

void gameBattleVoice::ResetVoice()
{
}

void gameBattleVoice::PlayDownVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 16, 0);
}

void gameBattleVoice::PlayRecoverVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 17, 0);
}

void gameBattleVoice::PlayWinVoice(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
}

void gameBattleVoice::OnVoiceEnd()
{
}

void gameBattleVoice::OnVoiceCancel()
{
}

INCLUDE_ASM(_ZN15gameBattleVoice15PlayEscapeVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN15gameBattleVoice11OnVoiceStopEv);
INCLUDE_ASM(_ZN15gameBattleVoice17PlayCriticalVoiceEPN3btl7PackageE);

void gameBattleVoice::OnVoiceSkip()
{
}

INCLUDE_ASM(_ZN15gameBattleVoice11OnVoiceLoopEv);
INCLUDE_ASM(_ZN15gameBattleVoice14PlayGuardVoiceEPN3btl7PackageE);
void gameBattleVoice::PlayItemVoice(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 1);
}

INCLUDE_ASM(_ZN15gameBattleVoice15PlayHoldUpVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN15gameBattleVoice21PlayAllOutAttackVoiceEPN3btl7PackageE);
void gameBattleVoice::PlayCounterVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 24, 0);
}

void gameBattleVoice::OnVoiceClear()
{
}

void gameBattleVoice::OnVoiceFlush()
{
}

void gameBattleVoice::PlayBatonPassVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 1, 0);
}

INCLUDE_ASM(_ZN15gameBattleVoice18PlayTechnicalVoiceEPN3btl7PackageE);

void gameBattleVoice::OnVoiceReset()
{
}
