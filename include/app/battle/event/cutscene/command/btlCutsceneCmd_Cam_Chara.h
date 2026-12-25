#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

extern "C" {
void btlCutsceneCmdCamCharaDestruct(btl::event::CutsceneCmd_Unit_state *a0);
void btlCutsceneCmdLoadFloatParams(void **a1, void **a2, u32 *a3);
void btlEventCmdCamSlideMakeCylinder(btl::event::CutsceneCmd_Cam_Chara_lookLine *a0, btl::event::CutsceneCmdPackage *a1, f32 a2);
void btlEventCmdListMerge(btlSmartPointerNode *a0, btlSmartPointerNode *a1);
void btlTimedTaskStep(s64 a0, btlTimedTask *a1) HIDDEN;
void btlEventCmdListInsertUnique(btlEventCmdList *a0, btlAISelectAnchor *a1);
extern const char *gameCutsceneCmdAreaListVtbl HIDDEN;
extern const char *btlCutsceneCmdUnitHomePosStubVtblRef HIDDEN;
extern const char *btlCutsceneCmdUnitHomeMoveData HIDDEN;
extern const char *btlCutsceneCmdUnitDamageListVtable HIDDEN;
extern const char *btlCamCharaBlendVtableBase HIDDEN;
extern const char *btlCamCharaLerpVtableBase HIDDEN;
extern const char *btlCamCharaLerpAimVtableBase HIDDEN;
extern const char *btlCamCharaSlideVtableBase HIDDEN;
}
