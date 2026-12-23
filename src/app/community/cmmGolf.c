#include "include_asm.h"
#include "app/community/cmmGolf.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(cmmGolfButtonEventStart);
INCLUDE_ASM(cmmGolfButtonEventUpdate);
s64 cmmGolfButtonTaskDestroy(gfdTask *a0)
{
    cmmGolfButtonDrawWork *work = (cmmGolfButtonDrawWork *)a0->workData;

    sprDestroyHandle__((sprWork_s *)work->pSprWork);
    work->pSprWork = 0;
    gfdMemFree(work);
    cmmGolfButtonTask = NULL;
}

INCLUDE_ASM(cmmGolfButtonEventGetState);
INCLUDE_ASM(cmmGolfButtonEventDraw);
