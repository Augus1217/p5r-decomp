#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

extern "C" {
void btlBossBANKPlayCutscene(btlBossBANKObjectView *a0, s32 unknown, gfw::SmartPointer<> *a2, gfw::SmartPointer<> *a3);
datUnit **btlBossBANKSetupFormation(s32 a0, btl::Package *a1, btlBossBANKCommandAction *a2, btlBossBANKCommandUnit *a3);
datUnit **btlBossBANKSetupFormationFixed(s32 a0, btl::Package *a1, btlBossBANKTargetAction *a2, btlBossBANKTargetUnit *a3);
u32 *btlBossBANKEndCutscene(btlBossUpdateRefHolder *a0);
gfw::PointerList<> *btlBossBANKRemoveCutsceneNode(s64 a0, btlBossUpdatePairRef *a1, s64 a2);
u64 *btlSmartPointerAssign(gfw::SmartPointer<> *a0, gfw::SmartPointer<> *a1);
extern btlBossBANKFormationPath_t btlBossBANKFormationPath HIDDEN;
extern u32 btlBossBANKCommandIds[3] HIDDEN;
extern const char *btlBossBANKCutsceneNames[3] HIDDEN;
extern const char *btlBossRefHolderVtable HIDDEN;
extern const char *btlBossBANKVtbl HIDDEN;
extern const char *btlBossBANKVtblRef HIDDEN;
}
