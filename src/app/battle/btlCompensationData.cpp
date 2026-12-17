#include "include_asm.h"
#include "app/battle/btlCompensationData.h"

INCLUDE_ASM(_ZN3btl16CompensationData14AddKilledEnemyEPK11datUnit_tag); // void btl::CompensationData::AddKilledEnemy(btl::CompensationData *this, datUnit *pWork)
INCLUDE_ASM(btlWorkSetParam); // __int64 btlWorkSetParam(_QWORD, datUnit *)
INCLUDE_ASM(btlAddValue8); // void btlAddValue8(btlTalkItemCounter *counter, int value)
INCLUDE_ASM(btlWorkApplyEffect); // __int64 btlWorkApplyEffect(btlEffectWork *, int, int)
INCLUDE_ASM(btlAttackAddTouchDamage); // void btlAttackAddTouchDamage(btlAttack *, datUnit *, int, int)
INCLUDE_ASM(btlWorkSetHalfwordParam); // void btlWorkSetHalfwordParam(btlParamWork *, __int16, int)
