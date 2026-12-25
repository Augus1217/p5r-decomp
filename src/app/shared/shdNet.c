#include "include_asm.h"
#include "app/shared/shdNet.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpUi.h"
#include "app/system/font/mesMisc.h"
#include "app/system/font/itfMsg_4.h"
#include "app/system/font/itfMesManager.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldLocal.h"

INCLUDE_ASM(shdNetScrStartConnect);
INCLUDE_ASM(shdNetScrUpdate);
INCLUDE_ASM(shdNetScrDelete);
s32 shdNetScrGetResult(void)
{
    gfdTask *pTask = (gfdTask *)shdNetScrTask;
    fldVisit *pState;
    s32 result;

    result = 1;
    if (pTask != NULL)
    {
        pState = (fldVisit *)pTask->workData;
        if (pState->minor >= 6)
        {
            if ((pState->major & 2) != 0)
            {
                result = 2;
            }
            else
            {
                result = pState->count;
            }
        }
        else
        {
            result = 0;
        }
    }
    return result;
}

void shdNetScrRequestEnd(void)
{
    gfdTask *pTask = (gfdTask *)shdNetScrTask;

    if (pTask != NULL)
    {
        ((fldVisit *)pTask->workData)->major |= 1;
        shdNetScrTask = NULL;
    }
}

INCLUDE_ASM(shdNetScrStartSession);
s32 shdNetScrCheckResult(void)
{
    gfdTask *pTask = (gfdTask *)shdNetScrTask;
    fldVisit *pState;
    s32 result;

    result = 1;
    if (pTask != NULL)
    {
        pState = (fldVisit *)pTask->workData;
        if (pState->minor >= 6)
        {
            if ((pState->major & 2) != 0)
            {
                result = 2;
            }
            else
            {
                result = pState->count;
            }
        }
        else
        {
            result = 0;
        }
    }
    return result;
}

void shdNewsPaperHandleClose(void)
{
    gfdTask *pTask = (gfdTask *)shdNetScrTask;

    if (pTask != NULL)
    {
        ((fldVisit *)pTask->workData)->major |= 1;
        shdNetScrTask = NULL;
    }
}

#ifdef NON_MATCHING
// 1/84 words differ
utlListNodeWork_s *shdNetScrShowResultAnim(char a0, shdNetScrAnimPair *a1, bool a2)
{
    cmpUiAnimObjectState *pObjSub;

    if ((a2 & 1) == 0)
    {
        mesEndMessageExSetId(a0, 1);
    }
    pObjSub = a1->pObjSub;
    j_cmpUiAnimFinish((s64)pObjSub);
    cmpUiAnimSetAlpha(0, 0, pObjSub, 1.0f, 0.0f, cmpConvertFrameToSeconds(8), cmpConvertFrameToSeconds(1));
    cmpUiAnimSetScale(1, 0, pObjSub, 1.1f, 1.1f, 1.2f, 1.2f, cmpConvertFrameToSeconds(0), cmpConvertFrameToSeconds(3));
    cmpUiAnimSetScale(2, 0, pObjSub, 1.2f, 1.2f, 0.7f, 0.7f, cmpConvertFrameToSeconds(0), cmpConvertFrameToSeconds(5));
    cmpUiAnimSetBlendRate(2, 0, pObjSub, 1.0f, 0.0f, cmpConvertFrameToSeconds(5), cmpConvertFrameToSeconds(3));
    return cmpUiAnimSyncEndPos(pObjSub);
}

#else
INCLUDE_ASM(shdNetScrShowResultAnim);
#endif

#ifdef NON_MATCHING
// 1/53 words differ
utlListNodeWork_s *shdNetScrHideWaitAnim(char msgId, utlListWork_s ***pObjs, bool skipMsg)
{
    cmpUiAnimObjectState *pObjMain;
    cmpUiAnimObjectState *pObjSub;

    if ((skipMsg & 1) == 0)
    {
        mesEndMessageExSetId(msgId, 1);
    }
    itfWaitAnimHide();
    itfMsgHideNetWaitAnim();
    pObjMain = (cmpUiAnimObjectState *)*pObjs;
    j_cmpUiAnimFinish((s64)pObjMain);
    cmpUiAnimSetAlpha(0, 0, pObjMain, 1.0f, 0.0f, cmpConvertFrameToSeconds(0), cmpConvertFrameToSeconds(0));
    cmpUiAnimSyncEndPos(pObjMain);
    pObjSub = (cmpUiAnimObjectState *)pObjs[1];
    j_cmpUiAnimFinish((s64)pObjSub);
    cmpUiAnimSetAlpha(0, 0, pObjSub, 1.0f, 0.0f, cmpConvertFrameToSeconds(0), cmpConvertFrameToSeconds(0));
    return cmpUiAnimSyncEndPos(pObjSub);
}

