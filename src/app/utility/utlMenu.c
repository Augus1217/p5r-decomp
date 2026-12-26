#include "include_asm.h"
#include "app/utility/utlMenu.h"
#include "app/utility/utlSlot.h"

#ifdef NON_MATCHING
// 2/60 words differ
void utlMenuStateInit(utlMenuStateInitWork *pWork, s32 mode, s32 duration, s32 delay, u32 *pUvOffset, u32 *pUvSize, f32 posX, f32 posY, f32 angle, f32 alphaTo)
{
    f32 start = (f32)(delay) / 30.0f;
    pWork->isRunning = 1;
    pWork->mode = mode;
    pWork->isDone = 1;
    pWork->startTime = start;
    if (start > 0.0f)
    {
        pWork->isRunning = 0;
        pWork->isDone = 0;
    }
    pWork->pWork = 0;
    pWork->durationSec = (f32)(duration) / 30.0f;
    switch (mode)
    {
    case 3:
        pWork->durationSec = 0.13333334f;
        break;
    case 2:
    case 4:
        pWork->durationSec = 0.2f;
        break;
    case 5:
        pWork->durationSec = (f32)(utlSlotTypeIndex[2 * utlSlotTypeIndex[0] + 11] + 1) / 30.0f;
        break;
    default:
        break;
    }
    pWork->scaleXY = 0x3F8000003F800000LL;
    pWork->alpha = 0x3F800000;
    pWork->posX = posX;
    pWork->posY = posY;
    pWork->destX = posX;
    pWork->angle = angle;
    pWork->alphaTo = alphaTo;
    pWork->alphaFrom = angle;
    pWork->uvX = pUvOffset[0];
    pWork->uvY = pUvOffset[1];
    pWork->uvW = pUvSize[0];
    pWork->uvH = pUvSize[1];
    pWork->uvOffX = pUvOffset[0];
    pWork->uvOffY = pUvOffset[1];
}
#else
INCLUDE_ASM(utlMenuStateInit);
#endif

INCLUDE_ASM(utlMenuListBuildSlots);
INCLUDE_ASM(utlMenuListUpdateCursor);
bool utlMenuStateIsDone(u32 * pState)
{
    return *pState == 2;
}

INCLUDE_ASM(utlMenuListUpdateCursorEx);
s32 utlMenuListIsAllDone(u32 *pStates, u32 countArg)
{
    s32 count = countArg;
    if (count < 1)
    {
        return 1;
    }
    u64 remaining = count;
    while (*pStates == 2)
    {
        pStates += 34;
        if (--remaining == 0)
        {
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM(utlMenuStateUpdate);
