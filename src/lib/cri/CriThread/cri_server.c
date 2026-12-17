#include "include_asm.h"
#include "lib/cri/CriThread/cri_server.h"

INCLUDE_ASM(criServer_Create); // _QWORD *criServer_Create(void *, int, __int64)
INCLUDE_ASM(criServer_ThreadMain); // __int64 criServer_ThreadMain(__int64)
INCLUDE_ASM(criServer_Destroy); // void criServer_Destroy(CriServerObjTag *)
INCLUDE_ASM(criServer_Execute); // void criServer_Execute(CriServerObjTag *)
INCLUDE_ASM(criServer_GetThreadId); // unsigned int criServer_GetThreadId(CriServerObjTag *)
INCLUDE_ASM(criServer_SetThreadPriority); // void criServer_SetThreadPriority(CriServerObjTag *, int)
INCLUDE_ASM(criServer_SetThreadAffinityMask); // __int64 criServer_SetThreadAffinityMask(__int64, unsigned __int64)
