#include "include_asm.h"
#include "app/system/font/itfMsg.h"
#include "app/system/font/itfMsgProcedure.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpDrawRate.h"
#include "target/core/src/gfd.h"
#include "target/core/src/math/gfdMath.h"
#include "target/core/src/kernel/gfdPad.h"
#include "app/sound/soundApp.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/nn/gfx/detail.h"
#include "app/field/fldMain.h"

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
#ifdef NON_MATCHING
// 51/64 words differ
void itfMsgSpeakerFontInit(s32 a0, itfMsgSpeakerInit *a1)
{
    fldNpcPos pos;
    _VmathVector3 vec;
    _VmathPoint3 world;
    gfdCommonVec2 screen;
    gfdCommonVec2 screen2;
    bool state;

    a1->baseFps = (f32)gfdGetBaseFPS();
    if (fldMainGetNpcTransform(&pos, &vec) & 1)
    {
        gfdCamera *camera = gfdRenderGetSceneCamera(0);
        gfdDeviceGetWidthA();
        gfdDeviceGetHeight();
        *(fldNpcPos *)&world = pos;
        gfdCameraWorldToScreenP3(camera, &world, &screen);
        gfdCameraWorldToScreenP3(camera, &world, &screen2);
        state = screen.x < 640.0f;
    }
    else
    {
        state = true;
    }
    itfMsgSpeakerState.state = state;
    itfMsgProcSetMesAngle(a0, 0.0f);
    gfdSymmetricRand();
    _FRQ *font = itfMesMngGetSpeakerFont(a0);
    if (font)
    {
        itfMsgFontSetPos(1280.0f, -100.0f, (frFont *)font);
        frSetFontStyle(font, 12);
        frSetFontColorNo(font, 0);
    }
}
#else
INCLUDE_ASM(itfMsgSpeakerFontInit);
#endif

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
void itfStateClear(void)
{
    gfdDevMemSetZero((char *)&itfMsgSpeakerState.scrollPos + 4, 0x10E0);
}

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
