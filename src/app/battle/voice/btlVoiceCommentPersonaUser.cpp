#include "include_asm.h"
#include "app/battle/voice/btlVoiceCommentPersonaUser.h"
#include "app/battle/btlSoundBoss.h"
#include "app/data/datUnit.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(_ZN26btlVoiceCommentPersonaUserD0Ev);
INCLUDE_ASM(_ZN26btlVoiceCommentPersonaUser8OnAttackElPN3btl7PackageE);
void btlVoiceCommentPersonaUser::OnDown(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 29, 0);
}

INCLUDE_ASM(_ZN26btlVoiceCommentPersonaUser7OnSkillEPN3btl7PackageEt);
INCLUDE_ASM(_ZN26btlVoiceCommentPersonaUser11OnSkillFlagEllc);
void btlVoiceCommentPersonaUser::OnBuff(btl::Package *a0)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 14, 0);
    }
}

void btlVoiceCommentPersonaUser::OnDebuff(btl::Package *a0)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 15, 0);
    }
}

void btlVoiceCommentPersonaUser::OnReset()
{
}

void btlVoiceCommentPersonaUser::OnHeal(btl::Package *a0)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 16, 0);
    }
}

void btlVoiceCommentPersonaUser::OnRevive(btl::Package *a0)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 17, 0);
    }
}

void btlVoiceCommentPersonaUser::OnAilment(btl::Package *a0)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voiceId = (phase & 1) != 0 ? 12 : 13;
        btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
    }
}

void btlVoiceCommentPersonaUser::OnIdle()
{
}

void btlVoiceCommentPersonaUser::OnWait()
{
}

void btlVoiceCommentPersonaUser::OnTargeted(btl::Package *a0)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239 && gfdRand() % 100 < 40)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voiceId = (phase & 1) != 0 ? 18 : 19;
        btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
    }
}

INCLUDE_ASM(_ZN26btlVoiceCommentPersonaUser7OnGuardEPN3btl7PackageE);
INCLUDE_ASM(_ZN26btlVoiceCommentPersonaUser6OnMissEPN3btl7PackageE);

void btlVoiceCommentPersonaUser::OnFinish()
{
}

INCLUDE_ASM(_ZN26btlVoiceCommentPersonaUser5OnEndEv);
void btlVoiceCommentPersonaUser::OnWin(btl::Package *a0)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 21, 1);
    }
}

INCLUDE_ASM(_ZN26btlVoiceCommentPersonaUser6OnLoseEPN3btl7PackageE);
void btlVoiceCommentPersonaUser::OnEscape(btl::Package *a0)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239 && gfdRand() % 100 < 40)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voiceId = (phase & 1) != 0 ? 31 : 32;
        btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
    }
}

void btlVoiceCommentPersonaUser::OnCounter(btl::Package *a0)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239 && gfdRand() % 100 < 40)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voiceId = (phase & 1) != 0 ? 31 : 32;
        btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
    }
}

void btlVoiceCommentPersonaUser::OnAllOutAttack(btl::Package *a0)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 24, 0);
    }
}

void btlVoiceCommentPersonaUser::OnStart()
{
}

void btlVoiceCommentPersonaUser::OnStop()
{
}

void btlVoiceCommentPersonaUser::OnCancel(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 1, 0);
}

INCLUDE_ASM(_ZN26btlVoiceCommentPersonaUser8OnSwitchEPN3btl7PackageE);

void btlVoiceCommentPersonaUser::OnExit()
{
}
