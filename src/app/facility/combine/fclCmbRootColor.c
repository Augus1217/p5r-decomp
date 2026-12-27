#include "include_asm.h"
#include "app/facility/combine/fclCmbRootColor.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "app/facility/combine/fclCmbCell.h"

s32 fclCmbRootCheckSubTaskEnd(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWork = pTask->workData;
    gfdTask *pRes = (gfdTask *)pWork->pRes;

    if (pRes != NULL && (gfdTaskExist(pRes) & 1) != 0)
    {
        return 0;
    }
    pWork->pRes = NULL;
    return 1;
}

INCLUDE_ASM(fclCmbRootStart);
INCLUDE_ASM(fclCmbRootMain);
INCLUDE_ASM(fclCmbRootDell);
#ifdef NON_MATCHING
// 35/48 words differ
s32 fclCmbRootGetBlinkColor(gfdTask *pTask)
{
    if (pTask == NULL)
    {
        return -256;
    }
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    f32 baseAlpha = pWorkData->baseAlpha;
    f32 t0 = cmpConvertFrameToSeconds(20);
    f32 t1 = cmpConvertFrameToSeconds(60);
    f32 e = cmpDrawSineEase(0, baseAlpha, t0, t1);
    s32 r = (s32)cmpDrawCalcBlend(253.0f, 255.0f, e);
    s32 g = (s32)cmpDrawCalcBlend(212.0f, 255.0f, e);
    s32 b = (s32)cmpDrawCalcBlend(48.0f, 255.0f, e);
    return (r << 24) | ((u8)g << 16) | ((u8)b << 8);
}

#else
#ifdef NON_MATCHING
// 34/48 words differ
s32 fclCmbRootGetBlinkColor(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWork;
    f32 baseAlpha;
    f32 t0;
    f32 t1;
    f32 ease;
    s32 r;
    s32 g;
    s32 b;

    if (pTask == NULL) {
        return -256;
    }
    pWork = pTask->workData;
    baseAlpha = pWork->baseAlpha;
    t0 = cmpConvertFrameToSeconds(20);
    t1 = cmpConvertFrameToSeconds(60);
    ease = cmpDrawSineEase(0, baseAlpha, t0, t1);
    r = (s32)cmpDrawCalcBlend(253.0f, 255.0f, ease);
    g = (s32)cmpDrawCalcBlend(212.0f, 255.0f, ease);
    b = (s32)cmpDrawCalcBlend(48.0f, 255.0f, ease);
    return (r << 24) | ((u8)g << 16) | ((u8)b << 8);
}
#else
INCLUDE_ASM(fclCmbRootGetBlinkColor);
#endif

#endif

char fclCmbRootCheckEnd(void)
{
    return gfdTaskFindByName("fclCmbRoot") == NULL;
}


fclTargetRef *fclCmbRootGetDrawTarget(void)
{
    return fclCmbRootTarget;
}

gfdTask *fclCmbGetTaskChild(gfdTask *pTask, s32 index)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return ((gfdTask **)&pWorkData->pNode)[index];
}

INCLUDE_ASM(fclCmbTaskGetHandle);
fclCmbRootCombineData *fclCmbRootGetCombineData(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return (fclCmbRootCombineData *)pWorkData->pEffect;
}

void fclWorkSetFlag(fclFlagSetHost *pFlagSetHost)
{
    if (pFlagSetHost != NULL)
    {
        pFlagSetHost->pRecord->flags |= 1;
    }
}

INCLUDE_ASM(fclWorkClearFlag);
#ifdef NON_MATCHING
// 31/44 words differ
s32 fclTaskGetBlendColor(gfdTask *result)
{
    if (result == NULL)
    {
        return 0;
    }
    gfdTask_tag_48_t *pWorkData = result->workData;
    f32 baseAlpha = pWorkData->baseAlpha;
    f32 t0 = cmpConvertFrameToSeconds(20);
    f32 t1 = cmpConvertFrameToSeconds(60);
    f32 e = cmpDrawSineEase(0, baseAlpha, t0, t1);
    s32 r = (s32)cmpDrawCalcBlend(231.0f, 0.0f, e);
    s32 g = (s32)cmpDrawCalcBlend(159.0f, 0.0f, e);
    s32 b = (s32)cmpDrawCalcBlend(0.0f, 0.0f, e);
    return (r << 24) | ((u8)g << 16) | ((u8)b << 8);
}

#else
INCLUDE_ASM(fclTaskGetBlendColor);
#endif

