#include "include_asm.h"
#include "app/battle/gameBtlVoiceAlternatingByKind.h"
#include "app/battle/btlSoundBoss.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(_ZN29gameBtlVoiceAlternatingByKindD0Ev); // __int64 gameBtlVoiceAlternatingByKind::~gameBtlVoiceAlternatingByKind(gameBtlVoiceAlternatingByKind *this)
INCLUDE_ASM(_ZN29gameBtlVoiceAlternatingByKind15PlayVoiceByKindElPN3btl7PackageE); // void gameBtlVoiceAlternatingByKind::PlayVoiceByKind(gameBtlVoiceAlternatingByKind *this, __int64, btl::Package *)
INCLUDE_ASM(_ZN29gameBtlVoiceAlternatingByKind18PlayVoiceTurnStartEPN3btl7PackageE); // void gameBtlVoiceAlternatingByKind::PlayVoiceTurnStart(gameBtlVoiceAlternatingByKind *this, btl::Package *)
INCLUDE_ASM(_ZN29gameBtlVoiceAlternatingByKind14PlayVoiceSkillEPN3btl7PackageEs); // void gameBtlVoiceAlternatingByKind::PlayVoiceSkill(gameBtlVoiceAlternatingByKind *this, btl::Package *, __int16)
INCLUDE_ASM(_ZN29gameBtlVoiceAlternatingByKind21PlayVoiceSkillFlaggedEllc); // __int64 gameBtlVoiceAlternatingByKind::PlayVoiceSkillFlagged(gameBtlVoiceAlternatingByKind *this, __int64, __int64, char)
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
INCLUDE_ASM(_ZN29gameBtlVoiceAlternatingByKind15PlayVoiceDamageEPN3btl7PackageE); // void gameBtlVoiceAlternatingByKind::PlayVoiceDamage(gameBtlVoiceAlternatingByKind *this, btl::Package *)
void gameBtlVoiceAlternatingByKind::PlayVoiceRevive(btl::Package*)
{
}
void gameBtlVoiceAlternatingByKind::PlayVoiceAllOut(btl::Package*)
{
}
void gameBtlVoiceAlternatingByKind::PlayVoiceAttack(btl::Package *a0)
{
    if (gfdRand() % 100 < 40)
    {
        s16 phase = m_Phase++;
        btlUnitVoicePlay((btlVoiceObject *)this, a0, (phase & 1) ? 18 : 19, 0);
    }
}
INCLUDE_ASM(_ZN29gameBtlVoiceAlternatingByKind18PlayVoiceAttackEndEPN3btl7PackageE); // __int64 gameBtlVoiceAlternatingByKind::PlayVoiceAttackEnd(gameBtlVoiceAlternatingByKind *this)
INCLUDE_ASM(_ZN29gameBtlVoiceAlternatingByKind17PlayVoiceCriticalEPN3btl7PackageE); // void gameBtlVoiceAlternatingByKind::PlayVoiceCritical(gameBtlVoiceAlternatingByKind *this, __int64 a2)
void gameBtlVoiceAlternatingByKind::PlayVoiceKnockdown(btl::Package*)
{
}
INCLUDE_ASM(_ZN29gameBtlVoiceAlternatingByKind13PlayVoiceDownEPN3btl7PackageE); // __int64 gameBtlVoiceAlternatingByKind::PlayVoiceDown(gameBtlVoiceAlternatingByKind *this)
void gameBtlVoiceAlternatingByKind::PlayVoiceBatonPass(btl::Package*)
{
}
INCLUDE_ASM(_ZN29gameBtlVoiceAlternatingByKind15PlayVoiceDefeatEPN3btl7PackageE); // void gameBtlVoiceAlternatingByKind::PlayVoiceDefeat(gameBtlVoiceAlternatingByKind *this, btl::Package *)
void gameBtlVoiceAlternatingByKind::PlayVoiceTaunt(btl::Package *a0)
{
    if (gfdRand() % 100 < 40)
    {
        s16 phase = m_Phase++;
        btlUnitVoicePlay((btlVoiceObject *)this, a0, (phase & 1) ? 31 : 32, 0);
    }
}
void gameBtlVoiceAlternatingByKind::PlayVoiceCheer(btl::Package *a0)
{
    if (gfdRand() % 100 < 40)
    {
        s16 phase = m_Phase++;
        btlUnitVoicePlay((btlVoiceObject *)this, a0, (phase & 1) ? 31 : 32, 0);
    }
}
INCLUDE_ASM(_ZN29gameBtlVoiceAlternatingByKind16PlayVoiceVictoryEPN3btl7PackageE); // void gameBtlVoiceAlternatingByKind::PlayVoiceVictory(gameBtlVoiceAlternatingByKind *this, __int64 a2)
void gameBtlVoiceAlternatingByKind::PlayVoiceRetreat(btl::Package*)
{
}
void gameBtlVoiceAlternatingByKind::PlayVoiceFlee(btl::Package*)
{
}
void gameBtlVoiceAlternatingByKind::PlayVoiceSurrender(btl::Package*)
{
}
INCLUDE_ASM(_ZN29gameBtlVoiceAlternatingByKind16TryPlayVoiceIdleEPN3btl7PackageE); // __int64 gameBtlVoiceAlternatingByKind::TryPlayVoiceIdle(gameBtlVoiceAlternatingByKind *this, btl::Package *pkg)
void gameBtlVoiceAlternatingByKind::PlayVoiceSpecial(btl::Package*)
{
}
