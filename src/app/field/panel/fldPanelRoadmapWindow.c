#include "include_asm.h"
#include "app/field/panel/fldPanelRoadmapWindow.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/animation/gfdAnimationKey.h"
#include "app/field/fldEnv.h"
#include "app/field/fldLocal.h"
#include "app/field/fldMain.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(fldPanelRoadmapWindowIsFadeDone);
INCLUDE_ASM(fldPanelRoadmapWindowIsReady);
INCLUDE_ASM(fldPanelWindowReset);
#ifdef NON_MATCHING
// 22/48 words differ
void fldPanelRoadmapWindowInit(gfdTask *task)
{
    u8 envNow[864];
    u8 envSrc[864];
    if ((task->name.flags & 0x100) == 0)
    {
        if ((task->name.flags & 0x4000) != 0)
        {
            task->name.flags &= ~0x4000;
        }
        if (fldLocalGetFieldTask())
        {
            gfdTask_tag_48_t *work = fldLocalGetFieldTask()->workData;
            fldLocalCopyEnvParam((gfdTask *)work->pCallback, (s64)envSrc);
            fldEnvGetNowParam((gfdTask *)work->pCallback, (s64)envNow);
            gfdDevMemCopy(envNow + 748, envSrc + 748, 28);
            fldEnvReqChange((gfdTask *)work->pCallback, (u64)envNow, 0, 0.0f);
            appResrcFieldMngSetNpcFrequency((appResrcUnit *)work, 1.0f);
        }
        fldMainSceneVisible(1);
        task->name.flags |= 0x100;
    }
}

#else
#ifdef NON_MATCHING
// 22/48 words differ
void fldPanelRoadmapWindowInit(gfdTask *task)
{
    u8 envNow[864];
    u8 envSrc[864];
    gfdTask_tag_48_t *work;

    if (task->name.flags & 0x100) {
        return;
    }
    if (task->name.flags & 0x4000) {
        task->name.flags &= ~0x4000;
    }
    if (fldLocalGetFieldTask()) {
        work = fldLocalGetFieldTask()->workData;
        fldLocalCopyEnvParam((gfdTask *)work->pCallback, envSrc);
        fldEnvGetNowParam((gfdTask *)work->pCallback, envNow);
        gfdDevMemCopy(envNow + 748, envSrc + 748, 28);
        fldEnvReqChange((gfdTask *)work->pCallback, (u64)envNow, 0, 0.0f);
        appResrcFieldMngSetNpcFrequency((appResrcUnit *)work, 1.0f);
    }
    fldMainSceneVisible(1);
    task->name.flags |= 0x100;
}
#else
INCLUDE_ASM(fldPanelRoadmapWindowInit);
#endif

#endif

INCLUDE_ASM(fldPanelRoadmapWindowIsAnimDone);
INCLUDE_ASM(fldPanelRoadmapDrawWindowPanel);
INCLUDE_ASM(fldPanelRoadmapDrawFrame);
INCLUDE_ASM(fldPanelRoadmapDrawPanel);
