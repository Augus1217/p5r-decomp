#include "include_asm.h"
#include "app/facility/fclScriptFriend.h"
#include "app/event/evtTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fclScript_CONFIRM_PS_STATUS);
INCLUDE_ASM(fclFriendSelectStart);
INCLUDE_ASM(fclFriendSelectUpdate);
s64 fclFriendSelectDestroy(gfdTask *a0)
{
    gfdMemFree(a0->workData);
}

INCLUDE_ASM(fclScript_SELECT_FRIEND);
INCLUDE_ASM(fclPsParamUpStart);
INCLUDE_ASM(fclPsParamUpUpdate);
s64 fclMenuTaskDestroyWithFlag(gfdTask *pTask)
{
    gfdTask_tag_48_t *workData = pTask->workData;

    evtTaskSetEvtActive(1);
    evtTaskSetFlag(true);
    gfdMemFree(workData);
}

INCLUDE_ASM(fclScript_COMFIRM_PS_PARAM_UP);
