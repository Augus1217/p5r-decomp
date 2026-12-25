#include "include_asm.h"
#include "app/system/font/itfMsg.h"
#include "app/system/font/itfMsgProcedure.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpDrawRate.h"
#include "target/core/src/gfd.h"
#include "target/core/src/math/gfdMath.h"
#include "target/core/src/kernel/gfdPad.h"
#include "app/sound/soundApp.h"

INCLUDE_ASM(itfMsgWinBackStart);
INCLUDE_ASM(itfMsgFadeUpdate);
INCLUDE_ASM(itfMsgFadeReset);
INCLUDE_ASM(itfMsgGetTask);
INCLUDE_ASM(itfMsgUpdateState);
INCLUDE_ASM(itfMsgSetFlag);
INCLUDE_ASM(itfMsgCommitState);
INCLUDE_ASM(itfMsgSetEnabled);
INCLUDE_ASM(itfMsgSetOwner);
INCLUDE_ASM(itfMsgResetOwner);
INCLUDE_ASM(itfSbmCutinTextureLoad);
#ifdef NON_MATCHING
// 3/44 words differ
s32 itfSbmCutinAnimUpdate(itfSbmCutinAnim *a0)
{
    f32 rate = cmpDrawCalcRate(a0->timer, a0->duration, a0->timeStep, 2);
    if (a0->timer >= a0->duration)
    {
        a0->isActive = 1;
    }
    a0->blendX = cmpDrawCalcBlend(a0->fromX, a0->toX, rate);
    a0->blendY = cmpDrawCalcBlend(a0->fromY, a0->toY, rate);
    if (!cmpAdvanceByFrameTime(&a0->timer, a0->timeStep, 1.0f))
    {
        return 0;
    }
    f32 toX = a0->toX;
    f32 toY = a0->toY;
    a0->isActive = 1;
    a0->blendX = toX;
    a0->blendY = toY;
    return 1;
}
#else
INCLUDE_ASM(itfSbmCutinAnimUpdate);
#endif

INCLUDE_ASM(itfSbmCutinVoiceUpdate);
INCLUDE_ASM(itfMsgDrawDimmed);
INCLUDE_ASM(itfMsgWaitTexture);
INCLUDE_ASM(itfMsgTaskFree);
INCLUDE_ASM(itfMsgDrawAnimWindow);
void itfMsgDrawIfVisible(s64 a0, itfMesWindowWork *a1)
{
    if ((a1->flags & 0x10) == 0) {
        cmpDrawResetStateCurrentPrio();
        itfMsgDrawAnimWindow(a1, a1->rectX, a1->rectY, a1->rectW, a1->rectH);
    }
}

INCLUDE_ASM(itfMsgDrawFade);
INCLUDE_ASM(itfMsgProcedure_ASSIST);
INCLUDE_ASM(itfMsgAssistQueueDraw);
u32 *itfMsgSetId(s32 slot, s32 id, s32 value)
{
    itfMsgProcedureGetData_ret_t *pData = itfMsgProcedureGetData(slot);

    if (pData != NULL) {
        pData->stateFlags = id;
        pData->drawFlags = value;
    }
    return &pData->stateFlags;
}

INCLUDE_ASM(itfSetMode);
INCLUDE_ASM(itfMsgDrawAssist);
INCLUDE_ASM(itfMsgProcWinDrawRotatedQuad);
INCLUDE_ASM(itfMsgProcWinDrawTask);
INCLUDE_ASM(itfMsgProcWinDraw);
INCLUDE_ASM(itfMsgProcWinDrawTaskNoFade);
INCLUDE_ASM(itfMsgProcWinDrawFade);
INCLUDE_ASM(itfEffectSpawn);
INCLUDE_ASM(itfEffectDraw);
INCLUDE_ASM(itfEffectFree);
INCLUDE_ASM(itfMsgProcedureGreetingCall);
INCLUDE_ASM(itfEffectUpdate);
INCLUDE_ASM(itfMsgSpeakerFontInit);
INCLUDE_ASM(itfMsgSetGreetingArgs);
INCLUDE_ASM(itfMsgSpeakerFontInitOffset);
INCLUDE_ASM(itfGreetingTaskClose);
INCLUDE_ASM(itfGreetingGetValue);
INCLUDE_ASM(itfMsgProcWinDrawItem);
INCLUDE_ASM(itfMsgProcWinDrawFrame);
INCLUDE_ASM(j_gfdMemFree_20);
INCLUDE_ASM(itfEffectUpdateMotion);
INCLUDE_ASM(itfSlotPoseCalc);
INCLUDE_ASM(itfMsgProcedureMindCall);
INCLUDE_ASM(itfMsgWindowSimpleUpdate);
INCLUDE_ASM(itfSelectUpdate);
INCLUDE_ASM(itfMsgStyleLoad);
INCLUDE_ASM(itfStateClear);
INCLUDE_ASM(itfMsgDrawRotated);
u32 *itfMsgSetGreetingFlag(s32 msg)
{
    itfMsgProcedureGetData_ret_t *pData = itfMsgProcedureGetData(msg);

    if (pData != NULL) {
        pData->stateFlags |= 4;
    }
    return &pData->stateFlags;
}

INCLUDE_ASM(itfGreetingGetPos);
INCLUDE_ASM(itfGreetingDraw);
INCLUDE_ASM(itfGreetingDrawQuad);
INCLUDE_ASM(itfWaveUpdate);
INCLUDE_ASM(itfSelectDrawAll);
INCLUDE_ASM(itfSelectDrawOne);
