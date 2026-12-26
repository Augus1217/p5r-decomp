#include "include_asm.h"
#include "app/camp/cmpRootMouse.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/camp/cmpSet.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpMain.h"
#include "app/camp/cmpMisc.h"
#include "app/camp/cmpDrawHelp.h"
#include "app/camp/cmpItemSeq.h"
#include "app/camp/cmpPersona.h"

INCLUDE_ASM(cmpRootTaskRun);
INCLUDE_ASM(cmpKeyHelpMouseWorkInit);
u64 *cmpPersonaMouseWorkRelease(cmpTaskRefHolder *a0)
{
    a0->pVtbl = (s64)&cmpKeyHelpMouseVtblInfo[2];
    cmpRefObject *pObj = (cmpRefObject *)((gfdTask *)a0->pRef)->workData;
    if (pObj)
    {
        pObj->refFlags = 1;
    }
    return (u64 *)&a0->pVtbl;
}

INCLUDE_ASM(cmpPersonaMouseWorkDestroy);
INCLUDE_ASM(cmpTaskRefGetChild);
#ifdef NON_MATCHING
// 10/12 words differ
gfdTask *cmpMainGetWork(cmpMainTask_t *a0)
{
    gfdTask *pTask = (gfdTask *)a0;
    if (!pTask)
    {
        pTask = gfdTaskFindByName("CAMP_MAIN");
    }
    return pTask ? (gfdTask *)pTask->pWork : pTask;
}

