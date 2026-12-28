#include "include_asm.h"
#include "app/battle/gameBattleVoice.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN15gameBattleVoiceD0Ev);
INCLUDE_ASM(_ZN15gameBattleVoice14PlayStartVoiceElPN3btl7PackageE);
void gameBattleVoice::PlayReadyVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 29 : 30;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void gameBattleVoice::PlaySkillVoice(btl::Package *pPackage, s16 skillId)
{
    s16 phase;
    u32 voiceId;
    if (skillId == 196)
    {
        phase = m_Phase;
        m_Phase = phase + 1;
        voiceId = (phase & 1) != 0 ? 8 : 9;
    }
    else if (skillId == 169)
    {
        phase = m_Phase;
        m_Phase = phase + 1;
        voiceId = (phase & 1) != 0 ? 10 : 11;
    }
    else
    {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

INCLUDE_ASM(_ZN15gameBattleVoice18PlaySkillVoiceFlagEllc);
void gameBattleVoice::PlayAttackVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
}

void gameBattleVoice::PlayDamageVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 15, 0);
}

void gameBattleVoice::ResetVoice()
{
}

void gameBattleVoice::PlayDownVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 16, 0);
}

void gameBattleVoice::PlayRecoverVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 17, 0);
}

void gameBattleVoice::PlayWinVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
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
void gameBattleVoice::PlayGuardVoice(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 21, 1);
}

void gameBattleVoice::PlayItemVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

INCLUDE_ASM(_ZN15gameBattleVoice15PlayHoldUpVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN15gameBattleVoice21PlayAllOutAttackVoiceEPN3btl7PackageE);
void gameBattleVoice::PlayCounterVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
}

void gameBattleVoice::OnVoiceClear()
{
}

void gameBattleVoice::OnVoiceFlush()
{
}

void gameBattleVoice::PlayBatonPassVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

INCLUDE_ASM(_ZN15gameBattleVoice18PlayTechnicalVoiceEPN3btl7PackageE);

void gameBattleVoice::OnVoiceReset()
{
}
