#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

extern "C" {
void btlEventCmdListMergeOwned(btlSmartPointerNode *a0, btlSmartPointerNode *a1);
s32 btlCutsceneCmdBaseGetDamageType(u8 *pKind);
s32 btlCutsceneCmdBaseGetAttackType(u8 *pKind);
bool btlCutsceneCmdBaseIsReady(btlCutsceneCmdBaseReadyState *pState);
gfw::SmartPointer<btl::Action> btlCutsceneCmdBaseGetLastAction(btl::event::CutsceneCmdPackage *pPackage, gfw::SmartPointer<btl::event::Area> spArea);
void btlCutsceneCmdSetKindBase(u8 *pKind, char kind);
void btlCutsceneCmdSetKindSub(u8 *pKind, char kind);
void btlCutsceneCmdSetKindLook(u8 *pKind, char kind);
void btlEventStringStripTimestamp(char **ppString);
}
