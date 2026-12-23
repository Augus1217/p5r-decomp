#include "include_asm.h"
#include "app/system/system_core.h"
#include "app/system/shared/shdOt.h"
#include "app/system/drawTask/drawTask.h"
#include "app/system/font/frFont.h"
#include "app/system/font/itfMesManager.h"
#include "app/system/font/itfMsgProcWindow.h"
#include "app/system/font/mesAssist.h"
#include "app/system/font/mesGreeting.h"
#include "app/system/font/mesMisc.h"
#include "app/system/font/fclBankManager.h"
#include "app/system/font/fclBankManagerBustup.h"
#include "app/system/itfSelect.h"
#include "app/camp/cmpMain.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpDrawMoney.h"

#ifdef NON_MATCHING
// 2/18 words differ
void shdSystemInitialize(void)
{
    shdOtInit(2000, 100);
    drawTaskCreate();
    drawTaskClearCreate();
    frFontSystemStart();
    itfMesMngInitializeManager();
    itfMsgProcedureWindowSet();
    mesAssistProcessStart();
    mesGreetingProcessStart();
    mesMiscInit();
    fclBackManagerStart(NULL);
    fclBankManagerInitialize();
    itfSbmTaskCreate();
}
#else
INCLUDE_ASM(shdSystemInitialize);
#endif

INCLUDE_ASM(j_shdOtRelease);
#ifdef NON_MATCHING
// 426/441 words differ
f32 ktaiMenuDrawNumberPanel(u8 a1, s32 a2, s32 a3, f32 a4, f32 a5, f32 a6)
{
    sprWork_s *spr = cmpCmnGetSpr(0);
    cmpDrawTextureScaled(a1 | 0xFFFFFF00, (gfdTexture *)cmpMainReturnZero(), a4, a5, a6, 1.0f, 1.0f, 0.0f);
    cmpMiscSpriteDraw(spr, a2 % 10 + 274, 0, 0, 0, a1, a4 + 192.0f, a5 + 101.0f, a6, 0.77f, 0.95f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, a2 / 10 % 10 + 274, 0, 0, 0, a1, a4 + 175.0f, a5 + 97.0f, a6, 0.77f, 0.95f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, a2 / 100 % 10 + 274, 0, 0, 0, a1, a4 + 158.0f, a5 + 94.0f, a6, 0.77f, 0.95f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, a2 / 1000 % 10 + 274, 0, 0, 0, a1, a4 + 133.0f, a5 + 89.0f, a6, 0.77f, 0.95f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, a2 / 10000 % 10 + 274, 0, 0, 0, a1, a4 + 116.0f, a5 + 84.0f, a6, 0.77f, 0.95f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, a2 / 100000 % 10 + 274, 0, 0, 0, a1, a4 + 99.0f, a5 + 80.0f, a6, 0.77f, 0.95f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, a2 / 1000000 % 10 + 274, 0, 0, 0, a1, a4 + 75.0f, a5 + 74.0f, a6, 0.77f, 0.95f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, a3 % 10 + 274, 255, 255, 255, a1, a4 + 155.0f, a5 + 136.0f, a6, 0.54f, 0.72f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, a3 / 10 % 10 + 274, 255, 255, 255, a1, a4 + 140.0f, a5 + 133.0f, a6, 0.54f, 0.72f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, a3 / 100 % 10 + 274, 255, 255, 255, a1, a4 + 126.0f, a5 + 131.0f, a6, 0.54f, 0.72f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, a3 / 1000 % 10 + 274, 255, 255, 255, a1, a4 + 107.0f, a5 + 127.0f, a6, 0.54f, 0.72f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, a3 / 10000 % 10 + 274, 255, 255, 255, a1, a4 + 93.0f, a5 + 125.0f, a6, 0.54f, 0.72f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, a3 / 100000 % 10 + 274, 255, 255, 255, a1, a4 + 80.0f, a5 + 122.0f, a6, 0.54f, 0.72f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, a3 / 1000000 % 10 + 274, 255, 255, 255, a1, a4 + 61.0f, a5 + 119.0f, a6, 0.54f, 0.72f, 0.0f, 0.0f, 0.0f);
}
#else
INCLUDE_ASM(ktaiMenuDrawNumberPanel);
#endif

INCLUDE_ASM(fclDrawReputationAdd);
INCLUDE_ASM(fldCounterRollTaskUpdate);
INCLUDE_ASM(fclDrawReputationAddTask);
