#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

extern "C" {
s64 btlUnitReleaseActor(btl::Unit *a0);
bool btlUnitIsNineFlag(s32 type);
gfdVec3 btlUnitGetHomeX(btl::Unit *a0);
void btlUnitUpdateRotation(btlCutsceneUnitView *a0, s64 a1, long double a2);
long double j__ZN3btl4Unit17GetCenterPositionEv(btl::Unit *a0);
bool btlUnitCanBeHit(datUnit *a0);
s32 btlUnitGetSkillList(long double a0, btl::Unit *a1);
s32 btlEnemySetupEntry(btlEnemyUnit *unit, btlEnemySetupSource *src);
void btlEnemySetup(btlEnemyUnit *a1, btlEnemySetupSource *a2);
datEncountTable *btlEncountBonus(btlEncountBonus_t *a0, btlEncountBonusSource *a1);
datEncountTable *btlEncountBonusAdd(btlEncountBonus_t *a0, btlEncountBonusAddSource *a1);
datEncountTable *btlEncountSlot(btlEncountSlot_t *a0, btlEncountSlotSource *a1);
extern const char *btlUnitClassPtr HIDDEN;
}
