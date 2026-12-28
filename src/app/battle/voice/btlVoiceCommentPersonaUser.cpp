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

void btlVoiceCommentPersonaUser::OnSkill(btl::Package *pPackage, u16 skillId)
{
    s16 phase;
    u32 voiceId;

    switch (skillId)
    {
    case 617:
    case 620:
    case 621:
    case 622:
    case 625:
    case 635:
        return;
    case 604:
    case 605:
    case 606:
    case 607:
    case 636:
        phase = m_Phase;
        m_Phase = phase + 1;
        voiceId = (phase & 1) != 0 ? 10 : 11;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
        return;
    case 12:
    case 22:
    case 32:
    case 42:
    case 56:
    case 66:
    case 75:
    case 192:
        phase = m_Phase;
        m_Phase = phase + 1;
        if ((phase & 1) != 0)
        {
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 4, 0);
            return;
        }
        voiceId = (gfdRand() & 1) != 0 ? 29 : 30;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
        return;
    }

    switch (datGetID((datUnit *)m_pEntry->pFlags))
    {
    case 240:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 2, 0);
        break;
    case 241:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 3, 0);
        break;
    case 242:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 5, 0);
        break;
    case 243:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 4, 0);
        break;
    default:
        phase = m_Phase;
        m_Phase = phase + 1;
        voiceId = (phase & 1) != 0 ? 29 : 30;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
        break;
    }
}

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

void btlVoiceCommentPersonaUser::OnGuard(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voiceId = (phase & 1) != 0 ? 31 : 32;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
    }
}

void btlVoiceCommentPersonaUser::OnMiss(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 20, 1);
}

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

void btlVoiceCommentPersonaUser::OnLose(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 239)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voiceId = (phase & 1) != 0 ? 22 : 23;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
    }
}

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
