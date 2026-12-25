#include "include_asm.h"
#include "app/field/fldResult.h"
#include "app/graphics/sprite/sprMain.h"

s64 fldResultInit(fldResultWork *a0, f32 a1)
{
    a0->flags |= 2;
    a0->index = 0;
    a0->delay = a1;
    a0->counter = 0;
    a0->state = 4;
    return (s64)a0;
}

bool fldResultIsDone(fldResultBase * a0)
{
    return (a0->flags & 2) == 0;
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

bool fldResultIsShown(fldResultHeader * a0)
{
    return a0->state > 2;
}
