#pragma once

#include "types.h"
#include "forward.h"

extern "C" {
s32 btlScript_BTL_CUTSCENE_LOAD(void);
s32 btlScript_BTL_CUTSCENE_LOADSYNC(void);
s32 btlScript_BTL_CUTSCENE_PLAY(void);
s32 btlScriptCheckCutsceneEnd(btl::Package *a0, char a1);
btl::CameraController *btlScriptCutscenePlay(btl::Package *a0);
s64 btlAIScript_BTL_CUTSCENE_BOSS999_PLAY(void);
s32 btlScript_BTL_CUTSCENE_SYNC(void);
s32 btlScript_BTL_CUTSCENE_CAPTURE_ENDFRAME(void);
s32 btlScript_BTL_CUTSCENE_END(void);
s32 btlScript_BTL_CUTSCENE_LOAD_TALK(void);
s32 btlScript_BTL_CUTSCENE_CANCEL(void);
s32 btlScript_BTL_CUTSCENE_REMOVE(void);
s32 btlScript_BTL_RELOCATION(void);
void btlScriptSetCommandStarted(void);
s64 btlScriptCommandInit(s64 commandId);
s64 btlAIScript_PREPARE_FIELDBATTLE(void);
s64 btlAIScript_CALL_FIELDBATTLE(void *a0);
gfdNode *btlScriptApplyBillboardToMesh(gfdMesh *a0);
s32 btlScript_CALL_BATTLE(void);
s32 btlScript_WAIT_BATTLE(void);
s32 btlScript_BTL_FADE_IN(void);
s32 btlScript_BTL_FADE_SYNC(void);
s32 btlScript_CALL_EVENTBATTLE(void);
s32 btlAIScript_BTL_SYSTEM_MESS(void);
s64 btlAIScript_BTL_ROULETTE_BET_LOAD(void);
s32 btlAIScript_BTL_ROULETTE_BET(void);
extern const char *s_btlCutsceneArgName HIDDEN;
extern char btlScriptCommandStarted[0] HIDDEN;
extern u8 btlScriptEventBattleReady HIDDEN;
extern u16 btlScriptEventBattleState HIDDEN;
extern u16 btlScriptEventBattleWaitUntil HIDDEN;
extern s32 btlScriptEventBattleStart HIDDEN;
extern appResrcUnit *btlScriptEventBattleFormUnit HIDDEN;
extern appResrcUnit *btlScriptEventBattleUnitEnemy HIDDEN;
extern appResrcUnit *btlScriptEventBattleUnitActor HIDDEN;
extern appResrcUnit *btlScriptEventBattleUnitBg HIDDEN;
extern appResrcUnit *btlScriptEventBattleUnitFx HIDDEN;
extern appResrcUnit *btlScriptEventBattleFieldUnit HIDDEN;
extern btlScriptResourceRef *btlScriptEventBattleRefUnit HIDDEN;
extern gfdMesh *btlScriptEventBattleWipeLoopMesh HIDDEN;
extern gfdNode *btlScriptEventBattleWipeLoopNode HIDDEN;
extern gfdMesh *btlScriptEventBattleWipeMesh HIDDEN;
extern gfdNode *btlScriptEventBattleWipeNode HIDDEN;
}
