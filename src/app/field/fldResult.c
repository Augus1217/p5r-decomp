#include "include_asm.h"
#include "app/field/fldResult.h"
#include "app/graphics/sprite/sprMain.h"

s64 fldResultInit(fldResultWork *pWork, f32 delay)
{
    pWork->flags |= 2;
    pWork->index = 0;
    pWork->delay = delay;
    pWork->counter = 0;
    pWork->state = 4;
    return (s64)pWork;
}

bool fldResultIsDone(fldResultBase * pBase)
{
    return (pBase->flags & 2) == 0;
}

INCLUDE_ASM(fldResultUpdate);
INCLUDE_ASM(fldResultDraw_0);
void fldWipeFlightSprDestroy(sprWork_s **ppSpr)
{
    if (*ppSpr)
    {
        sprDestroyHandle__(*ppSpr);
        *ppSpr = NULL;
    }
}

bool fldResultIsShown(fldResultHeader * pHeader)
{
    return pHeader->state > 2;
}
