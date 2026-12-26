#include "include_asm.h"
#include "app/calendar/cldResource.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldFBN.h"

#ifdef NON_MATCHING
// 15/30 words differ
gfdTask *cldResrcInitReadTask(gfdTask *parent)
{
    gfdMemAllocCore_ret_t *work = gfdMemAllocCore(64);

    gfdDevMemSetZero(work, 64);
    *(s32 *)&work->pList = 0;
    return gfdTaskStartCore(parent, "calendar resrc init read..", 3, 0, 0, 0, (s32 (*)(gfdTask *, f32))resrcInitUpdate, 0, (void (*)(gfdTask *))cldResrcFreeWorkData, work, 0);
}

#else
#ifdef NON_MATCHING
// 15/30 words differ
gfdTask *cldResrcInitReadTask(gfdTask *parent)
{
    gfdMemAllocCore_ret_t *work = (gfdMemAllocCore_ret_t *)gfdMemAllocCore(64);

    gfdDevMemSetZero(work, 64);
    *(s32 *)&work->pList = 0;
    return gfdTaskStartCore(parent, "calendar resrc init read..", 3, 0, 0, 0, (s32 (*)(gfdTask *, f32))resrcInitUpdate, NULL, (void (*)(gfdTask *))cldResrcFreeWorkData, work, NULL);
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
gfdTask *cldResrcInitReadTask(gfdTask *parent)
{
    gfdMemAllocCore_ret_t *work = (gfdMemAllocCore_ret_t *)gfdMemAllocCore(64);

    gfdDevMemSetZero(work, 64);
    *(s32 *)&work->pList = 0;
    return gfdTaskStartCore(parent, "calendar resrc init read..", 3, 0, 0, 0, (s32 (*)(gfdTask *, f32))resrcInitUpdate, NULL, (void (*)(gfdTask *))cldResrcFreeWorkData, work, NULL);
}
#else
INCLUDE_ASM(cldResrcInitReadTask);
#endif

#endif

#endif

INCLUDE_ASM(resrcInitUpdate);
INCLUDE_ASM(cldResrcFreeWorkData);
_calendar_data_type *cldResrcGetCalendarData(s32 totalday)
{
    u32 **table = (u32 **)cldDateHandleTable;

    return (_calendar_data_type *)(table[0] + totalday);
}

INCLUDE_ASM(cldDateGetFlag);
INCLUDE_ASM(cldDateSetFlag);
