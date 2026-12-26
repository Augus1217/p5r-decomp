#include "include_asm.h"
#include "app/field/fldGallery.h"

INCLUDE_ASM(fldGallerySetViewerScale);
INCLUDE_ASM(fldGalleryCursorInit);
INCLUDE_ASM(fldGalleryViewLayoutUpdate);
#ifdef NON_MATCHING
// 16/20 words differ
void fldGalleryTimedValueUpdate(fldTimedValue *pValue, f32 dt)
{
    f32 blend = dt * 10.0f + pValue->blend;

    pValue->offsetX = pValue->offsetX + (0.0f - pValue->offsetX) * 0.5f;
    pValue->offsetY = pValue->offsetY + (0.0f - pValue->offsetY) * 0.5f;
    pValue->blend = __builtin_fminf(blend, 1.0f);
}

#else
INCLUDE_ASM(fldGalleryTimedValueUpdate);
#endif

INCLUDE_ASM(sprMainInitSpriteScaledRot);
INCLUDE_ASM(fldGalleryBackdropDraw);
INCLUDE_ASM(fldGalleryViewRangeInit);
INCLUDE_ASM(fldGalleryThumbnailUpdate);
INCLUDE_ASM(fldGalleryFrameInit);
INCLUDE_ASM(fldGalleryPairedValueUpdate);
INCLUDE_ASM(subGalleryIconInit);
#ifdef NON_MATCHING
// 11/16 words differ
void fldGalleryLabelInit(fldGalleryLabel *pLabel, s32 textId, char bSub)
{
    if (bSub & 1)
    {
        pLabel->isVisible = 1;
        pLabel->scaleX = 0x3F800000;
        pLabel->scaleY = 1.3f;
        pLabel->subId = textId;
    }
    else
    {
        pLabel->textId = textId;
        pLabel->isVisible = 0;
        pLabel->scaleX = 0x3F800000;
        pLabel->scaleY = 1.0f;
        pLabel->subId = -1;
    }
}

#else
#ifdef NON_MATCHING
// 11/16 words differ
void fldGalleryLabelInit(fldGalleryLabel *pLabel, s32 textId, char bSub)
{
    f32 scaleY;

    if (bSub & 1)
    {
        pLabel->isVisible = 1;
        scaleY = 1.3f;
    }
    else
    {
        scaleY = 1.0f;
        pLabel->textId = textId;
        textId = -1;
        pLabel->isVisible = 0;
    }
    pLabel->scaleX = 0x3F800000;
    pLabel->scaleY = scaleY;
    pLabel->subId = textId;
}
#else
INCLUDE_ASM(fldGalleryLabelInit);
#endif

#endif

INCLUDE_ASM(fldGalleryIconInit);
INCLUDE_ASM(fldGalleryPulseUpdate);
INCLUDE_ASM(subGalleryPanelInitMain);
INCLUDE_ASM(subGalleryPanelInitSub);
INCLUDE_ASM(fldGalleryScrollInit);
INCLUDE_ASM(subGalleryScrollInit);
#ifdef NON_MATCHING
// 18/24 words differ
void fldGalleryFadeInit(fldGalleryFade *pFade)
{
    pFade->scaleX = subViewerScale.scale * 0.0f;
    pFade->scaleY = subViewerScale.scale + subViewerScale.scale;
    pFade->baseScale = 0x3F800000;
    pFade->maxScale = 0x3F88F5C3;
    pFade->fadeStep = 0x3E99999A;
    pFade->shiftX = pFade->offsetX * -5.0f;
    pFade->shiftY = pFade->offsetY * -5.0f;
}
#else
INCLUDE_ASM(fldGalleryFadeInit);
#endif

f32 *fldGalleryFadeSetRange(fldGalleryFadeRange *pRange, f32 fadeInStart, f32 fadeInEnd, f32 fadeOutStart, f32 fadeOutEnd)
{
    pRange->fadeInStart = fadeInStart;
    pRange->fadeInEnd = fadeInEnd;
    pRange->fadeOutStart = fadeOutStart;
    pRange->fadeOutEnd = fadeOutEnd;
    return &pRange->timeline;
}

