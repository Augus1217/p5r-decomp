#include "include_asm.h"
#include "app/battle/gameBtlVoiceAlternatingByKind.h"
#include "app/battle/btlSoundBoss.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(_ZN29gameBtlVoiceAlternatingByKindD0Ev);
void gameBtlVoiceAlternatingByKind::PlayVoiceByKind(s64 a0, btl::Package *pPackage)
{
    s16 phase = m_Phase++;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) ? 29 : 30, 0);
}

void gameBtlVoiceAlternatingByKind::PlayVoiceTurnStart(btl::Package *pPackage)
{
    s16 phase = m_Phase++;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) ? 29 : 30, 0);
}

void gameBtlVoiceAlternatingByKind::PlayVoiceSkill(btl::Package *pPackage, s16 a1)
{
    if (a1)
    {
        s16 phase = m_Phase++;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) ? 2 : 3, 0);
    }
}

INCLUDE_ASM(_ZN29gameBtlVoiceAlternatingByKind21PlayVoiceSkillFlaggedEllb);

void gameBtlVoiceAlternatingByKind::PlayVoiceDodge(btl::Package*)
{
}

void gameBtlVoiceAlternatingByKind::PlayVoiceGuard(btl::Package*)
{
}

void gameBtlVoiceAlternatingByKind::PlayVoiceEncounter(btl::Package*)
{
}

void gameBtlVoiceAlternatingByKind::PlayVoiceWeakness(btl::Package*)
{
}

void gameBtlVoiceAlternatingByKind::PlayVoiceResist(btl::Package*)
{
}

void gameBtlVoiceAlternatingByKind::PlayVoiceDamage(btl::Package *pPackage)
{
    s16 phase = m_Phase++;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) ? 12 : 13, 0);
}

void gameBtlVoiceAlternatingByKind::PlayVoiceRevive(btl::Package*)
{
}

void gameBtlVoiceAlternatingByKind::PlayVoiceAllOut(btl::Package*)
{
}

void gameBtlVoiceAlternatingByKind::PlayVoiceAttack(btl::Package *pPackage)
{
    if (gfdRand() % 100 < 40)
    {
        s16 phase = m_Phase++;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) ? 18 : 19, 0);
    }
}

void gameBtlVoiceAlternatingByKind::PlayVoiceAttackEnd(btl::Package *pPackage)
{
    PlayRandomVoice(pPackage);
}

void gameBtlVoiceAlternatingByKind::PlayVoiceCritical(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 20, 1);
}

void gameBtlVoiceAlternatingByKind::PlayVoiceKnockdown(btl::Package*)
{
}

void gameBtlVoiceAlternatingByKind::PlayVoiceDown(btl::Package *pPackage)
{
    PlayRandomVoice(pPackage);
}

void gameBtlVoiceAlternatingByKind::PlayVoiceBatonPass(btl::Package*)
{
}

void gameBtlVoiceAlternatingByKind::PlayVoiceDefeat(btl::Package *pPackage)
{
    s16 phase = m_Phase++;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) ? 22 : 23, 1);
}

void gameBtlVoiceAlternatingByKind::PlayVoiceTaunt(btl::Package *pPackage)
{
    if (gfdRand() % 100 < 40)
    {
        s16 phase = m_Phase++;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) ? 31 : 32, 0);
    }
}

void gameBtlVoiceAlternatingByKind::PlayVoiceCheer(btl::Package *pPackage)
{
    if (gfdRand() % 100 < 40)
    {
        s16 phase = m_Phase++;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) ? 31 : 32, 0);
    }
}

void gameBtlVoiceAlternatingByKind::PlayVoiceVictory(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
}

void gameBtlVoiceAlternatingByKind::PlayVoiceRetreat(btl::Package*)
{
}

void gameBtlVoiceAlternatingByKind::PlayVoiceFlee(btl::Package*)
{
}

void gameBtlVoiceAlternatingByKind::PlayVoiceSurrender(btl::Package*)
{
}

#ifdef NON_MATCHING
// 1/2 words differ
bool gameBtlVoiceAlternatingByKind::TryPlayVoiceIdle(btl::Package *pkg)
{
    return false;
}

#else
bool gameBtlVoiceAlternatingByKind::TryPlayVoiceIdle(btl::Package*)
{
    return false;
}

#endif

void gameBtlVoiceAlternatingByKind::PlayVoiceSpecial(btl::Package*)
{
}
