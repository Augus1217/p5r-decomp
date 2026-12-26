#include "include_asm.h"
#include "app/event/evtEditor.h"
#include "app/shared/shdPersona.h"
#include "app/event/evtFileExt_4.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(evtTaskCreateFromPath);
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