#else
INCLUDE_ASM(shdNetScrHideWaitAnim);
#endif

#ifdef NON_MATCHING
// 1/96 words differ
utlListNodeWork_s *shdNetScrShowWaitAnim(s64 msgId, utlListWork_s ***pObjs, char skipMsg)
{
    cmpUiAnimObjectState *pObjMain;
    cmpUiAnimObjectState *pObjSub;

    if ((skipMsg & 1) == 0)
    {
        mesMiscStartMessageDefault(msgId, 57);
    }
    itfWaitAnimShow(90);
    itfMsgSetNetWaitAnim(91);
    pObjMain = (cmpUiAnimObjectState *)*pObjs;
    j_cmpUiAnimFinish(pObjMain);
    cmpUiAnimSetAlpha(0, 0, pObjMain, 0.0f, 1.0f, cmpConvertFrameToSeconds(0), cmpConvertFrameToSeconds(0));
    cmpUiAnimSetBlendRate(1, 0, pObjMain, 0.0f, 1.0f, cmpConvertFrameToSeconds(0), cmpConvertFrameToSeconds(10));
    cmpUiAnimSyncEndPos(pObjMain);
    pObjSub = (cmpUiAnimObjectState *)pObjs[1];
    j_cmpUiAnimFinish(pObjSub);
    cmpUiAnimSetAlpha(0, 0, pObjSub, 0.0f, 1.0f, cmpConvertFrameToSeconds(0), cmpConvertFrameToSeconds(0));
    cmpUiAnimSetScale(0, 0, pObjSub, 1.0f, 1.0f, 1.0f, 1.0f, cmpConvertFrameToSeconds(0), cmpConvertFrameToSeconds(0));
    cmpUiAnimSetBlendRate(1, 0, pObjSub, 0.0f, 1.0f, cmpConvertFrameToSeconds(0), cmpConvertFrameToSeconds(3));
    return cmpUiAnimSyncEndPos(pObjSub);
}
#else
INCLUDE_ASM(shdNetScrShowWaitAnim);
#endif

s64 shdFadeOverlayDraw(s64 a0, shdFadeOverlayDrawParam1 *a1)
{
    u32 scaleMode;
    cmpUiAnimObjectState *pAnimState;

    scaleMode = shdScreenScaleModeGet();
    shdScreenScaleModeSet(1);
    cmpDrawResetStateCurrentPrio();
    pAnimState = a1->pAnimState;
    if (cmpUiAnimGetProgress(pAnimState) >= 1.0f)
    {
        f32 alpha = cmpUiAnimGetAlpha(pAnimState);
        cmpDrawFillRect(0, 0, 0, (s32)(alpha * 204.0f), 0, 0.0f, 0.0f, 0.0f, 1920.0f, 1080.0f, 0.0f, 0.0f, 0.0f);
    }
    return shdScreenScaleModeSet(scaleMode);
}

#ifdef NON_MATCHING
// 11/41 words differ
s64 shdHelpTextDraw(s64 a0, shdHelpTextDrawParam1 *a1)
{
    u32 scaleMode;
    cmpUiAnimObjectState *pAnimState;

    scaleMode = shdScreenScaleModeGet();
    shdScreenScaleModeSet(1);
    cmpDrawResetStateCurrentPrio();
    pAnimState = a1->pAnimState;
    if (cmpUiAnimGetProgress(pAnimState) >= 1.0f)
    {
        s32 alpha = (s32)(cmpUiAnimGetAlpha(pAnimState) * 255.0f);
        f32 scaleX = cmpUiAnimGetScaleX((cmpFadeTimerState *)pAnimState);
        cmpDrawStatusSpr(28, 0xFFFFFF00, alpha, 52.0f, 990.0f, 0, scaleX, 0);
    }
    return shdScreenScaleModeSet(scaleMode);
}

#else
INCLUDE_ASM(shdHelpTextDraw);
#endif

INCLUDE_ASM(shdSprHandleCreate);
INCLUDE_ASM(btlPersonaStatusFill);
