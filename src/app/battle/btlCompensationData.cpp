#include "include_asm.h"
#include "app/battle/btlCompensationData.h"

INCLUDE_ASM(_ZN3btl16CompensationData14AddKilledEnemyEPK11datUnit_tag); // void btl::CompensationData::AddKilledEnemy(btl::CompensationData *this, datUnit_tag *pWork)
INCLUDE_ASM(btlWorkSetParam); // __int64 btlWorkSetParam(_QWORD, datUnit_tag *)
INCLUDE_ASM(btlAddValue8);
INCLUDE_ASM(btlWorkApplyEffect); // __int64 btlWorkApplyEffect(btlEffectWork_tag *, int, int)
INCLUDE_ASM(btlAttackAddTouchDamage); // void btlAttackAddTouchDamage(btlAttack_tag *, datUnit_tag *, int, int)
INCLUDE_ASM(btlWorkSetHalfwordParam); // void btlWorkSetHalfwordParam(btlParamWork_tag *, __int16, int)
