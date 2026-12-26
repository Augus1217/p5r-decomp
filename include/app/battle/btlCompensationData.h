#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

extern "C" {
void btlWorkSetParam(s32 *pExp, datUnit *pUnit);
void btlAddValue8(btlTalkItemCounter *counter, s32 value);
btlEffectNode *btlWorkApplyEffect(btlEffectWork *pWork, s32 effectId, s32 value);
void btlAttackAddTouchDamage(btlAttack *a0, datUnit *a1, s32 a2, s32 a3);
void btlWorkSetHalfwordParam(btlParamWork *pWork, s16 valueA, s32 valueC);
}
