#include "include_asm.h"
#include "lib/cri/CriThread/cri_svm.h"

INCLUDE_ASM(criSvm_Initialize);
INCLUDE_ASM(criSvm_Finalize);
INCLUDE_ASM(criSvm_IsInitialized);
INCLUDE_ASM(criSvm_GetThreadModel);
INCLUDE_ASM(criSvm_GetServerHn);
INCLUDE_ASM(criSvm_Execute);
INCLUDE_ASM(criSvm_RunServerFunctions);
INCLUDE_ASM(criSvm_RegisterServerFunction);
INCLUDE_ASM(criSvm_IsServerRegistered);
INCLUDE_ASM(criSvm_ServerFrequencyIsInitialized);
INCLUDE_ASM(criSvm_SetServerFrequency);
INCLUDE_ASM(criSvm_GetServerFrequency);
INCLUDE_ASM(criSvm_RunOnce);
INCLUDE_ASM(j_criCond_Wait);
INCLUDE_ASM(j_criCond_Signal);
INCLUDE_ASM(criSvm_WaitFrame);
INCLUDE_ASM(criSvm_NoOp);
