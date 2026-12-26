#include "include_asm.h"
#include "app/battle/btlCompensationData.h"

INCLUDE_ASM(_ZN3btl16CompensationData14AddKilledEnemyEPK11datUnit_tag);
INCLUDE_ASM(btlWorkSetParam);
void btlAddValue8(btlTalkItemCounter *counter, s32 value)
{
    counter->count += value;
}

INCLUDE_ASM(btlWorkApplyEffect);
INCLUDE_ASM(btlAttackAddTouchDamage);
void btlWorkSetHalfwordParam(btlParamWork *pWork, s16 valueA, s32 valueC)
{
    pWork->paramA = valueA;
    pWork->paramC = valueC;
}
