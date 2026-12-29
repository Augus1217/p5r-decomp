#include "include_asm.h"
#include "app/event/evtEditor.h"
#include "app/shared/shdPersona.h"
#include "app/event/evtFileExt_4.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/event/evtFile.h"
#include "app/event/evtTask.h"
#include "app/graphics/camera/camShake.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "lib/nn/gfx/detail.h"

#ifdef NON_MATCHING
// 45/64 words differ
gfdTask *evtTaskCreateFromPath(gfdTask *pParent, const char *pPath, char flag)
{
    evtTaskWork *pWork = (evtTaskWork *)gfdMemAllocCore(sizeof(evtTaskWork));
    if (!pWork)
    {
        return NULL;
    }
    gfdDevMemSetZero(pWork, sizeof(evtTaskWork));
    j_strncpy_got((char *)&pWork->unk0[12], pPath, 1024);
    pWork->unk0[1035] = 0;
    if (!evtFileIsLeadingEnabled())
    {
        gfdMemFree(pWork);
        return NULL;
    }
    gfdTask *pTask = gfdTaskStartCore(pParent, evtTaskName, 12, 87, 0, 0, (s32(*)(gfdTask *, f32))evtTaskUpdate, (s32(*)(gfdTask *))evtEditorUpdateCameraClipPlaneCore, (void(*)(gfdTask *))evtTaskShutdown, pWork, NULL);
    *(s64 *)&pWork->unk0[4] = -1;
    pWork->limit = 0;
    pWork->flags = 0x1030000;
    if (!(flag & 1))
    {
        *(u32 *)pWork->unk438 |= 0x80000000;
    }
    pWork->state = -1;
    pWork->shakeBaseDepth = camShakeGetStackDepth();
    *(s64 *)&pWork->eventId = -1;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 45/64 words differ
gfdTask *evtTaskCreateFromPath(gfdTask *pParent, const char *pPath, char flag)
{
    evtTaskWork *pWork = (evtTaskWork *)gfdMemAllocCore(sizeof(evtTaskWork));
    gfdTask *pTask;

    if (!pWork)
    {
        return NULL;
    }
    gfdDevMemSetZero(pWork, sizeof(evtTaskWork));
    j_strncpy_got((char *)&pWork->unkc[0], pPath, 1024);
    pWork->unkc[1023] = 0;
    if (!evtFileIsLeadingEnabled())
    {
        gfdMemFree(pWork);
        return NULL;
    }
    pTask = gfdTaskStartCore(pParent, evtTaskName, 12, 87, 0, 0, (s32 (*)(gfdTask *, f32))evtTaskUpdate, (s32 (*)(gfdTask *))evtEditorUpdateCameraClipPlaneCore, (void (*)(gfdTask *))evtTaskShutdown, pWork, NULL);
    *(s64 *)&pWork->fileMajorNo = -1;
    *(s64 *)&pWork->limit = 0x103000000000000LL;
    if (!(flag & 1))
    {
        *(u32 *)&pWork->unk438[0] |= 0x80000000;
    }
    pWork->state = -1;
    pWork->shakeBaseDepth = camShakeGetStackDepth();
    *(s64 *)&pWork->eventId = -1;
    return pTask;
}
#else
INCLUDE_ASM(evtTaskCreateFromPath);
#endif

#endif

INCLUDE_ASM(evtTaskUpdate);
INCLUDE_ASM(evtEditorUpdateCameraClipPlaneCore);
INCLUDE_ASM(evtTaskShutdown);
bool evtFileGetTaskEndFlag(gfdTask *pTask)
{
    if (pTask)
    {
        if (gfdTaskExist(pTask))
        {
            evtTaskWork *pWork = (evtTaskWork *)pTask->workData;
            return (pWork->flags >> 1) & 1;
        }
        return false;
    }
    return false;
}

INCLUDE_ASM(evtTaskRequestStopEvent);
