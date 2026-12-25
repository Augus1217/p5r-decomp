#include "include_asm.h"
#include "app/graphics/swordtrack/swordtrackMain.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/utility/utlList.h"
#include "app/graphics/swordtrack/swordtrack.h"

INCLUDE_ASM(swordtrackMainCreate);
INCLUDE_ASM(LocalSwordtrackCreate);
INCLUDE_ASM(MainSwordtrackShutdownTask);
INCLUDE_ASM(SwordtrackUpdateTask_0);
INCLUDE_ASM(SwordtrackShutdownTask_0);
INCLUDE_ASM(swordtrackMainGetDataClone);
INCLUDE_ASM(swordtrackMainExit);
void swordtrackMainSetFlag(swordtrackMainWork *a0, bool a1)
{
    if (a0)
    {
        a0->pTrack->isVisible = a1 & 1;
    }
}

s32 swordtrackMainGetFlag(swordtrackMainHandle *a0)
{
    return a0->pEntry->kind;
}

void swordtrackMainGetSnapshot(swordtrackMainSnapshot *a0, u8 *pOut)
{
    swordtrackIndexEntry *pEntry = (swordtrackIndexEntry *)a0->pSource;

    *pOut = 0;
    gfdDevMemCopy(&pEntry->valueIdx, pOut, 2);
}

INCLUDE_ASM(swordtrackMainGetTableValue);
INCLUDE_ASM(ListDestructor);
sprState *sprStateInit(sprState *a0)
{
    *a0->pState = 7;
    return a0;
}
