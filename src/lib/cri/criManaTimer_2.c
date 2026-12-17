#include "include_asm.h"
#include "lib/cri/criManaTimer_2.h"

INCLUDE_ASM(criManaTimer_SetBase); // __int64 criManaTimer_SetBase(__int64 timer, __int64 base, __int64 value)
INCLUDE_ASM(criManaTimer_IncrementSkipCount); // __int64 criManaTimer_IncrementSkipCount(unsigned __int64)
INCLUDE_ASM(criManaTimer_Nop); // void criManaTimer_Nop()
INCLUDE_ASM(criManaTimer_SetCounters); // __int64 criManaTimer_SetCounters(unsigned __int64, int, int)
INCLUDE_ASM(criManaSystemTimer_Nop); // void criManaSystemTimer_Nop()
INCLUDE_ASM(criManaTimer_Destroy_0); // __int64 criManaTimer_Destroy_0(_criheap_struct **timer)
INCLUDE_ASM(criManaStreamer_Nop); // void criManaStreamer_Nop()
INCLUDE_ASM(criManaTimer_FreeBuffer); // __int64 criManaTimer_FreeBuffer(__int64 timer)