INCLUDE_ASM(fclMenuHideResrc);
INCLUDE_ASM(fclMenuShowResrc);
#ifdef NON_MATCHING
// 19/55 words differ
void cmpBGEffectDebugDrawOT_CallBack(fclBGEffectDraw *pBGEffectDraw, void *pUserData)
{
    gfdAnimController *pAnim = gfdMeshGetAnimController((gfdMesh *)pBGEffectDraw->pMeshAnim);
    f32 refreshed = gfdAnimControllerRefreshTrack(pAnim, 0);
    gfdAnimController *pMeshAnim = gfdMeshGetAnimController((gfdMesh *)pBGEffectDraw->pMesh);
    s32 count = (s32)((refreshed * 255.0f) / 0.3f);

    if (count >= 255)
    {
        count = 255;
    }
    pBGEffectDraw->refreshCount = count;
    if (refreshed > 0.5f && pBGEffectDraw->pEffect != 0)
    {
        fclCmbListRef *pCmbRef = (fclCmbListRef *)pBGEffectDraw->pCmbRef;

        if ((gfdAnimControllerCheckPause(pAnim) & 1) != 0)
        {
            if (fclCmbListHasMany(pCmbRef))
            {
                fclCmbCellClearDrawFlag(pCmbRef);
                pBGEffectDraw->pEffect = 0;
            }
        }
        else
        {
            gfdAnimControllerPause(pAnim);
            gfdAnimControllerPause(pMeshAnim);
        }
    }
}

#else
#ifdef NON_MATCHING
// 19/55 words differ
void cmpBGEffectDebugDrawOT_CallBack(fclBGEffectDraw *pBGEffectDraw, void *pUserData)
{
    gfdAnimController *pAnim = gfdMeshGetAnimController((gfdMesh *)pBGEffectDraw->pMeshAnim);
    f32 refreshed = gfdAnimControllerRefreshTrack(pAnim, 0);
    gfdAnimController *pMeshAnim = gfdMeshGetAnimController((gfdMesh *)pBGEffectDraw->pMesh);
    s32 count = (s32)((refreshed * 255.0f) / 0.3f);

    if (count >= 255)
    {
        count = 255;
    }
    pBGEffectDraw->refreshCount = count;
    if (refreshed > 0.5f && pBGEffectDraw->pEffect != 0)
    {
        fclCmbListRef *pCmbRef = (fclCmbListRef *)pBGEffectDraw->pCmbRef;

        if (!(gfdAnimControllerCheckPause(pAnim) & 1))
        {
            gfdAnimControllerPause(pAnim);
            gfdAnimControllerPause(pMeshAnim);
        }
        else if (fclCmbListHasMany(pCmbRef))
        {
            fclCmbCellClearDrawFlag(pCmbRef);
            pBGEffectDraw->pEffect = 0;
        }
    }
}

#else
#ifdef NON_MATCHING
// 19/56 words differ
void cmpBGEffectDebugDrawOT_CallBack(fclBGEffectDraw *pBGEffectDraw, void *pUserData)
{
    gfdAnimController *pAnim = gfdMeshGetAnimController((gfdMesh *)pBGEffectDraw->pMeshAnim);
    f32 refreshed = gfdAnimControllerRefreshTrack(pAnim, 0);
    gfdAnimController *pMeshAnim = gfdMeshGetAnimController((gfdMesh *)pBGEffectDraw->pMesh);
    s32 count = (s32)((refreshed * 255.0f) / 0.3f);

    if (count >= 255)
    {
        count = 255;
    }
    pBGEffectDraw->refreshCount = count;
    if (refreshed > 0.5f && pBGEffectDraw->pEffect != 0)
    {
        fclCmbListRef *pCmbRef = (fclCmbListRef *)pBGEffectDraw->pCmbRef;

        if (!(gfdAnimControllerCheckPause(pAnim) & 1))
        {
            gfdAnimControllerPause(pAnim);
            gfdAnimControllerPause(pMeshAnim);
        }
        else if (fclCmbListHasMany(pCmbRef))
        {
            fclCmbCellClearDrawFlag(pCmbRef);
            pBGEffectDraw->pEffect = 0;
        }
    }
}

#else
#ifdef NON_MATCHING
// 18/56 words differ
void cmpBGEffectDebugDrawOT_CallBack(fclBGEffectDraw *pBGEffectDraw, void *pUserData)
{
    gfdAnimController *pAnim = gfdMeshGetAnimController((gfdMesh *)pBGEffectDraw->pMeshAnim);
    f32 refreshed = gfdAnimControllerRefreshTrack(pAnim, 0);
    gfdAnimController *pMeshAnim = gfdMeshGetAnimController((gfdMesh *)pBGEffectDraw->pMesh);
    s32 count = (s32)((refreshed * 255.0f) / 0.3f);

    if (count >= 255) {
        count = 255;
    }
    pBGEffectDraw->refreshCount = count;
    if (refreshed > 0.5f && pBGEffectDraw->pEffect != 0) {
        fclCmbListRef *pCmbRef = (fclCmbListRef *)pBGEffectDraw->pCmbRef;
        s32 paused = gfdAnimControllerCheckPause(pAnim) & 1;

        if (paused && fclCmbListHasMany(pCmbRef)) {
            fclCmbCellClearDrawFlag(pCmbRef);
            pBGEffectDraw->pEffect = 0;
        } else if (!paused) {
            gfdAnimControllerPause(pAnim);
            gfdAnimControllerPause(pMeshAnim);
        }
    }
}
#else
INCLUDE_ASM(cmpBGEffectDebugDrawOT_CallBack);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fclCmbRootUpdateSoundLoad);
