#include "include_asm.h"
#include "app/event/evtCommandExt.h"

s32 evtCommandGetLowFlag(u32 *pFlags)
{
    return *pFlags & 1;
}

s32 evtCommandGetHighFlag(u8 *pFlags)
{
    return (*pFlags >> 1) & 1;
}

INCLUDE_ASM(evtGetCommandInfo_PFX_BLUR_STRAIGHT);
