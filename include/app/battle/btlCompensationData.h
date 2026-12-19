#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"

extern "C" {
s64 btlWorkSetParam(u64 a0, datUnit *a1);
void btlAddValue8(btlTalkItemCounter *counter, s32 value);
s64 btlWorkApplyEffect(btlEffectWork *a0, s32 a1, s32 a2);
void btlAttackAddTouchDamage(btlAttack *a0, datUnit *a1, s32 a2, s32 a3);
void btlWorkSetHalfwordParam(btlParamWork *a0, s16 a1, s32 a2);
}
