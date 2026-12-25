#include "include_asm.h"
#include "app/pad/padManagerExt.h"
#include "app/pad/padRumble.h"

void padManagerUpdate(void)
{
    u32 state = padManagerState;

    if ((state & 3) == 1 && padManagerTimer-- <= 1)
    {
        state &= ~1u;
        padManagerState = state;
    }
    padManagerState = state & ~2u;
    padRumbleUpdate();
}