INCLUDE_ASM(fldGalleryMotionUpdate);
#ifdef NON_MATCHING
// 8/12 words differ
void fldGalleryTitleResetTween(fldGalleryTitle *pTitle)
{
    f32 fadeAmount;

    pTitle->hintCount = pTitle->hintY;
    pTitle->hintSpan = pTitle->hintX;
    fadeAmount = pTitle->fadeAmount;
    pTitle->pivotX = 0x3F000000;
    pTitle->fadeRemain = 1.2f - fadeAmount;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
void fldGalleryTitleResetTween(fldGalleryTitle *pTitle)
{
    pTitle->hintSpan = pTitle->hintX;
    pTitle->hintCount = pTitle->hintY;
    pTitle->pivotX = 0x3F000000;
    pTitle->fadeRemain = 1.2f - pTitle->fadeAmount;
}
#else
INCLUDE_ASM(fldGalleryTitleResetTween);
#endif

#endif

INCLUDE_ASM(fldTweenUpdate);
INCLUDE_ASM(fldGalleryTweenSetPreset);
INCLUDE_ASM(fldGalleryBlockSetLayout);
INCLUDE_ASM(fldTweenReset);
void fldGalleryFlagSet(u8 * pFlag, char bSet)
{
    *pFlag = bSet & 1;
}

void fldTweenStart(fldTweenState *pTween, s32 id, f32 rate)
{
    f32 scale;

    if (pTween->targetId == id && pTween->isActive)
    {
        return;
    }
    if ((u32)id <= 7 && ((1 << id) & 0xC7) != 0)
    {
        fldGalleryTweenSetPreset(pTween, id);
        return;
    }
    pTween->isActive = 1;
    pTween->targetId = id;
    pTween->time = 0;
    scale = subViewerScale.scale;
    pTween->loopCount = 99;
    pTween->rate = scale * rate;
}

INCLUDE_ASM(fldGalleryBlockChange);
bool fldTweenIsDone(fldTweenTimer *pTimer)
{
    return !pTimer->isActive || pTimer->time == pTimer->duration;
}

INCLUDE_ASM(fldGalleryQuadDraw);
INCLUDE_ASM(subGalleryListInit);
INCLUDE_ASM(fldGalleryViewObjectListInit);
INCLUDE_ASM(fldViewCameraCopyCurrent);
INCLUDE_ASM(fldGalleryViewSetMode);
INCLUDE_ASM(fldGalleryZoomStart);
INCLUDE_ASM(fldGalleryPanStart);
INCLUDE_ASM(fldGalleryViewMotionTableReset);
INCLUDE_ASM(fldGalleryInputStepNext);
INCLUDE_ASM(fldGalleryInputStepPrev);
#ifdef NON_MATCHING
// 13/20 words differ
void fldGalleryScrollStartDir(fldMenuScrollWork *pWork, char bForward)
{
    f32 pos;

    if (!pWork->initialized)
    {
        pos = -2.0f;
        pWork->initialized = 1;
        pWork->scaleStep = 0x3E19999A00000000LL;
        if (bForward & 1)
        {
            pos = 2.0f;
        }
        pWork->index = 0;
        pWork->scaleMax = 0x3F800000;
        pWork->scrollPos = pos;
    }
}

#else
INCLUDE_ASM(fldGalleryScrollStartDir);
#endif

#ifdef NON_MATCHING
// 10/20 words differ
void fldGalleryScrollStartToggle(fldMenuCursorWork *pWork)
{
    if (!pWork->isReady)
    {
        f32 dir = (pWork->timer >= 0.0f) ? -2.0f : 2.0f;

        pWork->moveSpd = 0x3E19999A00000000LL;
        pWork->isReady = 1;
        pWork->frame = 0;
        pWork->scale = 0x3F800000;
        pWork->alpha = dir;
        pWork->timer = dir;
    }
}

#else
#ifdef NON_MATCHING
// 10/20 words differ
void fldGalleryScrollStartToggle(fldMenuCursorWork *pWork)
{
    f32 dir;

    if (pWork->isReady)
    {
        return;
    }
    dir = (pWork->timer < 0.0f) ? 2.0f : -2.0f;
    pWork->moveSpd = 0x3E19999A00000000LL;
    pWork->isReady = 1;
    pWork->frame = 0;
    pWork->scale = 0x3F800000;
    pWork->alpha = dir;
    pWork->timer = dir;
}
#else
INCLUDE_ASM(fldGalleryScrollStartToggle);
#endif

#endif

s32 fldGalleryScrollGetActive(fldMenuTabWork *pWork)
{
    return pWork->tabIndex;
}

INCLUDE_ASM(fldGalleryMessageStart);
void fldGalleryZoomStepScale(fldMenuPopupWork *pWork)
{
    f32 scale = pWork->scale;

    if (scale == 1.0f)
    {
        pWork->scale = 2.0f;
    }
    else if (scale == 2.0f)
    {
        pWork->scale = 4.0f;
    }
    else if (scale == 4.0f || scale < 1.5f)
    {
        pWork->scale = 1.0f;
    }
    else if (scale >= 3.0f)
    {
        pWork->scale = 4.0f;
    }
    else
    {
        pWork->scale = 2.0f;
    }
}

INCLUDE_ASM(fldGallerySlotTableSetPositions);
INCLUDE_ASM(fldGallerySlotInitImage);
INCLUDE_ASM(fldGallerySlotSetImage);
INCLUDE_ASM(subSetSlot);
INCLUDE_ASM(fldGalleryPickRandomImage);
INCLUDE_ASM(fldGallerySlotTableUpdate);
INCLUDE_ASM(shdPolylineOutlineDraw);
INCLUDE_ASM(shdPolylineOutlineDrawSimple);
INCLUDE_ASM(fldGalleryOutlineDraw);
INCLUDE_ASM(fldGalleryOutlineDrawSimple);
INCLUDE_ASM(subGalleryDrawFrame);
INCLUDE_ASM(subGalleryDrawFrameAt);
void fldGalleryViewResetParam(u8 *pParam)
{
    if (*pParam) {
        subGalleryDrawFrame((subGalleryViewParam *)pParam, 0.0f, 0.0f, 0.0f);
    }
}

INCLUDE_ASM(shdProjectedPanelDraw);
INCLUDE_ASM(fldMypalaceDrawSlotTextures);
INCLUDE_ASM(subViewerSetRectModeA);
INCLUDE_ASM(subViewerSetRectModeB);
s64 fldMypalaceDrawSlotsLast(s64 pView, long double a2, long double a3, long double a4, long double a5, long double a6, long double a7, long double a8, long double a9)
{
    return fldMypalaceDrawSlotTextures((fldMypalaceSlotView *)pView, 2, a2, a3, a4, a5, a6, a7, a8, a9);
}

INCLUDE_ASM(fldGalleryLoadStateInit);
#ifdef NON_MATCHING
// 15/28 words differ
bool fldGalleryLoadQueueIsDone(fldGalleryLoadQueue *pQueue)
{
    if (pQueue->usedX < pQueue->maxX || pQueue->usedY < pQueue->maxY || pQueue->usedZ < pQueue->maxZ ||
        pQueue->usedW < pQueue->maxW)
    {
        return false;
    }
    return true;
}
#else
INCLUDE_ASM(fldGalleryLoadQueueIsDone);
#endif

void subInfoBoxSetAlpha(subInfoBoxColor *pColor, s32 alpha)
{
    pColor->alpha = alpha;
}

void subInfoBoxSetMode(subInfoBoxMode *pMode, s32 mode)
{
    pMode->mode = mode;
}

INCLUDE_ASM(subInfoBoxSetLine);
void subInfoBoxSetFont(subInfoBoxFont *pFont, s32 width, s32 height)
{
    pFont->fontWidth = width;
    pFont->fontHeight = height;
}

void subInfoBoxSetCount(subInfoBoxCount *pCount, s32 count)
{
    pCount->count = count;
}

INCLUDE_ASM(fldGalleryLoadStateSetTexture);
INCLUDE_ASM(fldGalleryToggleUpdate);
INCLUDE_ASM(subInfoBoxDraw);
INCLUDE_ASM(fldImageViewerUpdateCursor);
INCLUDE_ASM(fldMatrixInvert4x4);
INCLUDE_ASM(fldGalleryScrollStateUpdate);
INCLUDE_ASM(fldGalleryScrollViewGetOffset);
INCLUDE_ASM(fldIm2DDrawRotatedTexture);
INCLUDE_ASM(fldSpriteDrawRotated);
INCLUDE_ASM(fldVideoViewerSpinUpdate);
INCLUDE_ASM(khMypalaceLoadingRequestEnd);
INCLUDE_ASM(fldMypalaceVideoViewerTaskStart);
INCLUDE_ASM(khMypalaceLoadingTaskUpdate);
INCLUDE_ASM(khMypalaceLoadingTaskDestroy);
INCLUDE_ASM(khMypalaceLoadingSetFlagCheckEnd);
INCLUDE_ASM(khMypalaceLoadingDrawCallback);
INCLUDE_ASM(_ZN23gameImageViewerResourceD1Ev);
INCLUDE_ASM(_ZN23gameImageViewerResourceD0Ev);
INCLUDE_ASM(khMypalaceGalleryThumbLoadUpdate);
INCLUDE_ASM(_ZN15gameImageViewerC1EP28gameImageViewerAllocator_tag);
INCLUDE_ASM(_ZN15gameImageViewerD1Ev);
INCLUDE_ASM(_ZN19khImageViewerObjectD0Ev);
INCLUDE_ASM(fldGalleryTextureListUpdate);
INCLUDE_ASM(fldGallerySlotRequestImage);
INCLUDE_ASM(subEntryListGet);
INCLUDE_ASM(subEntryArrayPush);
INCLUDE_ASM(subGalleryReset);
INCLUDE_ASM(subImageViewerIsDone);
INCLUDE_ASM(fldGameDataSetFlag);
INCLUDE_ASM(subImageViewerStart);
INCLUDE_ASM(fldGalleryTaskUpdate);
INCLUDE_ASM(fldGalleryTaskDestroy);
INCLUDE_ASM(fldGameDataSetWordFlag);
INCLUDE_ASM(subSwitchPush);
INCLUDE_ASM(subGalleryUpdate);
INCLUDE_ASM(subBindingCopy);
INCLUDE_ASM(subImageViewerSetMode);
INCLUDE_ASM(subSwitchBindingsInit);
INCLUDE_ASM(subImageViewerMouseWorkInit);
INCLUDE_ASM(subImageViewerSetMouseListDetail);
INCLUDE_ASM(subImageViewerSetMouseListDrag);
INCLUDE_ASM(fldSelectColorMenuSync);
INCLUDE_ASM(subMouseWorkAddBindings);
INCLUDE_ASM(subImageViewerSetSliderBindings);
INCLUDE_ASM(fldImageViewerInitInput);
INCLUDE_ASM(fldGalleryUpdate);
INCLUDE_ASM(subImageViewerDrawInfoPanel);
INCLUDE_ASM(subImageViewerWorkInit);
INCLUDE_ASM(subImageViewerTaskCreate);
INCLUDE_ASM(fldImageViewerTaskUpdate);
INCLUDE_ASM(subImageViewerTaskDestroy);
INCLUDE_ASM(fclScript_START_IMAGE_VIEWER);
INCLUDE_ASM(_ZN24royalMypalaceImageViewerD1Ev);
INCLUDE_ASM(_ZN24royalMypalaceImageViewerD0Ev);
INCLUDE_ASM(_ZN24royalMypalaceImageViewer12GetClassInfoEv);
INCLUDE_ASM(fldGalleryChangeState);
INCLUDE_ASM(fldGalleryCheckStateReady);
INCLUDE_ASM(subImageViewerDraw);
INCLUDE_ASM(fldMenuDrawScreenSprite);
INCLUDE_ASM(royalMypalaceGalleryUpdate);
INCLUDE_ASM(fldRefCountedSetRelease);
INCLUDE_ASM(fldMenuDrawPanelAnim);
INCLUDE_ASM(fldMenuDrawPanelState);
INCLUDE_ASM(fldMyPalaceMedalTaskStart);
INCLUDE_ASM(fldMyPalaceMedalTaskUpdate);
INCLUDE_ASM(fldMyPalaceMedalTaskDestroy);
