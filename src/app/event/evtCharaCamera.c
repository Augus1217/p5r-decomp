#include "include_asm.h"
#include "app/event/evtCharaCamera.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(evtCharaCameraRequestSync);
gfdTask *evtCharaCameraRequestInvalidSync(void)
{
    gfdTask *task = gfdTaskFindByUID(s_TaskUID__evtCharaCamera);
    gfdTask_tag_48_t *pWorkData = task->workData;
    pWorkData->lineNum &= ~0x20000;
    return task;
}

INCLUDE_ASM(evtCharaCameraCreateTask);
INCLUDE_ASM(evtCharaCameraUpdateNodeArray);
INCLUDE_ASM(evtCharaCameraRenderTask);
INCLUDE_ASM(evtCharaCameraShutdownTask);
INCLUDE_ASM(evtCharaCameraGetDOFParam);
INCLUDE_ASM(evtCharaCameraCommand_CHARA_CAMERA);
INCLUDE_ASM(evtCharaCameraSyncCallback);
INCLUDE_ASM(evtMatrix4Mul);
INCLUDE_ASM(evtMoverDestroy);
