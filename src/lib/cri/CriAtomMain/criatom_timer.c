#include "include_asm.h"
#include "lib/cri/CriAtomMain/criatom_timer.h"

INCLUDE_ASM(criAtomTimer_Initialize); // void criAtomTimer_Initialize()
INCLUDE_ASM(criAtomTimer_Finalize); // void criAtomTimer_Finalize()
INCLUDE_ASM(criAtomTimer_Update); // void criAtomTimer_Update()
INCLUDE_ASM(criAtomTimer_Reset); // void criAtomTimer_Reset()
INCLUDE_ASM(criAtomTimer_SetIncrementLimit); // void criAtomTimer_SetIncrementLimit(unsigned __int64)
INCLUDE_ASM(criAtomTimer_GetCount); // __int64 criAtomTimer_GetCount()
INCLUDE_ASM(criAtomTimer_GetTimeMicro); // u64 criAtomTimer_GetTimeMicro()
INCLUDE_ASM(criAtomTimer_GetElapsedTimeMicro); // unsigned __int64 criAtomTimer_GetElapsedTimeMicro()
INCLUDE_ASM(criAtomExVoicePool_CalculateStandardWorkSize); // __int64 criAtomExVoicePool_CalculateStandardWorkSize(CriAtomStandardPlayerPoolConfigTag *config)
