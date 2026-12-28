#include "include_asm.h"
#include "app/battle/voice/btlVoiceUnitSet.h"
#include "app/battle/btlSoundBoss.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(_ZN15btlVoiceUnitSetD0Ev);

void btlVoiceUnitSet::OnBattleStart()
{
}

void btlVoiceUnitSet::OnTurnStart(btl::Package *pPackage)
{
    btlUnitVoicePlay(reinterpret_cast<btlVoiceObject *>(this), pPackage, 2, 0);
}

#ifdef NON_MATCHING
// 12/56 words differ
void btlVoiceUnitSet::OnUseSkill(btl::Package *pPackage, u16 skillId)
{
    u32 voice;

    switch (skillId) {
    case 0x31:
    case 0x16F:
        voice = 10;
        break;
    case 0x5B:
        voice = 5;
        break;
    case 368:
        voice = 6;
        break;
    case 672:
        voice = 8;
        break;
    case 0x1CD: {
        s16 phase = m_Phase;

        m_Phase = phase + 1;
        if ((phase & 1) != 0) {
            voice = 3;
        } else {
            voice = 6;
        }
        break;
    }
    case 0x1CE:
        voice = 7;
        break;
    case 0x1CF:
        voice = 9;
        break;
    case 0x1D0:
        voice = 1;
        break;
    case 0x1D1:
        voice = 11;
        break;
    default:
        return;
    }
    btlUnitVoicePlay(reinterpret_cast<btlVoiceObject *>(this), pPackage, voice, 0);
}

#else
INCLUDE_ASM(_ZN15btlVoiceUnitSet10OnUseSkillEPN3btl7PackageEt);
#endif

INCLUDE_ASM(_ZN15btlVoiceUnitSet14OnUseSkillFlagEllc);
void btlVoiceUnitSet::OnAttack(btl::Package *pPackage)
{
    btlUnitVoicePlay(reinterpret_cast<btlVoiceObject *>(this), pPackage, 14, 0);
}

void btlVoiceUnitSet::OnDamage(btl::Package *pPackage)
{
    btlUnitVoicePlay(reinterpret_cast<btlVoiceObject *>(this), pPackage, 15, 0);
}

void btlVoiceUnitSet::OnGuard()
{
}

void btlVoiceUnitSet::OnCritical(btl::Package *pPackage)
{
    btlUnitVoicePlay(reinterpret_cast<btlVoiceObject *>(this), pPackage, 16, 0);
}

void btlVoiceUnitSet::OnWeakness(btl::Package *pPackage)
{
    btlUnitVoicePlay(reinterpret_cast<btlVoiceObject *>(this), pPackage, 17, 0);
}

void btlVoiceUnitSet::OnDodge(btl::Package *pPackage)
{
    s16 phase = m_Phase;

    m_Phase = phase + 1;
    btlUnitVoicePlay(reinterpret_cast<btlVoiceObject *>(this), pPackage, (phase & 1) != 0 ? 12 : 13, 0);
}

void btlVoiceUnitSet::OnMiss()
{
}

void btlVoiceUnitSet::OnBuff()
{
}

void btlVoiceUnitSet::OnHeal(btl::Package *pPackage)
{
    if (gfdRand() % 100 < 40) {
        btlUnitVoicePlay(reinterpret_cast<btlVoiceObject *>(this), pPackage, 18, 0);
    }
}

INCLUDE_ASM(_ZN15btlVoiceUnitSet8OnHealedEv);
INCLUDE_ASM(_ZN15btlVoiceUnitSet8OnDefeatEPN3btl7PackageE);

void btlVoiceUnitSet::OnRevive()
{
}

INCLUDE_ASM(_ZN15btlVoiceUnitSet17CheckVoiceBlockedEv);
void btlVoiceUnitSet::OnAllyAttack(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 21, 1);
}

void btlVoiceUnitSet::OnAllyDamage(btl::Package *pPackage)
{
    s16 phase = m_Phase;

    m_Phase = phase + 1;
    btlUnitVoicePlay(reinterpret_cast<btlVoiceObject *>(this), pPackage, (phase & 1) != 0 ? 22 : 23, 1);
}

INCLUDE_ASM(_ZN15btlVoiceUnitSet14OnAllyCriticalEPN3btl7PackageE);
INCLUDE_ASM(_ZN15btlVoiceUnitSet11OnAllyDodgeEPN3btl7PackageE);

void btlVoiceUnitSet::OnAllyHeal()
{
}

void btlVoiceUnitSet::OnAllyDown()
{
}

void btlVoiceUnitSet::OnAllyRevive()
{
}

void btlVoiceUnitSet::OnJoin(btl::Package *pPackage)
{
    btlUnitVoicePlay(reinterpret_cast<btlVoiceObject *>(this), pPackage, 1, 0);
}

INCLUDE_ASM(_ZN15btlVoiceUnitSet16TryPlayIdleVoiceEPN3btl7PackageE);

void btlVoiceUnitSet::OnBattleFinish()
{
}
