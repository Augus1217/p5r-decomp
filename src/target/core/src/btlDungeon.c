#include "include_asm.h"
#include "target/core/src/btlDungeon.h"

INCLUDE_ASM(gfdAudienceSlotGet);
INCLUDE_ASM(gfdNoop);
INCLUDE_ASM(gfdReceptionAudienceDraw);
INCLUDE_ASM(gfdCheckChunkStart);
INCLUDE_ASM(royalNetworkPlayGOMessageBmd);
INCLUDE_ASM(gfdCheckChunkFree);
INCLUDE_ASM(gfdPlayGOResultGet);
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
