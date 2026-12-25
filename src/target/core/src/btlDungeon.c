#include "include_asm.h"
#include "target/core/src/btlDungeon.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(gfdAudienceSlotGet);
INCLUDE_ASM(gfdNoop);
INCLUDE_ASM(gfdReceptionAudienceDraw);
INCLUDE_ASM(gfdCheckChunkStart);
INCLUDE_ASM(royalNetworkPlayGOMessageBmd);
void gfdCheckChunkFree(gfdTask *pTask)
{
    gfdMemFree(pTask->workData);
    gfdCheckChunkBusy = 0;
}

#ifdef NON_MATCHING
// 7/10 words differ
s32 gfdPlayGOResultGet(u32 *a1)
{
    if (gfdCheckChunkBusy)
    {
        return 0;
    }
    *a1 = gfdPlayGOResult;
    return 1;
}
#else
INCLUDE_ASM(gfdPlayGOResultGet);
#endif

INCLUDE_ASM(gfdDungeonMatchStart);
INCLUDE_ASM(gfdDungeonMatchProc);
INCLUDE_ASM(gfdDungeonMatchFree);
INCLUDE_ASM(gfdGameTryEnter);
INCLUDE_ASM(gfdGameIsRunning);
INCLUDE_ASM(gfdGameTryPause);
INCLUDE_ASM(gfdGameIsPlaying);
INCLUDE_ASM(gameIsSaveEnabled);
INCLUDE_ASM(btlDungeonMatchCheckReady);
INCLUDE_ASM(btlDungeonMatchStartRequest);
INCLUDE_ASM(btlDungeonMatchUpdate);
INCLUDE_ASM(btlDungeonMatchAdvance);
s32 btlPackageGetCapacity(void)
{
    return 33;
}

INCLUDE_ASM(btlNetLoginProcStart);
INCLUDE_ASM(appSoftKeyboardTask);
