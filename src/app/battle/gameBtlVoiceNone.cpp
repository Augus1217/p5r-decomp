#include "include_asm.h"
#include "app/battle/gameBtlVoiceNone.h"
#include "app/battle/btlSoundBoss.h"

#ifdef NON_MATCHING
// 1/9 words differ
gameBtlVoiceNone::~gameBtlVoiceNone()
{
}
#else
INCLUDE_ASM(_ZN16gameBtlVoiceNoneD0Ev);
#endif

void gameBtlVoiceNone::PlayVoiceAction()
{
}

void gameBtlVoiceNone::PlayVoiceDamage()
{
}

void gameBtlVoiceNone::PlayVoiceSkill()
{
}

#ifdef NON_MATCHING
// 1/4 words differ
void gameBtlVoiceNone::PlayVoiceSkillEx(s64 pPackage, s64 skillId, bool bFlag)
{
    PlaySkillVoiceFlag(pPackage, skillId, bFlag);
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
void gameBtlVoiceNone::PlayVoiceSkillEx(s64 pPackage, s64 skillId, bool bFlag)
{
    PlaySkillVoiceFlag(pPackage, skillId, bFlag);
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
void gameBtlVoiceNone::PlayVoiceSkillEx(s64 pPackage, s64 skillId, bool bFlag)
{
    PlaySkillVoiceFlag(pPackage, skillId, bFlag);
}
#else
INCLUDE_ASM(_ZN16gameBtlVoiceNone16PlayVoiceSkillExEllb);
#endif

#endif

#endif

void gameBtlVoiceNone::PlayVoiceCritical()
{
}

void gameBtlVoiceNone::PlayVoiceWeak()
{
}

void gameBtlVoiceNone::PlayVoiceGuard()
{
}

void gameBtlVoiceNone::PlayVoiceDodge()
{
}

void gameBtlVoiceNone::PlayVoiceDown()
{
}

void gameBtlVoiceNone::PlayVoiceRecover()
{
}

void gameBtlVoiceNone::PlayVoiceDefeat()
{
}

void gameBtlVoiceNone::PlayVoiceSurvive()
{
}

void gameBtlVoiceNone::PlayVoiceVictory(btl::Package *a0)
{
    switch ((u16)m_Phase)
    {
    case 0:
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 18, 0);
        break;
    case 1:
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 19, 0);
        break;
    case 2:
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 20, 0);
        break;
    }
    m_Phase++;
}

void gameBtlVoiceNone::PlayVoiceEscape()
{
}

void gameBtlVoiceNone::PlayVoiceAwaken()
{
}

void gameBtlVoiceNone::PlayVoiceTalk()
{
}

void gameBtlVoiceNone::PlayVoiceAttackAll()
{
}

void gameBtlVoiceNone::PlayVoiceBatonPass()
{
}

void gameBtlVoiceNone::PlayVoiceFollowUp()
{
}

void gameBtlVoiceNone::PlayVoiceAllOutAttack()
{
}

void gameBtlVoiceNone::PlayVoiceHoldUp()
{
}

void gameBtlVoiceNone::PlayVoiceSwitch()
{
}

void gameBtlVoiceNone::PlayVoiceItem()
{
}

void gameBtlVoiceNone::PlayVoiceGunShot()
{
}

void gameBtlVoiceNone::PlayVoiceMeleeHit()
{
}

bool gameBtlVoiceNone::PlayVoiceCounter()
{
    return false;
}

void gameBtlVoiceNone::PlayVoiceEnd()
{
}
