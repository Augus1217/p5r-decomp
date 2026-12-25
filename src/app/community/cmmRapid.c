#include "include_asm.h"
#include "app/community/cmmRapid.h"

INCLUDE_ASM(cmmRapidButtonEventStart);
INCLUDE_ASM(cmmRapidButtonTaskUpdate);
INCLUDE_ASM(cmmRapidButtonTaskDestroy);
s32 cmmRapidButtonEventGetState(void)
{
    if (cmmRapidButtonTask != NULL)
    {
        return 0;
    }
    if (cmmRapidButtonDone == 1)
    {
        return cmmRapidButtonResultCount + 1;
    }
    return -1;
}

INCLUDE_ASM(cmmRapidButtonDraw);
