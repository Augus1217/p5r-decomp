#include "include_asm.h"
#include "app/battle/script/btlScriptCommand.h"
#include "app/script/scrTraceCode.h"
#include "app/battle/battle.h"
#include "app/kernel/sequence.h"
#include "app/data/datGlobal.h"
#include "app/field/fldMain.h"
#include "app/field/fldScriptCtrl.h"
#include "app/field/fldScript.h"
#include "app/data/datTable.h"
#include "app/data/datCalc.h"
#include "app/lips/fldEntry.h"
#include "app/resource/resrcApp.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(btlScript_BTL_CUTSCENE_LOAD);
INCLUDE_ASM(btlScript_BTL_CUTSCENE_LOADSYNC);
#ifdef NON_MATCHING
// 8/19 words differ
s32 btlScript_BTL_CUTSCENE_PLAY(void)
{
    btl::Package *package = (btl::Package *)((u8 **)scrGetActiveUserData())[13];
    s32 result = 0;
    if (btlScriptCheckCutsceneEnd(package, 1) & 1) {
        btlScriptCutscenePlay(package);
        result = 1;
    }
    return result;
}
#else
INCLUDE_ASM(btlScript_BTL_CUTSCENE_PLAY);
#endif

INCLUDE_ASM(btlScriptCheckCutsceneEnd);
INCLUDE_ASM(btlScriptCutscenePlay);
INCLUDE_ASM(btlAIScript_BTL_CUTSCENE_BOSS999_PLAY);
INCLUDE_ASM(btlScript_BTL_CUTSCENE_SYNC);
INCLUDE_ASM(btlScript_BTL_CUTSCENE_CAPTURE_ENDFRAME);
INCLUDE_ASM(btlScript_BTL_CUTSCENE_END);
INCLUDE_ASM(btlScript_BTL_CUTSCENE_LOAD_TALK);
INCLUDE_ASM(btlScript_BTL_CUTSCENE_CANCEL);
INCLUDE_ASM(btlScript_BTL_CUTSCENE_REMOVE);
INCLUDE_ASM(btlScript_BTL_RELOCATION);
void btlScriptSetCommandStarted(void)
{
    btlScriptCommandStarted[0] = 1;
}

INCLUDE_ASM(btlScriptCommandInit);
INCLUDE_ASM(btlAIScript_PREPARE_FIELDBATTLE);
INCLUDE_ASM(btlAIScript_CALL_FIELDBATTLE);
INCLUDE_ASM(btlScriptApplyBillboardToMesh);
INCLUDE_ASM(btlScript_CALL_BATTLE);
INCLUDE_ASM(btlScript_WAIT_BATTLE);
s32 btlScript_BTL_FADE_IN()
{
    return 1;
}

s32 btlScript_BTL_FADE_SYNC()
{
    return 1;
}

INCLUDE_ASM(btlScript_CALL_EVENTBATTLE);
INCLUDE_ASM(btlAIScript_BTL_SYSTEM_MESS);
INCLUDE_ASM(btlAIScript_BTL_ROULETTE_BET_LOAD);
INCLUDE_ASM(btlAIScript_BTL_ROULETTE_BET);
