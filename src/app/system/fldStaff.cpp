#include "include_asm.h"
#include "app/system/fldStaff.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(gameTaskIsFinished);
bool gameMovieTaskIsFinished(gfdTask *a1)
{
    if (a1 == nullptr || !gfdTaskExist(a1))
    {
        return true;
    }
    u16 *pFlags = (u16 *)&a1->workData->flags;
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
