#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwEnvironment.h"

INCLUDE_ASM(_ZN3gfw11Environment5ApplyEv); // void gfw::Environment::Apply(void *a1, __int64 a2)
INCLUDE_ASM(gfwEnvironmentApplyScene); // __int64 gfwEnvironmentApplyScene(void *this, struct gfdEnvironment_tag *pEnvironment)
INCLUDE_ASM(_ZN3gfw11Environment15RestoreEPLLightEv); // void gfw::Environment::RestoreEPLLight(gfw::Environment *this)
INCLUDE_ASM(_ZN3gfw11Environment6UpdateEf); // void gfw::Environment::Update(gfw::Environment *this, float deltaTime)
INCLUDE_ASM(btlBattleStatusStartAnimation); // void btlBattleStatusStartAnimation(btlBattleStatusAnim_tag *, float)
