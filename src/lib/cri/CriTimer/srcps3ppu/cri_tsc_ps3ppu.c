#include "include_asm.h"
#include "lib/cri/CriTimer/srcps3ppu/cri_tsc_ps3ppu.h"

INCLUDE_ASM(criTsc_Initialize); // void criTsc_Initialize()
INCLUDE_ASM(criTsc_Finalize); // void criTsc_Finalize()
INCLUDE_ASM(criTsc_GetCount); // unsigned __int64 criTsc_GetCount()
INCLUDE_ASM(criTsc_GetCounterFrequency); // unsigned __int64 criTsc_GetCounterFrequency()
INCLUDE_ASM(criTsc_GetElapsedCount); // unsigned __int64 criTsc_GetElapsedCount(unsigned __int64, unsigned __int64)
