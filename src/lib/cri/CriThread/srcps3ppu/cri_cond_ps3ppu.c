#include "include_asm.h"
#include "lib/cri/CriThread/srcps3ppu/cri_cond_ps3ppu.h"

INCLUDE_ASM(criCond_Create); // void *criCond_Create(void *, int)
INCLUDE_ASM(criCond_Destroy); // void criCond_Destroy(void *)
INCLUDE_ASM(criCond_Wait); // void criCond_Wait(void *)
INCLUDE_ASM(criCond_Signal); // void criCond_Signal(void *)
INCLUDE_ASM(criCond_TimedWait); // __int64 criCond_TimedWait(_DWORD *, __int64)
INCLUDE_ASM(criThread_CreateWithConfig); // void *criThread_CreateWithConfig(void *, int, int, void *, void *, char *, CriThreadConfigTag *)
INCLUDE_ASM(_Z17crithread_processPv); // __int64 crithread_process(void *)
