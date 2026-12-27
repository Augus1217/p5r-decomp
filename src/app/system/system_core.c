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
f32 ktaiMenuDrawNumberPanel(u8 alpha, s32 upperNumber, s32 lowerNumber, f32 posX, f32 posY, f32 posZ)
{
    sprWork_s *spr = cmpCmnGetSpr(0);
    cmpDrawTextureScaled(alpha | 0xFFFFFF00, (gfdTexture *)cmpMainReturnZero(), posX, posY, posZ, 1.0f, 1.0f, 0.0f);
    cmpMiscSpriteDraw(spr, upperNumber % 10 + 274, 0, 0, 0, alpha, posX + 192.0f, posY + 101.0f, posZ, 0.77f, 0.95f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, upperNumber / 10 % 10 + 274, 0, 0, 0, alpha, posX + 175.0f, posY + 97.0f, posZ, 0.77f, 0.95f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, upperNumber / 100 % 10 + 274, 0, 0, 0, alpha, posX + 158.0f, posY + 94.0f, posZ, 0.77f, 0.95f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, upperNumber / 1000 % 10 + 274, 0, 0, 0, alpha, posX + 133.0f, posY + 89.0f, posZ, 0.77f, 0.95f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, upperNumber / 10000 % 10 + 274, 0, 0, 0, alpha, posX + 116.0f, posY + 84.0f, posZ, 0.77f, 0.95f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, upperNumber / 100000 % 10 + 274, 0, 0, 0, alpha, posX + 99.0f, posY + 80.0f, posZ, 0.77f, 0.95f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, upperNumber / 1000000 % 10 + 274, 0, 0, 0, alpha, posX + 75.0f, posY + 74.0f, posZ, 0.77f, 0.95f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, lowerNumber % 10 + 274, 255, 255, 255, alpha, posX + 155.0f, posY + 136.0f, posZ, 0.54f, 0.72f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, lowerNumber / 10 % 10 + 274, 255, 255, 255, alpha, posX + 140.0f, posY + 133.0f, posZ, 0.54f, 0.72f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, lowerNumber / 100 % 10 + 274, 255, 255, 255, alpha, posX + 126.0f, posY + 131.0f, posZ, 0.54f, 0.72f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, lowerNumber / 1000 % 10 + 274, 255, 255, 255, alpha, posX + 107.0f, posY + 127.0f, posZ, 0.54f, 0.72f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, lowerNumber / 10000 % 10 + 274, 255, 255, 255, alpha, posX + 93.0f, posY + 125.0f, posZ, 0.54f, 0.72f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, lowerNumber / 100000 % 10 + 274, 255, 255, 255, alpha, posX + 80.0f, posY + 122.0f, posZ, 0.54f, 0.72f, 0.0f, 0.0f, 0.0f);
    cmpMiscSpriteDraw(spr, lowerNumber / 1000000 % 10 + 274, 255, 255, 255, alpha, posX + 61.0f, posY + 119.0f, posZ, 0.54f, 0.72f, 0.0f, 0.0f, 0.0f);
}

#else
INCLUDE_ASM(ktaiMenuDrawNumberPanel);
#endif

INCLUDE_ASM(fclDrawReputationAdd);
INCLUDE_ASM(fldCounterRollTaskUpdate);
INCLUDE_ASM(fclDrawReputationAddTask);
