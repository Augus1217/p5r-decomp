#include "include_asm.h"
#include "app/utility/utlFrame.h"
#include "lib/needle/nxOs.h"
#include "app/utility/utlCallback.h"

INCLUDE_ASM(utlFrameTimerCreate);
INCLUDE_ASM(utlFrameTimerDestroy);
INCLUDE_ASM(utlFrameTimerSetFps);
void HeapNotifierDefault::Reset()
{
}

INCLUDE_ASM(_ZN19HeapNotifierDefault6NotifyEv);
INCLUDE_ASM(utlFrameTimerReset);
void utlStreamSetMode(utlStreamMode *a0, s32 a1)
{
    a0->mode = a1;
}

INCLUDE_ASM(utlMenuCallbackSetInit);
