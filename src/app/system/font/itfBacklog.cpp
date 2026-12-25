#include "include_asm.h"
#include "app/system/font/itfBacklog.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/system/shared/shdList.h"
#include "app/sound/soundApp.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/system/font/itfMesManager.h"
#include "app/system/font/frFont.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/graphics/gfdTexture.h"

INCLUDE_ASM(itfBacklogGetSpriteHandle);
INCLUDE_ASM(itfBacklogCreateInput);
INCLUDE_ASM(itfBacklogReleaseInput);
INCLUDE_ASM(itfKeyhelpSlotUpdate);
INCLUDE_ASM(itfBacklogProc);
INCLUDE_ASM(itfBacklogCreate);
INCLUDE_ASM(itfBacklogInit);
#ifdef NON_MATCHING
// 2/11 words differ
char itfBacklogDrawCheck(void)
{
    gfdTask *pTask = gfdTaskFindByName("itfBacklogDraw");

    if (pTask) {
        itfBacklogDrawTaskState *pState = (itfBacklogDrawTaskState *)pTask->workData;
        return (pState->stateFlags >> 3) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 2/11 words differ
char itfBacklogDrawCheck(void)
{
    gfdTask *pTask = gfdTaskFindByName("itfBacklogDraw");

    if (pTask) {
        itfBacklogDrawTaskState *pState = (itfBacklogDrawTaskState *)pTask->workData;
        return (pState->stateFlags >> 3) & 1;
    }
    return 0;
}
#else
INCLUDE_ASM(itfBacklogDrawCheck);
#endif

#endif

INCLUDE_ASM(itfBacklogRemoveRepeat);
INCLUDE_ASM(itfBacklogReadTagParam);
INCLUDE_ASM(itfBacklogTrimOverflow);
INCLUDE_ASM(itfBacklogInitFromRear);
INCLUDE_ASM(itfBacklogUpdate);
INCLUDE_ASM(itfBacklogCheckAddEntry);
INCLUDE_ASM(itfBacklogClear);
INCLUDE_ASM(itfBacklogDrawEVENT);
INCLUDE_ASM(itfBacklogSetDrawActive);
INCLUDE_ASM(itfBacklogInitStart);
INCLUDE_ASM(itfBacklogInitProc);
INCLUDE_ASM(itfBacklogFreeWorkData);
void itfBacklogTextureInit(void)
{
    if (!itfBacklogTexture) {
        s32 width = (s32)j_gfdDeviceGetWidthA() >> 1;
        s32 height = (s32)j_gfdDeviceGetHeight() >> 1;

        itfBacklogTexture = gfdTextureCreateBlank(width, height, 4, 16);
        if (itfBacklogTexture) {
            gfdTextureSetWrap(itfBacklogTexture, 2, 2);
        }
    }
}

INCLUDE_ASM(itfBacklogNop);
#ifdef NON_MATCHING
// 12/67 words differ
void itfBacklogDrawBackground(u32 a0, f32 a1)
{
    if (itfBacklogTexture) {
        gfdRect rect;
        gfdRect uv;
        gfdRGBA color;
        static const gfdRect fullUv = {0.0f, 0.0f, 1.0f, 1.0f};

        color.r = 255;
        color.g = 255;
        color.b = 255;
        color.a = 255;
        uv = fullUv;
        rect.x = 0.0f;
        rect.y = 0.0f;
        color.a = (s32)(a1 * 255.0f);
        rect.w = (f32)gfdDeviceRenderGetScreenWidth();
        rect.h = (f32)gfdDeviceRenderGetScreenHeight();
        gfdRenderSetBlendOp(a0, 0, 0);
        gfdRenderSetBlendFunc(a0, 0, 1, 1, 0);
        gfdPrimRectangle2D(a0, &color, &rect, 0.0f);
        gfdRenderSetBlendFunc(a0, 8, 9, 0, 1);
        gfdPrimSprite2D(a0, &color, &rect, &uv, 0.0f, itfBacklogTexture);
        gfdRenderSetBlendFunc(a0, 4, 5, 4, 5);
    }
}

#else
#ifdef NON_MATCHING
// 12/67 words differ
void itfBacklogDrawBackground(u32 a0, f32 a1)
{
    if (itfBacklogTexture) {
        static const gfdRect fullUv = {0.0f, 0.0f, 1.0f, 1.0f};
        gfdRect rect;
        gfdRect uv;
        gfdRGBA color;

        color.r = 255;
        color.g = 255;
        color.b = 255;
        color.a = 255;
        uv = fullUv;
        rect.x = 0.0f;
        rect.y = 0.0f;
        color.a = (s32)(a1 * 255.0f);
        rect.w = (f32)gfdDeviceRenderGetScreenWidth();
        rect.h = (f32)gfdDeviceRenderGetScreenHeight();
        gfdRenderSetBlendOp(a0, 0, 0);
        gfdRenderSetBlendFunc(a0, 0, 1, 1, 0);
        gfdPrimRectangle2D(a0, &color, &rect, 0.0f);
        gfdRenderSetBlendFunc(a0, 8, 9, 0, 1);
        gfdPrimSprite2D(a0, &color, &rect, &uv, 0.0f, itfBacklogTexture);
        gfdRenderSetBlendFunc(a0, 4, 5, 4, 5);
    }
}
#else
INCLUDE_ASM(itfBacklogDrawBackground);
#endif

#endif

INCLUDE_ASM(itfBacklogDrawEntry);
INCLUDE_ASM(itfBacklogCreateRowRequest);
INCLUDE_ASM(itfBacklogSetDrawFlag);
void itfBacklogVoiceSetBank(itfBacklogOwner *a0, s32 a1)
{
    itfBacklogVoiceHolder *pVoiceHolder = a0->pHolder->pVoiceHolder;
    sndAppPlayer *pVoice = (sndAppPlayer *)pVoiceHolder->pVoice;

    if (pVoice) {
        soundAppPlayerSetBank(pVoice, a1);
    } else {
        pVoiceHolder->pVoice = (s64)soundAppPlayerUserCreate_0(10, 5, a1);
    }
}

void itfBacklogVoiceDestroy(itfMesOwner *a0)
{
    itfBacklogVoiceSlot *pVoiceSlot = a0->pSlotRef->pVoiceSlot;
    sndAppPlayer *pVoice = (sndAppPlayer *)pVoiceSlot->pVoice;

    if (pVoice) {
        soundAppPlayerUserDestroy(pVoice);
        pVoiceSlot->pVoice = 0;
    }
}

INCLUDE_ASM(itfBacklogSetStopFlag);
INCLUDE_ASM(_ZN14itfBacklogTaskD1Ev);
INCLUDE_ASM(_ZN14itfBacklogTaskD0Ev);
INCLUDE_ASM(_ZN14itfBacklogTask11GetTypeInfoEv);
INCLUDE_ASM(itfBacklogTaskUpdate);
INCLUDE_ASM(itfBacklogTaskDestroy);
INCLUDE_ASM(itfBacklogDrawList);
INCLUDE_ASM(itfBacklogDrawOutlinePoly);
INCLUDE_ASM(itfBacklogSetSpriteCentered);
INCLUDE_ASM(itfBacklogSetSpriteScaled);
INCLUDE_ASM(itfBacklogDrawKeyhelpButton);
INCLUDE_ASM(itfCursorSwitchEntryInit);
INCLUDE_ASM(itfBacklogScrollUpdate);
INCLUDE_ASM(itfBacklogDrawTaskCreate);
INCLUDE_ASM(itfBacklogAddMessage);
INCLUDE_ASM(itfBacklogMessageCheckRepeat);
INCLUDE_ASM(itfBacklogCreateMessageRequest);
INCLUDE_ASM(itfChatReadTagParam);
INCLUDE_ASM(itfBacklogRebuildLast);
INCLUDE_ASM(itfBacklogAddEntry);
INCLUDE_ASM(itfBacklogTrimRepeat);
INCLUDE_ASM(itfOverlayDraw);
INCLUDE_ASM(itfBacklogSelectionUpdate);
INCLUDE_ASM(itfBacklogDestroy);
INCLUDE_ASM(itfBacklogDraw);
INCLUDE_ASM(itfPrimDrawQuadList);
INCLUDE_ASM(itfSpriteSetupScaled);
