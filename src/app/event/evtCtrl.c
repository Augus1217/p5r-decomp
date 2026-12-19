#include "include_asm.h"
#include "app/event/evtCtrl.h"
#include "app/event/evtCommand_2.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/event/evtFile.h"

INCLUDE_ASM(evtCtrlCreateHandle);
INCLUDE_ASM(evtCtrlIsValidHandle);
INCLUDE_ASM(evtCtrlDestroyHandle__);
INCLUDE_ASM(evtCtrlSetFileHandle);
INCLUDE_ASM(evtCtrlInitEvent);
void evtCtrlCommandListDestructer(evtCommandInstance **a1)
{
    evtCommandFreeInstance(*a1);
    *a1 = 0;
    gfdMemFree(a1);
}

INCLUDE_ASM(evtCtrlResetEvent);
#ifdef NON_MATCHING
// 14/26 words differ
s32 evtCtrlUpdateEvent(s32 *a_pFrame, evtCtrlWork_s *a_hCtrl)
{
    s32 updated;
    if (a_hCtrl != 0 && a_hCtrl->pSelf == (s64)a_hCtrl && (evtFileIsValidHandle((evtFileWork_s *)a_hCtrl->pFile) & 1)) {
        updated = evtCtrlUpdateEventCore(a_pFrame, a_hCtrl);
        evtCtrlUpdateObject(a_hCtrl);
        return updated;
    }
    return -1;
}
#else
INCLUDE_ASM(evtCtrlUpdateEvent);
#endif

INCLUDE_ASM(evtCtrlUpdateEventCore);
INCLUDE_ASM(evtCtrlUpdateObject);
INCLUDE_ASM(evtCtrlUpdateEventFrame);
INCLUDE_ASM(evtCtrlRenderEvent);
INCLUDE_ASM(evtCtrlGetTimeScale);
INCLUDE_ASM(evtCtrlUpdateValidRequest);
evtCtrlLocalData *evtCtrlGetLocalData(evtCtrlCommand *a0)
{
    if (a0 == 0) {
        return 0;
    }
    if (a0->pNext != (s64)a0) {
        return 0;
    }
    return (evtCtrlLocalData *)a0->pLocal;
}

s32 evtCtrlHasChapterSkip(evtCtrlChapter *pChapter)
{
    return (u32)evtCtrlGetNextChapterFrame(0, pChapter) != 0;
}

INCLUDE_ASM(evtCtrlGetNextChapterFrame);
INCLUDE_ASM(evtCtrlRequestChapterSkip);
s32 evtCtrlIsChapterSkipped(evtCtrlCommandRef *a0)
{
    if (a0 == 0) {
        return 0;
    }
    if (a0->pNext != (s64)a0) {
        return 0;
    }
    return (*(u8 *)a0->pCommand >> 5) & 1;
}

#ifdef NON_MATCHING
// 6/9 words differ
void evtCtrlSetMessageWait(evtCtrlMessage *a0, char a1, s32 a2)
{
    s32 flags = a0->flags;
    if ((a1 & 1) == 0) {
        a0->flags = flags & ~2;
        return;
    }
    a0->flags = flags | 2;
    a0->value = a2;
}
#else
INCLUDE_ASM(evtCtrlSetMessageWait);
#endif

INCLUDE_ASM(evtCtrlUpdateCommand);
#ifdef NON_MATCHING
// 8/10 words differ
void evtCtrlSetLocalHold(evtCtrlEventRef *a0)
{
    if (a0 == 0) {
        return;
    }
    if (a0->pSelf != a0) {
        return;
    }
    *(u32 *)(a0->pEvent + 336) |= 0x80000000;
}
#else
INCLUDE_ASM(evtCtrlSetLocalHold);
#endif

INCLUDE_ASM(evtCtrlSetMoviePause);
INCLUDE_ASM(evtCtrlUpdateMessageCommand);
INCLUDE_ASM(evtCtrlGetMovieMov308PlayerId);
INCLUDE_ASM(evtMiscSearchFadeInfo);
