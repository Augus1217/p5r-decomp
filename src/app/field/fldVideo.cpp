#include "include_asm.h"
#include "app/field/fldVideo.h"
#include "app/camp/cmpDraw.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "app/event/evtGet_2.h"
#include "app/utility/utlSpr.h"

INCLUDE_ASM(fldVideoViewerStart);
INCLUDE_ASM(fldVideoViewerUpdate);
INCLUDE_ASM(fldNpcDataTaskDestroy);
INCLUDE_ASM(fldVideoViewerIsReady);
INCLUDE_ASM(fldEvtFileSetFlag);
INCLUDE_ASM(fldEvtFileRelease);
INCLUDE_ASM(evtFileEventUpdate);
INCLUDE_ASM(fldNpcFreeTaskWork);
INCLUDE_ASM(fldMypalaceReleaseView);
INCLUDE_ASM(fldVideoViewerSyncSelect);
INCLUDE_ASM(subVideoViewerBindSwitch);
INCLUDE_ASM(fldMypalaceCreateSelectView);
INCLUDE_ASM(fldVideoViewerMouseInit);
INCLUDE_ASM(fldMypalaceInitVideoViewer);
INCLUDE_ASM(fldVideoViewerSetTexture);
INCLUDE_ASM(fldVideoViewerBindSwitches);
INCLUDE_ASM(subMypalaceUpdate);
INCLUDE_ASM(subVideoViewerWorkInit);
INCLUDE_ASM(subVideoViewerStart);
INCLUDE_ASM(fldMypalaceVideoViewerTaskUpdate);
INCLUDE_ASM(fldVideoViewerEnd);
INCLUDE_ASM(fclScript_START_VIDEO_VIEWER);
INCLUDE_ASM(_ZN14fldTypedObjectD1Ev);
INCLUDE_ASM(fldTypedObjectDelete);
INCLUDE_ASM(fldTypedObjectGetType);
INCLUDE_ASM(royalMypalaceMovieUpdate);
INCLUDE_ASM(fldMypalaceAttachMovieModel);
INCLUDE_ASM(fldVideoViewerRequestImage);
INCLUDE_ASM(fldVideoViewerDrawFill);
INCLUDE_ASM(subVideoViewerDraw);
#ifdef NON_MATCHING
// 13/35 words differ
sprWork_s *fldDrawWipeSprite(s64 a0, fldWipeSpriteWork *a1)
{
    cmpDrawResetStateCurrentPrio();
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    sprWork_s *pSpr = (sprWork_s *)evtGetWipeSpr();
    if (pSpr) {
        return (sprWork_s *)utlSprInitCenterShift((s64)pSpr, 17, -1, 3, 1763.0f, 999.0f, 0.0f, a1->scale);
    }
    return pSpr;
}
#else
INCLUDE_ASM(fldDrawWipeSprite);
#endif

INCLUDE_ASM(fldDrawWipeEffect);
INCLUDE_ASM(fldVideoViewerImageStart);
