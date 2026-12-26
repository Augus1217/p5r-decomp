#include "include_asm.h"
#include "app/system/font/msgClipper.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldFBN.h"
#include "app/shared/shdPersona.h"

#ifdef NON_MATCHING
// 15/32 words differ
s64 TaskClipperCreate(gfdTask *pParent)
{
    gfdMemAllocCore_ret_t *work = gfdMemAllocCore(248);
    gfdDevMemSetZero(work, 248);
    work->pList = 0;
    gfdTask *handle = gfdTaskStartCore(pParent, "clippertask", 0, 0, 0, 0, (s32 (*)(gfdTask *, f32))taskUpdate_1, NULL, itfTutorialFree, work, NULL);
    pGlobalWork = handle;
    return (s64)handle;
}

#else
INCLUDE_ASM(TaskClipperCreate);
#endif

INCLUDE_ASM(taskUpdate_1);
void itfTutorialFree(gfdTask *task)
{
    gfdMemFree(task->workData);
}
