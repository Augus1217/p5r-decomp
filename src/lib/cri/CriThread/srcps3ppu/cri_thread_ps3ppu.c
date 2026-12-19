#include "include_asm.h"
#include "lib/cri/CriThread/srcps3ppu/cri_thread_ps3ppu.h"

INCLUDE_ASM(criThread_Destroy);
INCLUDE_ASM(criThread_Sleep);
INCLUDE_ASM(criThread_GetCurrentThreadId);
INCLUDE_ASM(criThread_SetPriority);
INCLUDE_ASM(criThread_GetPriority);
INCLUDE_ASM(criThread_SetAffinityMask);
INCLUDE_ASM(criSvm_IncrementInitCount);
