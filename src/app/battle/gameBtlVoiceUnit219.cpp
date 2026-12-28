#include "include_asm.h"
#include "app/battle/gameBtlVoiceUnit219.h"
#include "app/battle/btlSoundBoss.h"
#include "app/data/datUnit.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(_ZN19gameBtlVoiceUnit219D0Ev);
INCLUDE_ASM(_ZN19gameBtlVoiceUnit21918PlayEncounterVoiceElPN3btl7PackageE);
void gameBtlVoiceUnit219::PlayStartVoice(btl::Package *pPackage)
{
    u32 id = datGetID((datUnit *)m_pEntry->pFlags);
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, id == 219 ? 2 : 3, 0);
}

void gameBtlVoiceUnit219::PlaySkillVoice(btl::Package *pPackage, s16 skillId)
{
    u32 voiceId;
    if (datGetID((datUnit *)m_pEntry->pFlags) == 219) {
        voiceId = skillId == 674 ? 10 : 2;
        if (skillId == 12) {
            voiceId = 3;
        }
    } else if (skillId == 230) {
        voiceId = 2;
    } else if (skillId == 674) {
        voiceId = 10;
    } else {
        s16 phase = m_Phase++;
        voiceId = (phase & 1) ? 3 : 10;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

INCLUDE_ASM(_ZN19gameBtlVoiceUnit21917PlaySkillHitVoiceEllc);

void gameBtlVoiceUnit219::PlayHitVoice()
{
}

void gameBtlVoiceUnit219::PlayWeaknessVoice()
{
}

void gameBtlVoiceUnit219::PlayGuardVoice()
{
}

void gameBtlVoiceUnit219::PlayDodgeVoice()
{
}

void gameBtlVoiceUnit219::PlayMissVoice()
{
}

void gameBtlVoiceUnit219::PlayDamageVoice()
{
}

void gameBtlVoiceUnit219::PlayDownVoice()
{
}

void gameBtlVoiceUnit219::PlayRecoverVoice()
{
}

void gameBtlVoiceUnit219::PlayAttackVoice(btl::Package* a0)
{
    if (gfdRand() % 100 <= 39)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voice;
        if (phase & 1)
        {
            voice = 18;
        }
        else
        {
            voice = 19;
        }
        btlUnitVoicePlay((btlVoiceObject *)this, a0, voice, 0);
    }
}

void gameBtlVoiceUnit219::PlayCriticalVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 19, 0);
}

void gameBtlVoiceUnit219::PlayMeleeVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 19, 0);
}

void gameBtlVoiceUnit219::PlayRangedVoice()
{
}

INCLUDE_ASM(_ZN19gameBtlVoiceUnit21916PlayPersonaVoiceEPN3btl7PackageE);

void gameBtlVoiceUnit219::PlayBatonVoice(btl::Package*)
{
}

void gameBtlVoiceUnit219::PlayAllOutVoice(btl::Package *pPackage)
{
    if (gfdRand() % 100 < 40) {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 19, 0);
    }
}

void gameBtlVoiceUnit219::PlayFollowUpVoice(btl::Package *pPackage)
{
    if (gfdRand() % 100 < 40) {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 19, 0);
    }
}

void gameBtlVoiceUnit219::PlayItemVoice(btl::Package*)
{
}

void gameBtlVoiceUnit219::PlayEscapeVoice(btl::Package*)
{
}

void gameBtlVoiceUnit219::PlayVictoryVoice(btl::Package*)
{
}

void gameBtlVoiceUnit219::PlayDefeatVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

INCLUDE_ASM(_ZN19gameBtlVoiceUnit21913SelectCommandEPN3btl7PackageE);

void gameBtlVoiceUnit219::PlayExtraVoice()
{
}
