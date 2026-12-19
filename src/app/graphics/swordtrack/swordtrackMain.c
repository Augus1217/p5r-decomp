#include "include_asm.h"
#include "app/graphics/swordtrack/swordtrackMain.h"

INCLUDE_ASM(swordtrackMainCreate);
INCLUDE_ASM(LocalSwordtrackCreate);
INCLUDE_ASM(MainSwordtrackShutdownTask);
INCLUDE_ASM(SwordtrackUpdateTask_0);
INCLUDE_ASM(SwordtrackShutdownTask_0);
INCLUDE_ASM(swordtrackMainGetDataClone);
INCLUDE_ASM(swordtrackMainExit);
void swordtrackMainSetFlag(swordtrackMainWork *a0, char a1)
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

INCLUDE_ASM(swordtrackMainGetSnapshot);
INCLUDE_ASM(swordtrackMainGetTableValue);
INCLUDE_ASM(ListDestructor);
sprState *sprStateInit(sprState *a0)
{
    *(s32 *)a0->pState = 7;
    return a0;
}
