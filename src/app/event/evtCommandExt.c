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

evtCommandInfo_t *evtGetCommandInfo_PFX_BLUR_STRAIGHT(void)
{
    return &s_CommandInfo_PFX_BLUR_STRAIGHT;
}
