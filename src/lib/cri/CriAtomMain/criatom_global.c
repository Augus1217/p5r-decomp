#include "include_asm.h"
#include "lib/cri/CriAtomMain/criatom_global.h"

INCLUDE_ASM(criAtom_SetInitializationType);
INCLUDE_ASM(criAtom_GetInitializationType);
INCLUDE_ASM(criAtom_CalculateWorkSize_1);
INCLUDE_ASM(criAtom_CalculateWorkSize);
INCLUDE_ASM(criAtom_InitializeInternal);
INCLUDE_ASM(criAtom_FinalizeInternal);
INCLUDE_ASM(criAtom_AllocateMemory);
INCLUDE_ASM(criAtom_ExecuteFrame);
INCLUDE_ASM(criAtom_FreeMemory);
INCLUDE_ASM(criAtom_IsInitialized);
INCLUDE_ASM(j_criSvm_Execute);
INCLUDE_ASM(criAtom_ExecuteAudioPreProcess);
INCLUDE_ASM(criAtom_SyncPendingCallbacks);
INCLUDE_ASM(criAtom_ApplyPendingCallbacks);
INCLUDE_ASM(criAtom_SetUserMallocFunction);
INCLUDE_ASM(criAtom_Lock);
INCLUDE_ASM(criAtom_Unlock);
INCLUDE_ASM(criAtom_IsAllocatorSet);
INCLUDE_ASM(criAtom_SetUserFreeFunction);
INCLUDE_ASM(criAtom_AllocateWork);
INCLUDE_ASM(criAtom_FreeWork);
INCLUDE_ASM(criAtom_SetAudioFrameStartCallbackForMana);
INCLUDE_ASM(criAtom_GetState);
INCLUDE_ASM(criAtom_GetServerFrequency);
INCLUDE_ASM(criAtom_GetChannelMapping);
INCLUDE_ASM(criAtom_StopVibration);
INCLUDE_ASM(criAtom_NoOperation);
