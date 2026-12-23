#include "include_asm.h"
#include "app/community/cmmEvent.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(cmmEventPoemInputSetup);
INCLUDE_ASM(cmmEventTaskStart);
#ifdef NON_MATCHING
// 4/11 words differ
s32 cmmEventCheckTaskExist(void)
{
    gfdTask *task;
    if (cmmEventTaskUid && (task = gfdTaskFindByUID(cmmEventTaskUid)) != NULL) {
        return gfdTaskExist(task);
    }
    return 0;
}
#else
INCLUDE_ASM(cmmEventCheckTaskExist);
#endif

INCLUDE_ASM(royalCampCardTexUpdate);
INCLUDE_ASM(cmmEventTaskDrawNull);
INCLUDE_ASM(cmmEventTaskEnd);
INCLUDE_ASM(cmmEventPoemTaskStart);
INCLUDE_ASM(cmmEventPoemIsRunning);
INCLUDE_ASM(cmmEventPoemTaskUpdate);
INCLUDE_ASM(cmmEventPoemTaskDestroy);
INCLUDE_ASM(cmmEventPoemRequestFadeOut);
INCLUDE_ASM(cmmEventPoemRequestStart);
INCLUDE_ASM(btlMainTaskSetFlag);
INCLUDE_ASM(cmmTimeWarpStart);
INCLUDE_ASM(cmmTimeWarpCheckExist);
INCLUDE_ASM(cmmTimeWarpUpdate);
INCLUDE_ASM(cmmTimeWarpDrawNull);
INCLUDE_ASM(cmmMiscEndModelTask);
INCLUDE_ASM(cmmMiscStartEventIntrgIn);
INCLUDE_ASM(cmmMiscIsEventIntrgInActive);
INCLUDE_ASM(cmmTimeWarp2Update);
INCLUDE_ASM(cmmTimeWarp2DrawNull);
INCLUDE_ASM(cmmMiscEndEventIntrgIn);
INCLUDE_ASM(cmmEventOpenUpdate);
INCLUDE_ASM(cmmEventRankUpUpdate);
INCLUDE_ASM(cmmEventRankMaxUpdate);
INCLUDE_ASM(cmmEventReverseUpdate);
INCLUDE_ASM(cmmEventUprightUpdate);
INCLUDE_ASM(cmmEventBrokenUpdate);
INCLUDE_ASM(cmmEventOpenLongUpdate);
INCLUDE_ASM(cmmEventUpdateEffectEnd);
INCLUDE_ASM(cmmEventUpdateEffectFlags);
INCLUDE_ASM(cmmEventUpdateKeyframe);
