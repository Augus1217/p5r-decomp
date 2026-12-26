#include "include_asm.h"
#include "app/event/evtSoundFast.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/data/datGlobal.h"
#include "app/event/evtSkip.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdRender.h"

INCLUDE_ASM(evtSoundTaskStep);
INCLUDE_ASM(evtSoundSkipFastEnd);
INCLUDE_ASM(evtSkipFastStartCmd);
#ifdef NON_MATCHING
// 2/14 words differ
gfdTask *fldMainSetEvtSkipFastProc(void)
{
    gfdTask *result = gfdTaskFindByName("evtSkipFastProc");

    if (result)
    {
        gfdTask_tag_48_t *workData = result->workData;

        if (workData)
        {
            u32 *flags = (u32 *)&workData->flags + 1;

            if (!(*flags & 4))
            {
                *flags |= 4;
            }
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *fldMainSetEvtSkipFastProc(void)
{
    gfdTask *result = gfdTaskFindByName("evtSkipFastProc");

    if (result)
    {
        gfdTask_tag_48_t *workData = result->workData;

        if (workData)
        {
            u32 *flags = (u32 *)&workData->flags + 1;

            if (!(*flags & 4))
            {
                *flags |= 4;
            }
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *fldMainSetEvtSkipFastProc(void)
{
    gfdTask *result = gfdTaskFindByName("evtSkipFastProc");

    if (result)
    {
        gfdTask_tag_48_t *workData = result->workData;

        if (workData)
        {
            u32 *flags = (u32 *)&workData->flags + 1;

            if (!(*flags & 4))
            {
                *flags |= 4;
            }
        }
    }
    return result;
}

#else
INCLUDE_ASM(fldMainSetEvtSkipFastProc);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/14 words differ
gfdTask *evtSoundSkipFastCancel(void)
{
    gfdTask *result = gfdTaskFindByName("evtSkipFastProc");

    if (result)
    {
        gfdTask_tag_48_t *workData = result->workData;

        if (workData)
        {
            u32 *flags = (u32 *)&workData->flags + 1;

            if (*flags & 2)
            {
                *flags |= 0x20;
            }
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *evtSoundSkipFastCancel(void)
{
    gfdTask *result = gfdTaskFindByName("evtSkipFastProc");

    if (result)
    {
        gfdTask_tag_48_t *workData = result->workData;

        if (workData)
        {
            u32 *flags = (u32 *)&workData->flags + 1;

            if (*flags & 2)
            {
                *flags |= 0x20;
            }
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *evtSoundSkipFastCancel(void)
{
    gfdTask *result = gfdTaskFindByName("evtSkipFastProc");

    if (result)
    {
        gfdTask_tag_48_t *workData = result->workData;

        if (workData)
        {
            u32 *flags = (u32 *)&workData->flags + 1;

            if (*flags & 2)
            {
                *flags |= 0x20;
            }
        }
    }
    return result;
}

#else
INCLUDE_ASM(evtSoundSkipFastCancel);
#endif

#endif

#endif

s32 fldGetSceneFrequency(void)
{
    return 4;
}

#ifdef NON_MATCHING
// 3/4 words differ
void fldScriptResetGameData(void)
{
    fldScriptGameData.isPressed = 0;
    fldScriptGameData.isSkip = 0;
}

#else
#ifdef NON_MATCHING
// 3/4 words differ
void fldScriptResetGameData(void)
{
    fldScriptGameData.isPressed = 0;
    fldScriptGameData.isSkip = 0;
}
#else
INCLUDE_ASM(fldScriptResetGameData);
#endif

#endif

#ifdef NON_MATCHING
// 3/16 words differ
bool fldCheckSkipFastProc(void)
{
    gfdTask *pTask = gfdTaskFindByName("evtSkipFastProc");

    if (pTask)
    {
        gfdTask_tag_48_t *workData = pTask->workData;

        if (workData)
        {
            if (*((u8 *)&workData->flags + 4) & 2)
            {
                return true;
            }
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 3/16 words differ
bool fldCheckSkipFastProc(void)
{
    gfdTask *pTask = gfdTaskFindByName("evtSkipFastProc");

    if (pTask)
    {
        gfdTask_tag_48_t *workData = pTask->workData;

        if (workData)
        {
            if (*((u8 *)&workData->flags + 4) & 2)
            {
                return true;
            }
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
bool fldCheckSkipFastProc(void)
{
    gfdTask *pTask = gfdTaskFindByName("evtSkipFastProc");

    if (pTask && pTask->workData && (((u8 *)&pTask->workData->flags)[4] & 2))
    {
        return true;
    }
    return false;
}

#else
INCLUDE_ASM(fldCheckSkipFastProc);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/14 words differ
s32 evtSoundIsSkipFastRunning(void)
{
    gfdTask *pTask = gfdTaskFindByName("evtSkipFastProc");

    if (pTask && pTask->workData)
    {
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 evtSoundIsSkipFastRunning(void)
{
    gfdTask *pTask = gfdTaskFindByName("evtSkipFastProc");

    if (pTask != NULL && pTask->workData != NULL) {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM(evtSoundIsSkipFastRunning);
#endif

#endif

INCLUDE_ASM(evtSoundSkipFastSync);
#ifdef NON_MATCHING
// 4/16 words differ
s32 evtSoundCanStartSkipFast(void)
{
    gfdTask *pSkip = gfdTaskFindByName("evtSkipFastProc");
    gfdTask *pObs = gfdTaskFindByName("evtSkipFastObsProc");

    return !pSkip && !pObs;
}

#else
#ifdef NON_MATCHING
// 4/16 words differ
s32 evtSoundCanStartSkipFast(void)
{
    gfdTask *pSkipTask = gfdTaskFindByName("evtSkipFastProc");
    gfdTask *pObsTask = gfdTaskFindByName("evtSkipFastObsProc");

    return pSkipTask == NULL && pObsTask == NULL;
}
#else
INCLUDE_ASM(evtSoundCanStartSkipFast);
#endif

#endif

#ifdef NON_MATCHING
// 24/56 words differ
void fldScriptSetEplState(bool isSlow, bool useScene)
{
    gfdTask *pTask;
    gfdTask_tag_48_t *workData;

    if (!fldScriptEplTaskUid)
    {
        return;
    }
    pTask = gfdTaskFindByUID(fldScriptEplTaskUid);
    if (!pTask)
    {
        return;
    }
    workData = pTask->workData;
    if (!workData || !workData->pTexture)
    {
        return;
    }
    if (!(gfdEPLCheckPrepared((gfdEPL *)workData->pTexture) & 1))
    {
        return;
    }
    if (isSlow)
    {
        if (useScene)
        {
            gfdSceneAdd((gfdRenderScene *)gfdRenderGetState(0), (gfdSceneMeshObject *)workData->pTexture, NULL, 0);
        }
        else
        {
            gfdEPLSetVisible((gfdEPL *)workData->pTexture, 1);
        }
        gfdEPLSetSpeed((gfdEPL *)workData->pTexture, 0.25f);
    }
    else if (useScene)
    {
        gfdSceneRemoveDelayed((gfdScene *)gfdRenderGetState(0), (gfdObject *)workData->pTexture);
    }
    else
    {
        gfdEPLSetVisible((gfdEPL *)workData->pTexture, 0);
        gfdEPLSetSpeed((gfdEPL *)workData->pTexture, 1.0f);
    }
}

#else
#ifdef NON_MATCHING
// 24/56 words differ
void fldScriptSetEplState(bool isSlow, bool useScene)
{
    if (fldScriptEplTaskUid)
    {
        gfdTask *pTask = gfdTaskFindByUID(fldScriptEplTaskUid);

        if (pTask)
        {
            gfdTask_tag_48_t *workData = pTask->workData;

            if (workData && workData->pTexture && (gfdEPLCheckPrepared((gfdEPL *)workData->pTexture) & 1))
            {
                if (isSlow)
                {
                    if (useScene)
                    {
                        gfdSceneAdd((gfdRenderScene *)gfdRenderGetState(0), (gfdSceneMeshObject *)workData->pTexture, NULL, 0);
                    }
                    else
                    {
                        gfdEPLSetVisible((gfdEPL *)workData->pTexture, 1);
                    }
                    gfdEPLSetSpeed((gfdEPL *)workData->pTexture, 0.25f);
                }
                else if (useScene)
                {
                    gfdSceneRemoveDelayed((gfdScene *)gfdRenderGetState(0), (gfdObject *)workData->pTexture);
                }
                else
                {
                    gfdEPLSetVisible((gfdEPL *)workData->pTexture, 0);
                    gfdEPLSetSpeed((gfdEPL *)workData->pTexture, 1.0f);
                }
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 24/56 words differ
void fldScriptSetEplState(bool isSlow, bool useScene)
{
    if (fldScriptEplTaskUid)
    {
        gfdTask *pTask = gfdTaskFindByUID(fldScriptEplTaskUid);

        if (pTask)
        {
            gfdTask_tag_48_t *workData = pTask->workData;

            if (workData)
            {
                if (workData->pTexture)
                {
                    if (gfdEPLCheckPrepared((gfdEPL *)workData->pTexture) & 1)
                    {
                        if (isSlow & 1)
                        {
                            if (useScene & 1)
                            {
                                gfdRenderScene *pScene = (gfdRenderScene *)gfdRenderGetState(0);

                                gfdSceneAdd(pScene, (gfdSceneMeshObject *)workData->pTexture, NULL, 0);
                            }
                            else
                            {
                                gfdEPLSetVisible((gfdEPL *)workData->pTexture, 1);
                            }
                            gfdEPLSetSpeed((gfdEPL *)workData->pTexture, 0.25f);
                        }
                        else if (useScene & 1)
                        {
                            gfdScene *pScene = (gfdScene *)gfdRenderGetState(0);

                            gfdSceneRemoveDelayed(pScene, (gfdObject *)workData->pTexture);
                        }
                        else
                        {
                            gfdEPLSetVisible((gfdEPL *)workData->pTexture, 0);
                            gfdEPLSetSpeed((gfdEPL *)workData->pTexture, 1.0f);
                        }
                    }
                }
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 18/56 words differ
void fldScriptSetEplState(bool isSlow, bool useScene)
{
    gfdTask *pTask;
    gfdTask_tag_48_t *pWork;
    gfdEPL *pEpl;

    if (fldScriptEplTaskUid == 0) {
        return;
    }
    pTask = gfdTaskFindByUID(fldScriptEplTaskUid);
    if (pTask == NULL) {
        return;
    }
    pWork = pTask->workData;
    if (pWork == NULL) {
        return;
    }
    pEpl = (gfdEPL *)pWork->pTexture;
    if (pEpl == NULL || !(gfdEPLCheckPrepared(pEpl) & 1)) {
        return;
    }
    if (!isSlow) {
        if (useScene) {
            gfdSceneRemoveDelayed((gfdScene *)gfdRenderGetState(0), (gfdObject *)pWork->pTexture);
        } else {
            gfdEPLSetVisible((gfdEPL *)pWork->pTexture, 0);
            gfdEPLSetSpeed((gfdEPL *)pWork->pTexture, 1.0f);
        }
        return;
    }
    if (useScene) {
        gfdSceneAdd((gfdRenderScene *)gfdRenderGetState(0), (gfdSceneMeshObject *)pWork->pTexture, NULL, 0);
    } else {
        gfdEPLSetVisible((gfdEPL *)pWork->pTexture, 1);
    }
    gfdEPLSetSpeed((gfdEPL *)pWork->pTexture, 0.25f);
}
#else
INCLUDE_ASM(fldScriptSetEplState);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fldLocalSetMessageSkip);
INCLUDE_ASM(fldLocalCheckFastProcStart);
#ifdef NON_MATCHING
// 2/16 words differ
s32 evtSoundGetEplFlag(void)
{
    s32 flag = 0;

    if (fldScriptEplTaskUid)
    {
        gfdTask *pTask = gfdTaskFindByUID(fldScriptEplTaskUid);

        if (pTask && pTask->workData)
        {
            flag = (*((u8 *)&pTask->workData->pAnim + 3) >> 6) & 1;
        }
    }
    return flag;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 evtSoundGetEplFlag(void)
{
    gfdTask *pTask;

    if (fldScriptEplTaskUid && (pTask = gfdTaskFindByUID(fldScriptEplTaskUid)) != NULL && pTask->workData)
    {
        return (*((u8 *)&pTask->workData->pAnim + 3) & 0x40) != 0;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 evtSoundGetEplFlag(void)
{
    s32 result = 0;

    if (fldScriptEplTaskUid)
    {
        gfdTask *pTask = gfdTaskFindByUID(fldScriptEplTaskUid);

        if (pTask)
        {
            gfdTask_tag_48_t *workData = pTask->workData;

            if (workData)
            {
                result = (((u8 *)&workData->pAnim)[3] >> 6) & 1;
            }
        }
    }
    return result;
}

#else
INCLUDE_ASM(evtSoundGetEplFlag);
#endif

#endif

#endif

INCLUDE_ASM(fldScriptSetSkipFastProc);
bool fldScriptCheckFastProcEnable(void)
{
    if (datGetFlag(153) & 1)
    {
        return 0;
    }
    if (datGetFlag(0x40000080) & 1)
    {
        return 1;
    }
    return datGetFlag(150);
}

INCLUDE_ASM(evtSkipInputUpdate);
gfdTask *evtSoundGetEplTask(void)
{
    gfdTask *result = NULL;
    gfdTask_tag_48_t *workData = NULL;

    if (fldScriptEplTaskUid)
    {
        result = gfdTaskFindByUID(fldScriptEplTaskUid);
    }
    if (result)
    {
        workData = result->workData;
    }
    if (*(u8 *)&workData->pAnim & 1)
    {
        *((u32 *)&workData->pName + 1) |= 4;
    }
    return result;
}

gfdTask *evtSoundEplSetHold(void)
{
    gfdTask *result = NULL;

    if (fldScriptEplTaskUid)
    {
        result = gfdTaskFindByUID(fldScriptEplTaskUid);
        if (result)
        {
            gfdTask_tag_48_t *workData = result->workData;

            if (workData)
            {
                u32 *flags = (u32 *)&workData->pName + 1;

                if (!(*flags & 0x10))
                {
                    *flags |= 0x10;
                }
            }
        }
    }
    return result;
}
