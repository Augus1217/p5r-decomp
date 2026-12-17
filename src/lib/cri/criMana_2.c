#include "include_asm.h"
#include "lib/cri/criMana_2.h"

INCLUDE_ASM(criMana_WaitFlagAndExecute); // __int64 criMana_WaitFlagAndExecute(__int64)
INCLUDE_ASM(criMana_DestroyDecodeThread); // void criMana_DestroyDecodeThread(void **decodeThread)
INCLUDE_ASM(criMana_SetDecodeThreadPriority); // void criMana_SetDecodeThreadPriority(void **decodeThread, int priority)
INCLUDE_ASM(criMana_SetAffinityMask); // __int64 criMana_SetAffinityMask(_QWORD *mana, __int64 mask)
