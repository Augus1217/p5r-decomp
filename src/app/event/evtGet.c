#include "include_asm.h"
#include "app/event/evtGet.h"

INCLUDE_ASM(evtGetDataA);
INCLUDE_ASM(evtGetDataB);
INCLUDE_ASM(evtGetDataC);
bool evtStructIsFlag28Bit2Off(evtRequest *a0)
{
    return (a0->flags & 2) == 0;
}

bool evtStructIsFlag28Bit1Off(evtRequest *a0)
{
    return (a0->flags & 1) == 0;
}
