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

void fldStaffRollTaskRequestEnd(gfdTask *pTask, s32 endReason)
{
    if (pTask != nullptr && gfdTaskExist(pTask))
    {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        u16 *pFlags = reinterpret_cast<u16 *>(&pWorkData->flags);
        *pFlags |= 2;
        if (endReason >= 0)
        {
            s32 *pEndReason = reinterpret_cast<s32 *>(&pWorkData->pRes);
            *pEndReason = endReason;
        }
    }
}

INCLUDE_ASM(fldStaffRollTaskGetProgress);
void fldStaffRollTaskLockInput(gfdTask *pTask)
{
    if (pTask != nullptr && gfdTaskExist(pTask))
    {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        u16 *pFlags = reinterpret_cast<u16 *>(&pWorkData->flags);
        *pFlags |= 0x100;
    }
}

void fldStaffRollTaskRequestFinish(gfdTask *pTask)
{
    if (pTask != nullptr && gfdTaskExist(pTask))
    {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        u16 *pFlags = reinterpret_cast<u16 *>(&pWorkData->flags);
        *pFlags |= 0x800;
    }
}

void fldStaffRollTaskSetSkipChoice(gfdTask *pTask, bool bSkip)
{
    if (pTask != nullptr && gfdTaskExist(pTask))
    {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        u16 *pFlags = reinterpret_cast<u16 *>(&pWorkData->flags);
        if ((*pFlags & 0x100) == 0)
        {
            if (bSkip)
            {
                if (*pFlags & 0x400)
                {
                    *pFlags &= ~0x400;
                }
                *pFlags |= 0x200;
            }
            else
            {
                if (*pFlags & 0x200)
                {
                    *pFlags &= ~0x200;
                }
                *pFlags |= 0x400;
            }
        }
    }
}

void fldStaffRollTaskSetFlag1000(gfdTask *pTask, bool bEnable)
{
    if (pTask != nullptr && gfdTaskExist(pTask))
    {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        u16 *pFlags = reinterpret_cast<u16 *>(&pWorkData->flags);
        *pFlags = (*pFlags & 0xEFFF) | (bEnable ? 0x1000 : 0);
    }
}

INCLUDE_ASM(_ZN12gameMovieArgD1Ev);
INCLUDE_ASM(_ZN12gameMovieArgD0Ev);
INCLUDE_ASM(_ZN12gameMovieArg15GetTaskListHeadEv);
INCLUDE_ASM(fldStaffRollMovieDrawBlack);
INCLUDE_ASM(itfDlcNoticeInitInputBinding);
INCLUDE_ASM(fldNotifyWindowCreate);
INCLUDE_ASM(itfDlcNoticeTaskUpdate);
INCLUDE_ASM(fldStaffRollMenuTaskDestroy);
