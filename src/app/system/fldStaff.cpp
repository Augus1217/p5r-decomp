#include "include_asm.h"
#include "app/system/fldStaff.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(gameTaskIsFinished);
bool gameMovieTaskIsFinished(gfdTask *pTask)
{
    if (pTask == nullptr || !gfdTaskExist(pTask))
    {
        return true;
    }
    gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
    u16 *pFlags = (u16 *)&pWorkData->flags;
    return pFlags[1] > 1;
}

INCLUDE_ASM(fldStaffRollTaskRequestEnd);
INCLUDE_ASM(fldStaffRollTaskGetProgress);
INCLUDE_ASM(fldStaffRollTaskLockInput);
INCLUDE_ASM(fldStaffRollTaskRequestFinish);
INCLUDE_ASM(fldStaffRollTaskSetSkipChoice);
INCLUDE_ASM(fldStaffRollTaskSetFlag1000);
INCLUDE_ASM(_ZN12gameMovieArgD1Ev);
INCLUDE_ASM(_ZN12gameMovieArgD0Ev);
INCLUDE_ASM(_ZN12gameMovieArg15GetTaskListHeadEv);
INCLUDE_ASM(fldStaffRollMovieDrawBlack);
INCLUDE_ASM(itfDlcNoticeInitInputBinding);
INCLUDE_ASM(fldNotifyWindowCreate);
INCLUDE_ASM(itfDlcNoticeTaskUpdate);
INCLUDE_ASM(fldStaffRollMenuTaskDestroy);