#else
#ifdef NON_MATCHING
// 10/16 words differ
gfdTask *cmpMainGetWork(cmpMainTask_t *a0)
{
    gfdTask *pTask;
    if (a0)
    {
        return (gfdTask *)a0->pWork;
    }
    pTask = gfdTaskFindByName("CAMP_MAIN");
    if (pTask)
    {
        pTask = (gfdTask *)pTask->pWork;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 9/16 words differ
gfdTask *cmpMainGetWork(cmpMainTask_t *a0)
{
    gfdTask *pTask = (gfdTask *)a0;

    if (!pTask)
    {
        pTask = gfdTaskFindByName("CAMP_MAIN");
        if (!pTask)
        {
            return pTask;
        }
    }
    return (gfdTask *)pTask->pWork;
}

#else
#ifdef NON_MATCHING
// 10/16 words differ
gfdTask *cmpMainGetWork(cmpMainTask_t *a0)
{
    gfdTask *pTask;

    if (a0 != NULL) {
        return (gfdTask *)a0->pWork;
    }
    pTask = gfdTaskFindByName("CAMP_MAIN");
    if (pTask != NULL) {
        pTask = (gfdTask *)pTask->pWork;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 10/16 words differ
gfdTask *cmpMainGetWork(cmpMainTask_t *a0)
{
    gfdTask *pTask;

    if (a0 == NULL) {
        pTask = gfdTaskFindByName("CAMP_MAIN");
        if (pTask != NULL) {
            pTask = (gfdTask *)pTask->pWork;
        }
        return pTask;
    }
    return (gfdTask *)a0->pWork;
}

#else
#ifdef NON_MATCHING
// 10/16 words differ
gfdTask *cmpMainGetWork(cmpMainTask_t *a0)
{
    if (!a0)
    {
        gfdTask *pTask = gfdTaskFindByName("CAMP_MAIN");
        if (!pTask)
        {
            return NULL;
        }
        return (gfdTask *)pTask->pWork;
    }
    return (gfdTask *)a0->pWork;
}

#else
#ifdef NON_MATCHING
// 10/16 words differ
gfdTask *cmpMainGetWork(cmpMainTask_t *a0)
{
    gfdTask *pTask;
    if (a0)
    {
        pTask = (gfdTask *)a0->pWork;
    }
    else
    {
        pTask = gfdTaskFindByName("CAMP_MAIN");
        if (pTask)
        {
            pTask = (gfdTask *)pTask->pWork;
        }
    }
    return pTask;
}
#else
INCLUDE_ASM(cmpMainGetWork);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 26/240 words differ
void cmpRootSetRect(f32 a1, f32 a2, f32 a3, f32 a4, f32 a5)
{
    f32 posX = shdScreenScaleApply(a1);
    f32 posY = shdScreenScaleApplyY(a2);

    cmpRootRect.ratioXStart = a3;
    cmpRootRect.ratioX = a3;
    cmpRootRect.ratioYStart = a4;
    cmpRootRect.ratioY = a4;
    cmpRootRect.angleStart = a5;
    cmpRootRect.angle = a5;
    cmpRootRect.posXStart = posX;
    cmpRootRect.posX = posX;
    cmpRootRect.posYStart = posY;
    cmpRootRect.posY = posY;
}

#else
#ifdef NON_MATCHING
// 26/240 words differ
void cmpRootSetRect(f32 a1, f32 a2, f32 a3, f32 a4, f32 a5)
{
    f32 posX = shdScreenScaleApply(a1);
    f32 posY = shdScreenScaleApplyY(a2);

    cmpRootRect.ratioXStart = a3;
    cmpRootRect.ratioX = a3;
    cmpRootRect.ratioYStart = a4;
    cmpRootRect.ratioY = a4;
    cmpRootRect.angleStart = a5;
    cmpRootRect.angle = a5;
    cmpRootRect.posXStart = posX;
    cmpRootRect.posX = posX;
    cmpRootRect.posYStart = posY;
    cmpRootRect.posY = posY;
}

#else
#ifdef NON_MATCHING
// 1/32 words differ
void cmpRootSetRect(f32 a1, f32 a2, f32 a3, f32 a4, f32 a5)
{
    f32 posX = shdScreenScaleApply(a1);
    f32 posY = shdScreenScaleApplyY(a2);

    cmpRootRect.ratioXStart = a3;
    cmpRootRect.ratioX = a3;
    cmpRootRect.ratioYStart = a4;
    cmpRootRect.ratioY = a4;
    cmpRootRect.angleStart = a5;
    cmpRootRect.angle = a5;
    cmpRootRect.posXStart = posX;
    cmpRootRect.posX = posX;
    cmpRootRect.posYStart = posY;
    cmpRootRect.posY = posY;
}

#else
#ifdef NON_MATCHING
// 1/32 words differ
void cmpRootSetRect(f32 a1, f32 a2, f32 a3, f32 a4, f32 a5)
{
    f32 x = shdScreenScaleApply(a1);
    f32 y = shdScreenScaleApplyY(a2);
    cmpRootRect.ratioXStart = a3;
    cmpRootRect.ratioX = a3;
    cmpRootRect.ratioYStart = a4;
    cmpRootRect.ratioY = a4;
    cmpRootRect.angleStart = a5;
    cmpRootRect.angle = a5;
    cmpRootRect.posXStart = x;
    cmpRootRect.posX = x;
    cmpRootRect.posYStart = y;
    cmpRootRect.posY = y;
}
#else
INCLUDE_ASM(cmpRootSetRect);
#endif

#endif

#endif

#endif

INCLUDE_ASM(cmpRootInit);
INCLUDE_ASM(cmpRootSetAlphaThunk);
INCLUDE_ASM(cmpRootDrawBackPages);
INCLUDE_ASM(cmpRootDrawPages);
INCLUDE_ASM(cmpPersonaPageDraw);
#ifdef NON_MATCHING
// 23/40 words differ
void cmpMainDrawKeyHelpFlag(void)
{
    if (cmpMainLocal.cmpMainPaused || !cmpMainLocal.s_CmpMainActive)
    {
        return;
    }
    cmpKeyHelpUpdate(0);
    if (cmpMainActiveTexture && cmpMainActiveTexLoaded)
    {
        cmpFlagDraw(&cmpMainActiveParamBlock, cmpMainActiveTexture);
    }
}

#else
INCLUDE_ASM(cmpMainDrawKeyHelpFlag);
#endif

INCLUDE_ASM(cmpRootUpdateFade);
