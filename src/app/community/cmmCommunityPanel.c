#include "include_asm.h"
#include "app/community/cmmCommunityPanel.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpDrawMoney.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/system/itfButton.h"
#include "app/utility/utlMover.h"
#include "app/community/cmmEvent.h"

INCLUDE_ASM(cmmCommunityPanelDraw);
INCLUDE_ASM(cmmCommunityPanelDrawFrame);
#ifdef NON_MATCHING
// 18/88 words differ
void cmpDrawFadeSprite(cmmCommunityPanel *pPanel)
{
    s32 langIndex;
    f32 posX;
    f32 scale;
    s32 alpha;
    s32 loadNum;
    f32 fadeT;

    if (sprMainCheckHandleReady((sprWork_s *)pPanel->pSprWork) && pPanel->loadNum >= 1) {
        langIndex = appGetLanguage() - 1;
        if ((u32)langIndex > 2) {
            posX = 1148.0f;
            loadNum = pPanel->loadNum;
            if (loadNum != 3) {
                goto normal;
            }
        } else {
            posX = cmpFadeSpriteXByLanguage[langIndex];
            loadNum = pPanel->loadNum;
            if (loadNum != 3) {
                goto normal;
            }
        }
        alpha = (s32)(utlMoverCalcSmoothStep(1.0f - pPanel->fadeT) * 255.0f);
        fadeT = pPanel->fadeT;
        if (fadeT > 0.5f) {
            fadeT = 1.0f - fadeT;
        }
        scale = utlMoverCalcSmoothStep(fadeT + fadeT) * 0.3f + 1.0f;
        goto draw;
normal:
        scale = 1.0f;
        if (loadNum == 1) {
            alpha = (s32)(utlMoverCalcSmoothStep(pPanel->fadeT) * 255.0f);
        } else {
            alpha = 255;
        }
draw:
        cmpMiscSpriteDraw((sprWork_s *)pPanel->pSprWork, cmpFadeSpriteIds[pPanel->fadeSpriteIndex], 255, 255, 255, alpha, posX, 639.0f, 0.0f, scale, scale, 56.0f, 37.0f, 0.0f);
    }
}

#else
INCLUDE_ASM(cmpDrawFadeSprite);
#endif

INCLUDE_ASM(cmmCommunityPanelDrawBack);
INCLUDE_ASM(cmmCommunityPanelDrawStamps);
INCLUDE_ASM(cmmCommunityPanelDrawName);
INCLUDE_ASM(cmmCommunityPanelDrawBackPrim);
INCLUDE_ASM(cmmCommunityPanelDrawRankStamps);
INCLUDE_ASM(cmmCommunityPanelDrawArcana);
INCLUDE_ASM(cmmCommunityPanelDrawNamePlate);
INCLUDE_ASM(cmmMiscDrawHMojiSprite);
INCLUDE_ASM(cmmCommunityPanelDrawEx);
s32 cmmEventCheckKeyframesDone(cmmEventOpenLongWork *pWork)
{
    f32 timer = pWork->timer;
    f32 fade = cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pFadeStart, timer);
    if (fade > 0.0f)
    {
        pWork->renderFlags |= 1;
    }
    f32 alpha = cmmEventUpdateKeyframe((cmmEventKeyframe *)pWork->unk5cc, timer);
    if (alpha > 0.0f)
    {
        pWork->renderFlags |= 6;
    }
    f32 color = cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pColorStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pSpinStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pRollStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pPitchStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pYawStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pZoomStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pBlurStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pFadeInStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pFadeOutStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pWipeStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pGlowStart, timer);
    bool bColor = !(color < 1.0f);
    bool bAlpha = !(alpha < 1.0f);
    bool bFade = !(fade < 1.0f);
    return (bFade & bAlpha) & bColor;
}

INCLUDE_ASM(fldDrawFieldOverlay);
void fldDrawFadeTexture(s64 a0, fldFadeTextureWork *pWork)
{
    if (pWork->pTexture != 0) {
        cmpDrawResetStateCurrentPrio();
        cmpDrawTextureFillBlend((s32)(pWork->alpha * 255.0f) | 0xFFFFFF00, (gfdTexture *)pWork->pTexture, 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 1.0f, 1.0f, 0.0f);
    }
}

INCLUDE_ASM(fldCameraApplyUnitView);
