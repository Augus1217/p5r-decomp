#include "include_asm.h"
#include "lib/cri/CriThread/srcps3ppu/cri_thread_ps3ppu.h"

INCLUDE_ASM(criThread_Destroy); // void criThread_Destroy(void *)
INCLUDE_ASM(criThread_Sleep); // void criThread_Sleep(int)
INCLUDE_ASM(criThread_GetCurrentThreadId); // unsigned int criThread_GetCurrentThreadId()
INCLUDE_ASM(criThread_SetPriority); // void criThread_SetPriority(void *, int)
INCLUDE_ASM(criThread_GetPriority); // int criThread_GetPriority(void *)
INCLUDE_ASM(criThread_SetAffinityMask); // __int64 criThread_SetAffinityMask(__int64, unsigned __int64)
INCLUDE_ASM(criSvm_IncrementInitCount); // void criSvm_IncrementInitCount()
