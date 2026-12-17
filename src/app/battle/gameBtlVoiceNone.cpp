#include "include_asm.h"
#include "app/battle/gameBtlVoiceNone.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN16gameBtlVoiceNoneD0Ev); // void gameBtlVoiceNone::~gameBtlVoiceNone(gameBtlVoiceNone *this)
void gameBtlVoiceNone::PlayVoiceAction()
{
}
void gameBtlVoiceNone::PlayVoiceDamage()
{
}
void gameBtlVoiceNone::PlayVoiceSkill()
{
}
INCLUDE_ASM(_ZN16gameBtlVoiceNone16PlayVoiceSkillExEllc); // __int64 gameBtlVoiceNone::PlayVoiceSkillEx(gameBtlVoiceNone *this, __int64, __int64, char)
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
INCLUDE_ASM(_ZN16gameBtlVoiceNone16PlayVoiceCounterEv); // void gameBtlVoiceNone::PlayVoiceCounter(gameBtlVoiceNone *this)
void gameBtlVoiceNone::PlayVoiceEnd()
{
}
