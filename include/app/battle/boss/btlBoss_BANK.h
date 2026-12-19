#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"

extern "C" {
void btlBossBANKPlayCutscene(btlBossBANKObjectView *a0, s32 unknown, gfw::SmartPointer<> *a2, gfw::SmartPointer<> *a3);
datUnit **btlBossBANKSetupFormation(s32 a0, btl::Package *a1, btlBossBANKCommandAction *a2, btlBossBANKCommandUnit *a3);
datUnit **btlBossBANKSetupFormationFixed(s32 a0, btl::Package *a1, btlBossBANKTargetAction *a2, btlBossBANKTargetUnit *a3);
u32 *btlBossBANKEndCutscene(btlBossUpdateRefHolder *a0);
gfw::PointerList<> *btlBossBANKRemoveCutsceneNode(s64 a0, btlBossUpdatePairRef *a1, s64 a2);
u64 *btlSmartPointerAssign(gfw::SmartPointer<> *a0, gfw::SmartPointer<> *a1);
}
