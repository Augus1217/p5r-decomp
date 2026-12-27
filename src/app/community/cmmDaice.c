#include "include_asm.h"
#include "app/community/cmmDaice.h"
#include "app/graphics/sprite/sprMain.h"

INCLUDE_ASM(cmmDaiceButtonEventStart);
INCLUDE_ASM(cmmDaiceButtonEventUpdate);
INCLUDE_ASM(cmmDaiceButtonEventEnd);
s32 cmmDaiceButtonEventGetState(void)
{
    if (cmmDaiceButtonTask) {
        return 0;
    }
    return -1;
}

INCLUDE_ASM(cmmDaiceButtonGetResult);
INCLUDE_ASM(cmmDaiceButtonEventDraw);
INCLUDE_ASM(cmmDaiceButtonDrawDiceFaces);
