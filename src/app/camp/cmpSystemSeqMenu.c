#include "include_asm.h"
#include "app/camp/cmpSystemSeqMenu.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(cmpSystemSeqStoryInit);
INCLUDE_ASM(cmpListMenuViewCreate);
INCLUDE_ASM(cmpListMenuViewRelease);
INCLUDE_ASM(cmpListMenuViewGetRef);
s64 cmpListMenuGetTaskStatePtr(s64 a1)
{
    return a1 + 24;
}

INCLUDE_ASM(cmpSystemSeqStartStoryProc);
INCLUDE_ASM(cmpListMenuTaskUpdate);
INCLUDE_ASM(cmpSystemSeqStoryFinish);
#ifdef NON_MATCHING
// 1/4 words differ
s64 cmpSystemSeqGetFlagBit0(cmpSystemSeqFlagSource *a0)
{
    return *(u8 *)a0->pFlag & 1;
}
#else
INCLUDE_ASM(cmpSystemSeqGetFlagBit0);
#endif

#ifdef NON_MATCHING
// 1/4 words differ
s64 cmpSystemSeqGetFlagBit1(cmpSystemSeqFlagPair *a0)
{
    return (*(u8 *)a0->pFlag >> 1) & 1;
}
#else
INCLUDE_ASM(cmpSystemSeqGetFlagBit1);
#endif

INCLUDE_ASM(cmpSystemSeqHasFlaggedSlot);
INCLUDE_ASM(cmpListMenuItemsInit);
INCLUDE_ASM(cmpListMenuSetState);
#ifdef NON_MATCHING
// 8/9 words differ
s32 cmpListMenuStartOpen(cmpListMenuWork *a0)
{
    s32 state = a0->menuFlags;

    if (state == 1)
    {
        return 1;
    }
    if (state != 0)
    {
        return 0;
    }
    a0->menuFlags = 1;
    return 1;
}
#else
INCLUDE_ASM(cmpListMenuStartOpen);
#endif

INCLUDE_ASM(cmpListMenuSetIndex);
s32 cmpListMenuIsEnabled()
{
    return 1;
}

INCLUDE_ASM(cmpFreeBuffer28);
INCLUDE_ASM(cmpListMenuSelectItemPlay);
INCLUDE_ASM(cmpListMenuCheckSelectDone);
INCLUDE_ASM(cmpListMenuSelectItemApply);
INCLUDE_ASM(cmpSystemSeqStoryTaskDestroy);
INCLUDE_ASM(cmpSystemSeqStoryTaskFree);
INCLUDE_ASM(cmpSystemSeqStoryGetTypeInfo);
INCLUDE_ASM(cmpEquipDetailDraw);
INCLUDE_ASM(cmpListMenuUpdate);
INCLUDE_ASM(cmpSkillObjectInit);
INCLUDE_ASM(cmpSystemSeqGetSlotPosition);
INCLUDE_ASM(cmpRootSystemMenuInit);
INCLUDE_ASM(cmpSystemSeqDetachRef);
INCLUDE_ASM(cmpSystemSeqRetainArgRef);
INCLUDE_ASM(cmpSystemSeqInit);
INCLUDE_ASM(cmpSeqSetState);
INCLUDE_ASM(cmpSystemSetCursorIndex);
#ifdef NON_MATCHING
// 6/10 words differ
s32 cmpSystemSeqSetStateOnce(cmpSystemSeqOnceState *a0)
{
    switch (a0->isDone)
    {
    case 0:
        a0->isDone = 1;
        return 1;
    case 1:
        return 1;
    default:
        return 0;
    }
}
#else
INCLUDE_ASM(cmpSystemSeqSetStateOnce);
#endif

INCLUDE_ASM(cmpSystemSeqWaitMeshesPrepared);
INCLUDE_ASM(cmpSystemSeqPollSubState);
INCLUDE_ASM(cmpFloatItemUpdate);
INCLUDE_ASM(cmpStatusTabUpdate);
INCLUDE_ASM(cmpPersonaMouseWorkIsFinished);
INCLUDE_ASM(cmpStatusDetailUpdate);
