#include "include_asm.h"
#include "lib/cri/CriHeap/cri_heap.h"

INCLUDE_ASM(criHeapFreeObject);
INCLUDE_ASM(_ZN12CriAllocator17GetWorstExtraSizeEj);
INCLUDE_ASM(criHeap_Initialize);
INCLUDE_ASM(criHeap_Finalize);
INCLUDE_ASM(criHeap_AllocFix);
INCLUDE_ASM(criHeap_Alloc);
INCLUDE_ASM(criHeap_Free);
INCLUDE_ASM(criHeap_Create);
INCLUDE_ASM(criHeap_Destroy);
INCLUDE_ASM(criHeap_MergeFreeBlock);
INCLUDE_ASM(criHeap_DebugGetWorstExtraSize);
INCLUDE_ASM(criHeap_AllocFront);
INCLUDE_ASM(criHeap_AllocBack);
INCLUDE_ASM(criHeap_CheckDynamicAlloc);
INCLUDE_ASM(criHeap_FreeDefault);
INCLUDE_ASM(criHeap_AllocBlock);
INCLUDE_ASM(criHeap_FreeNoLock);
