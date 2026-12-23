#include "include_asm.h"
#include "app/utility/utlMenu.h"
#include "app/utility/utlSlot.h"

#ifdef NON_MATCHING
// 2/60 words differ
void utlMenuStateInit(utlMenuStateInitWork *a0, s32 a1, s32 a2, s32 a3, u32 *a4, u32 *a5, f32 a6, f32 a7, f32 a8, f32 a9)
{
    f32 start = (f32)(a3) / 30.0f;
    a0->isRunning = 1;
    a0->mode = a1;
    a0->isDone = 1;
    a0->startTime = start;
    if (start > 0.0f)
    {
        a0->isRunning = 0;
        a0->isDone = 0;
    }
    a0->pWork = 0;
    a0->durationSec = (f32)(a2) / 30.0f;
    switch (a1)
    {
    case 3:
        a0->durationSec = 0.13333334f;
        break;
    case 2:
    case 4:
        a0->durationSec = 0.2f;
        break;
    case 5:
        a0->durationSec = (f32)(utlSlotTypeIndex[2 * utlSlotTypeIndex[0] + 11] + 1) / 30.0f;
        break;
    default:
        break;
    }
    a0->scaleXY = 0x3F8000003F800000LL;
    a0->alpha = 0x3F800000;
    a0->posX = a6;
    a0->posY = a7;
    a0->destX = a6;
    a0->angle = a8;
    a0->alphaTo = a9;
    a0->alphaFrom = a8;
    a0->uvX = a4[0];
    a0->uvY = a4[1];
    a0->uvW = a5[0];
    a0->uvH = a5[1];
    a0->uvOffX = a4[0];
    a0->uvOffY = a4[1];
}
#else
INCLUDE_ASM(utlMenuStateInit);
#endif

INCLUDE_ASM(utlMenuListBuildSlots);
INCLUDE_ASM(utlMenuListUpdateCursor);
bool utlMenuStateIsDone(u32 * a1)
{
    return *a1 == 2;
}

INCLUDE_ASM(utlMenuListUpdateCursorEx);
s32 utlMenuListIsAllDone(u32 *a1, u32 a2)
{
    s32 count = a2;
    if (count < 1)
    {
        return 1;
    }
    u64 remaining = count;
    while (*a1 == 2)
    {
        a1 += 34;
        if (--remaining == 0)
        {
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM(utlMenuStateUpdate);
