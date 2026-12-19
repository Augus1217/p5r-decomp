#include "include_asm.h"
#include "lib/cri/CriThread/cri_server.h"

INCLUDE_ASM(criServer_Create);
INCLUDE_ASM(criServer_ThreadMain);
INCLUDE_ASM(criServer_Destroy);
INCLUDE_ASM(criServer_Execute);
INCLUDE_ASM(criServer_GetThreadId);
INCLUDE_ASM(criServer_SetThreadPriority);
INCLUDE_ASM(criServer_SetThreadAffinityMask);
