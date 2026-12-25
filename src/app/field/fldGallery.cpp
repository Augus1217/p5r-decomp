#include "include_asm.h"
#include "app/field/fldGallery.h"

INCLUDE_ASM(fldGallerySetViewerScale);
INCLUDE_ASM(fldGalleryCursorInit);
INCLUDE_ASM(fldGalleryViewLayoutUpdate);
INCLUDE_ASM(fldGalleryTimedValueUpdate);
INCLUDE_ASM(sprMainInitSpriteScaledRot);
INCLUDE_ASM(fldGalleryBackdropDraw);
INCLUDE_ASM(fldGalleryViewRangeInit);
INCLUDE_ASM(fldGalleryThumbnailUpdate);
INCLUDE_ASM(fldGalleryFrameInit);
INCLUDE_ASM(fldGalleryPairedValueUpdate);
INCLUDE_ASM(subGalleryIconInit);
INCLUDE_ASM(fldGalleryLabelInit);
INCLUDE_ASM(fldGalleryIconInit);
INCLUDE_ASM(fldGalleryPulseUpdate);
INCLUDE_ASM(subGalleryPanelInitMain);
INCLUDE_ASM(subGalleryPanelInitSub);
INCLUDE_ASM(fldGalleryScrollInit);
INCLUDE_ASM(subGalleryScrollInit);
INCLUDE_ASM(fldGalleryFadeInit);
f32 *fldGalleryFadeSetRange(fldGalleryFadeRange *a0, f32 a1, f32 a2, f32 a3, f32 a4)
{
    a0->fadeInStart = a1;
    a0->fadeInEnd = a2;
    a0->fadeOutStart = a3;
    a0->fadeOutEnd = a4;
    return &a0->timeline;
}

INCLUDE_ASM(fldGalleryMotionUpdate);
INCLUDE_ASM(fldGalleryTitleResetTween);
INCLUDE_ASM(fldTweenUpdate);
INCLUDE_ASM(fldGalleryTweenSetPreset);
INCLUDE_ASM(fldGalleryBlockSetLayout);
INCLUDE_ASM(fldTweenReset);
void fldGalleryFlagSet(u8 * a0, char a1)
{
    *a0 = a1 & 1;
}

INCLUDE_ASM(fldTweenStart);
INCLUDE_ASM(fldGalleryBlockChange);
bool fldTweenIsDone(fldTweenTimer *a0)
{
    return !a0->isActive || a0->time == a0->duration;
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
INCLUDE_ASM(fldGalleryScrollStartDir);
INCLUDE_ASM(fldGalleryScrollStartToggle);
s32 fldGalleryScrollGetActive(fldMenuTabWork *a0)
{
    return a0->tabIndex;
}

INCLUDE_ASM(fldGalleryMessageStart);
INCLUDE_ASM(fldGalleryZoomStepScale);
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
void fldGalleryViewResetParam(u8 *a0)
{
    if (*a0) {
        subGalleryDrawFrame((subGalleryViewParam *)a0, 0.0f, 0.0f, 0.0f);
    }
}

INCLUDE_ASM(shdProjectedPanelDraw);
INCLUDE_ASM(fldMypalaceDrawSlotTextures);
INCLUDE_ASM(subViewerSetRectModeA);
INCLUDE_ASM(subViewerSetRectModeB);
s64 fldMypalaceDrawSlotsLast(s64 a1, long double a2, long double a3, long double a4, long double a5, long double a6, long double a7, long double a8, long double a9)
{
    return fldMypalaceDrawSlotTextures((fldMypalaceSlotView *)a1, 2, a2, a3, a4, a5, a6, a7, a8, a9);
}

INCLUDE_ASM(fldGalleryLoadStateInit);
INCLUDE_ASM(fldGalleryLoadQueueIsDone);
void subInfoBoxSetAlpha(subInfoBoxColor *a0, s32 a1)
{
    a0->alpha = a1;
}

void subInfoBoxSetMode(subInfoBoxMode *a0, s32 a1)
{
    a0->mode = a1;
}

INCLUDE_ASM(subInfoBoxSetLine);
void subInfoBoxSetFont(subInfoBoxFont *a0, s32 a1, s32 a2)
{
    a0->fontWidth = a1;
    a0->fontHeight = a2;
}

void subInfoBoxSetCount(subInfoBoxCount *a0, s32 a1)
{
    a0->count = a1;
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
