#include "include_asm.h"
#include "lib/needle/needle/RsdxThread.h"

s64 hh::needle::RsdxThread::IsReady()
{
    return 1;
}

INCLUDE_ASM(_ZN2hh6needle10RsdxThread9TerminateEv);
INCLUDE_ASM(_ZN2hh6needle10RsdxThreadD1Ev);
INCLUDE_ASM(_ZN2hh6needle10RsdxThreadD0Ev);
