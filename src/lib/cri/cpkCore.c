#include "include_asm.h"
#include "lib/cri/cpkCore.h"

INCLUDE_ASM(cpkCore_Init); // __int64 cpkCore_Init(__int64, __int64, int)
INCLUDE_ASM(cpkCore_Alloc); // void *cpkCore_Alloc(__int64, int, __int64, int)
INCLUDE_ASM(cpkCore_Free); // void cpkCore_Free(__int64, void *)
INCLUDE_ASM(cpkCore_SetupUserHeapFuncSub); // void cpkCore_SetupUserHeapFuncSub(void **, _CriMemoryAllocatorObj *, void *, void *, void *)
INCLUDE_ASM(cpkCore_Finalize); // __int64 cpkCore_Finalize(__int64)
INCLUDE_ASM(cpkCore_StopLoader); // __int64 cpkCore_StopLoader(unsigned __int64, int)
INCLUDE_ASM(cpkCore_FreeTocs); // void cpkCore_FreeTocs(__int64)
INCLUDE_ASM(cpkCore_CancelLoad); // _DWORD *cpkCore_CancelLoad(void *)
INCLUDE_ASM(cpkCore_PollLoadEnd); // __int64 cpkCore_PollLoadEnd(__int64)
