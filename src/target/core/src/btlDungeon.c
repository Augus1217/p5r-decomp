#include "include_asm.h"
#include "target/core/src/btlDungeon.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/data/datGlobal.h"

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
s32 gfdPlayGOResultGet(u32 *pResult)
{
    if (gfdCheckChunkBusy)
    {
        return 0;
    }
    *pResult = gfdPlayGOResult;
    return 1;
}

#else
INCLUDE_ASM(gfdPlayGOResultGet);
#endif

INCLUDE_ASM(gfdDungeonMatchStart);
INCLUDE_ASM(gfdDungeonMatchProc);
s64 gfdDungeonMatchFree(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

bool gfdGameTryEnter(void)
{
    gfdStateData *state = gameState;

    if (state->ready) {
        return true;
    }
    if (state->state != 3 && state->state != 0) {
        return false;
    }
    state->state = 4;
    return true;
}

INCLUDE_ASM(gfdGameIsRunning);
bool gfdGameTryPause(void)
{
    gfdStateData *state = gameState;

    if (state->state != 3) {
        return false;
    }
    state->state = 10;
    state->isDirty = 0;
    state->retryNum++;
    return true;
}

INCLUDE_ASM(gfdGameIsPlaying);
bool gameIsSaveEnabled(void)
{
    gfdStateData *state = gameState;

    return datGetFlag(0x40000001) && state->ready;
}

INCLUDE_ASM(btlDungeonMatchCheckReady);
INCLUDE_ASM(btlDungeonMatchStartRequest);
INCLUDE_ASM(btlDungeonMatchUpdate);
bool btlDungeonMatchAdvance(void)
{
    gfdStateData *state = gameState;

    if (state->state != 3 && state->state != 0) {
        return false;
    }
    state->isDirty = 0;
    state->counter++;
    return true;
}

s32 btlPackageGetCapacity(void)
{
    return 33;
}

INCLUDE_ASM(btlNetLoginProcStart);
INCLUDE_ASM(appSoftKeyboardTask);
