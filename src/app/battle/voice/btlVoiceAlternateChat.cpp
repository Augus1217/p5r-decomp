#include "include_asm.h"
#include "app/battle/voice/btlVoiceAlternateChat.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN21btlVoiceAlternateChatD0Ev);
INCLUDE_ASM(_ZN21btlVoiceAlternateChat20PlayBattleStartVoiceElPN3btl7PackageE);
void btlVoiceAlternateChat::PlayTurnStartVoice(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 29 : 30;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
}

INCLUDE_ASM(_ZN21btlVoiceAlternateChat14PlaySkillVoiceEPN3btl7PackageEl);
INCLUDE_ASM(_ZN21btlVoiceAlternateChat21PlaySkillVoiceFlaggedEPN3btl7PackageElc);
void btlVoiceAlternateChat::PlayDamageVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 14, 0);
}

void btlVoiceAlternateChat::PlayHeavyDamageVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 15, 0);
}

void btlVoiceAlternateChat::PlayCriticalVoice()
{
}

void btlVoiceAlternateChat::PlayDownVoice()
{
}

void btlVoiceAlternateChat::PlayRecoverVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 17, 0);
}

void btlVoiceAlternateChat::PlayGuardVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 12, 0);
}

void btlVoiceAlternateChat::PlayDodgeVoice()
{
}

void btlVoiceAlternateChat::PlayMissVoice()
{
}

INCLUDE_ASM(_ZN21btlVoiceAlternateChat15PlayRandomVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN21btlVoiceAlternateChat18PlayRandomVoiceAltEv);
INCLUDE_ASM(_ZN21btlVoiceAlternateChat15PlayAttackVoiceEPN3btl7PackageE);

void btlVoiceAlternateChat::PlayEscapeVoice()
{
}

INCLUDE_ASM(_ZN21btlVoiceAlternateChat19PlayRandomVoiceLateEv);
INCLUDE_ASM(_ZN21btlVoiceAlternateChat15PlayFinishVoiceEPN3btl7PackageE);
void btlVoiceAlternateChat::PlayCounterVoice(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 1);
}

INCLUDE_ASM(_ZN21btlVoiceAlternateChat19PlayRandomLoseVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN21btlVoiceAlternateChat18PlayRandomWinVoiceEPN3btl7PackageE);
void btlVoiceAlternateChat::PlayItemVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 24, 0);
}

void btlVoiceAlternateChat::PlayIdleVoice()
{
}

void btlVoiceAlternateChat::PlayWaitVoice()
{
}

void btlVoiceAlternateChat::PlayChatVoice()
{
}

INCLUDE_ASM(_ZN21btlVoiceAlternateChat17TryPlayDyingVoiceEPN3btl7PackageE);

void btlVoiceAlternateChat::PlayExtraVoice()
{
}
