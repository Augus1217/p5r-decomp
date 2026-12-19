#include "include_asm.h"
#include "app/battle/voice/btlVoicePlayer.h"

void btlVoicePlayer::PlayStart()
{
}

void btlVoicePlayer::PlayAttack()
{
}

void btlVoicePlayer::PlayDamage()
{
}

void btlVoicePlayer::PlayCritical()
{
}

void btlVoicePlayer::PlayMiss()
{
}

void btlVoicePlayer::PlayGuard()
{
}

void btlVoicePlayer::PlayDodge()
{
}

void btlVoicePlayer::PlayWeakness()
{
}

void btlVoicePlayer::PlayDown()
{
}

void btlVoicePlayer::PlayRecover()
{
}

void btlVoicePlayer::PlayHeal()
{
}

void btlVoicePlayer::PlayBuff()
{
}

void btlVoicePlayer::PlayDebuff()
{
}

void btlVoicePlayer::PlayAilment()
{
}

void btlVoicePlayer::PlaySkill()
{
}

void btlVoicePlayer::PlayItem()
{
}

void btlVoicePlayer::PlayAnalyze()
{
}

void btlVoicePlayer::PlayEscape()
{
}

void btlVoicePlayer::PlayNegotiate()
{
}

INCLUDE_ASM(_ZN14btlVoicePlayer10PlayHoldUpEv);

void btlVoicePlayer::PlayBatonPass()
{
}

void btlVoicePlayer::PlayFollowUp()
{
}

void btlVoicePlayer::PlayAllOutAttack()
{
}

void btlVoicePlayer::PlayFinish()
{
}

void btlVoicePlayer::PlayWin()
{
}

void btlVoicePlayer::PlayLose()
{
}

void btlVoicePlayer::PlayLevelUp()
{
}

void btlVoicePlayer::PlayTurnStart()
{
}

void btlVoicePlayer::PlayTurnEnd()
{
}

void btlVoicePlayer::PlaySwitch()
{
}

void btlVoicePlayer::PlayAssist()
{
}

void btlVoicePlayer::PlayRevive()
{
}

void btlVoicePlayer::PlayCounter()
{
}

void btlVoicePlayer::PlayReflect()
{
}

void btlVoicePlayer::PlayAbsorb()
{
}

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlVoicePlayer::PlayBadStatus(btl::Package *a0)
{
    return 0;
}
#else
INCLUDE_ASM(_ZN14btlVoicePlayer13PlayBadStatusEPN3btl7PackageE);
#endif

void btlVoicePlayer::PlayCutIn()
{
}

void btlVoicePlayer::PlayIdle()
{
}

void btlVoicePlayer::PlayExtra()
{
}
