#include "include_asm.h"
#include "app/battle/voice/btlVoiceCommentPersonaUser.h"
#include "app/battle/btlSoundBoss.h"
#include "app/data/datUnit.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(_ZN26btlVoiceCommentPersonaUserD0Ev);
INCLUDE_ASM(_ZN26btlVoiceCommentPersonaUser8OnAttackElPN3btl7PackageE);
void btlVoiceCommentPersonaUser::OnDown(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 29, 0);
}

INCLUDE_ASM(_ZN26btlVoiceCommentPersonaUser7OnSkillEPN3btl7PackageEt);
INCLUDE_ASM(_ZN26btlVoiceCommentPersonaUser11OnSkillFlagEllc);
void btlVoiceCommentPersonaUser::OnBuff(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
    }
}

void btlVoiceCommentPersonaUser::OnDebuff(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 15, 0);
    }
}

void btlVoiceCommentPersonaUser::OnReset()
{
}

void btlVoiceCommentPersonaUser::OnHeal(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 16, 0);
    }
}

void btlVoiceCommentPersonaUser::OnRevive(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 17, 0);
    }
}

void btlVoiceCommentPersonaUser::OnAilment(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voiceId = (phase & 1) != 0 ? 12 : 13;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
    }
}

void btlVoiceCommentPersonaUser::OnIdle()
{
}

void btlVoiceCommentPersonaUser::OnWait()
{
}

void btlVoiceCommentPersonaUser::OnTargeted(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239 && gfdRand() % 100 < 40)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voiceId = (phase & 1) != 0 ? 18 : 19;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
    }
}

INCLUDE_ASM(_ZN26btlVoiceCommentPersonaUser7OnGuardEPN3btl7PackageE);
INCLUDE_ASM(_ZN26btlVoiceCommentPersonaUser6OnMissEPN3btl7PackageE);

void btlVoiceCommentPersonaUser::OnFinish()
{
}

INCLUDE_ASM(_ZN26btlVoiceCommentPersonaUser5OnEndEv);
void btlVoiceCommentPersonaUser::OnWin(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 21, 1);
    }
}

INCLUDE_ASM(_ZN26btlVoiceCommentPersonaUser6OnLoseEPN3btl7PackageE);
void btlVoiceCommentPersonaUser::OnEscape(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239 && gfdRand() % 100 < 40)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voiceId = (phase & 1) != 0 ? 31 : 32;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
    }
}

void btlVoiceCommentPersonaUser::OnCounter(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239 && gfdRand() % 100 < 40)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voiceId = (phase & 1) != 0 ? 31 : 32;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
    }
}

void btlVoiceCommentPersonaUser::OnAllOutAttack(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
    }
}

void btlVoiceCommentPersonaUser::OnStart()
{
}

void btlVoiceCommentPersonaUser::OnStop()
{
}

void btlVoiceCommentPersonaUser::OnCancel(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

INCLUDE_ASM(_ZN26btlVoiceCommentPersonaUser8OnSwitchEPN3btl7PackageE);

void btlVoiceCommentPersonaUser::OnExit()
{
}
