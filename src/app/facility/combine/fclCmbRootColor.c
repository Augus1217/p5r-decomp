#include "include_asm.h"
#include "app/facility/combine/fclCmbRootColor.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "app/facility/combine/fclCmbCell.h"

s32 fclCmbRootCheckSubTaskEnd(gfdTask *a0)
{
    gfdTask_tag_48_t *pWork = a0->workData;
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
INCLUDE_ASM(fclCmbRootGetBlinkColor);
#ifdef NON_MATCHING
// 2/9 words differ
char fclCmbRootCheckEnd(void)
{
    return gfdTaskFindByName("fclCmbRoot") == NULL;
}
#else
INCLUDE_ASM(fclCmbRootCheckEnd);
#endif

INCLUDE_ASM(fclCmbRootGetDrawTarget);
gfdTask *fclCmbGetTaskChild(gfdTask *a1, s32 a2)
{
    return ((gfdTask **)&a1->workData->pNode)[a2];
}

INCLUDE_ASM(fclCmbTaskGetHandle);
fclCmbRootCombineData *fclCmbRootGetCombineData(gfdTask *a1)
{
    return (fclCmbRootCombineData *)a1->workData->pEffect;
}

void fclWorkSetFlag(fclFlagSetHost *a0)
{
    if (a0 != NULL)
    {
        a0->pRecord->flags |= 1;
    }
}

INCLUDE_ASM(fclWorkClearFlag);
INCLUDE_ASM(fclTaskGetBlendColor);
INCLUDE_ASM(fclMenuHideResrc);
INCLUDE_ASM(fclMenuShowResrc);
#ifdef NON_MATCHING
// 19/55 words differ
void cmpBGEffectDebugDrawOT_CallBack(fclBGEffectDraw *a0, void *pUserData)
{
    gfdAnimController *pAnim = gfdMeshGetAnimController((gfdMesh *)a0->pMeshAnim);
    f32 refreshed = gfdAnimControllerRefreshTrack(pAnim, 0);
    gfdAnimController *pMeshAnim = gfdMeshGetAnimController((gfdMesh *)a0->pMesh);
    s32 count = (s32)((refreshed * 255.0f) / 0.3f);

    if (count >= 255)
    {
        count = 255;
    }
    a0->refreshCount = count;
    if (refreshed > 0.5f && a0->pEffect != 0)
    {
        fclCmbListRef *pCmbRef = (fclCmbListRef *)a0->pCmbRef;

        if ((gfdAnimControllerCheckPause(pAnim) & 1) != 0)
        {
            if (fclCmbListHasMany(pCmbRef))
            {
                fclCmbCellClearDrawFlag(pCmbRef);
                a0->pEffect = 0;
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
void cmpBGEffectDebugDrawOT_CallBack(fclBGEffectDraw *a0, void *pUserData)
{
    gfdAnimController *pAnim = gfdMeshGetAnimController((gfdMesh *)a0->pMeshAnim);
    f32 refreshed = gfdAnimControllerRefreshTrack(pAnim, 0);
    gfdAnimController *pMeshAnim = gfdMeshGetAnimController((gfdMesh *)a0->pMesh);
    s32 count = (s32)((refreshed * 255.0f) / 0.3f);

    if (count >= 255)
    {
        count = 255;
    }
    a0->refreshCount = count;
    if (refreshed > 0.5f && a0->pEffect != 0)
    {
        fclCmbListRef *pCmbRef = (fclCmbListRef *)a0->pCmbRef;

        if (!(gfdAnimControllerCheckPause(pAnim) & 1))
        {
            gfdAnimControllerPause(pAnim);
            gfdAnimControllerPause(pMeshAnim);
        }
        else if (fclCmbListHasMany(pCmbRef))
        {
            fclCmbCellClearDrawFlag(pCmbRef);
            a0->pEffect = 0;
        }
    }
}
#else
INCLUDE_ASM(cmpBGEffectDebugDrawOT_CallBack);
#endif

#endif

INCLUDE_ASM(fclCmbRootUpdateSoundLoad);
