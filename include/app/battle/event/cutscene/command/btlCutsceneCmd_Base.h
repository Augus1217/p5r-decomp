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
void btlCutsceneCmdBaseGetLastAction(btl::event::CutsceneCmdPackage *a0, btlCutsceneCmdHandleList *a1, u64 *a2);
void btlCutsceneCmdSetKindBase(u8 *pKind, char kind);
void btlCutsceneCmdSetKindSub(u8 *pKind, char kind);
void btlCutsceneCmdSetKindLook(u8 *pKind, char kind);
void btlEventStringStripTimestamp(char **ppString);
}
