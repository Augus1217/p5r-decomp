#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

extern "C" {
void btlEventCmdListMergeOwned(btlSmartPointerNode *a0, btlSmartPointerNode *a1);
s32 btlCutsceneCmdBaseGetDamageType(u8 *a1);
s32 btlCutsceneCmdBaseGetAttackType(u8 *a1);
bool btlCutsceneCmdBaseIsReady(btlCutsceneCmdBaseReadyState *a0);
void btlCutsceneCmdBaseGetLastAction(btl::event::CutsceneCmdPackage *a0, btlCutsceneCmdHandleList *a1, u64 *a2);
void btlCutsceneCmdSetKindBase(u8 *a0, char a1);
void btlCutsceneCmdSetKindSub(u8 *a0, char a1);
void btlCutsceneCmdSetKindLook(u8 *a0, char a1);
void btlEventStringStripTimestamp(char **ppString);
}
