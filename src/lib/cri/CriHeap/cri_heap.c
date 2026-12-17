#include "include_asm.h"
#include "lib/cri/CriHeap/cri_heap.h"

INCLUDE_ASM(criHeapFreeObject);
INCLUDE_ASM(_ZN12CriAllocator17GetWorstExtraSizeEj); // __int64 CriAllocator::GetWorstExtraSize(CriAllocator *this, unsigned int)
INCLUDE_ASM(criHeap_Initialize); // void criHeap_Initialize()
INCLUDE_ASM(criHeap_Finalize); // void criHeap_Finalize()
INCLUDE_ASM(criHeap_AllocFix); // void *criHeap_AllocFix(void *)
INCLUDE_ASM(criHeap_Alloc); // void *criHeap_Alloc(void *, _QWORD, _QWORD, _QWORD, int)
INCLUDE_ASM(criHeap_Free); // int criHeap_Free(_criheap_struct *, void *)
INCLUDE_ASM(criHeap_Create); // _criheap_struct *criHeap_Create(void *, int)
INCLUDE_ASM(criHeap_Destroy); // void criHeap_Destroy(_criheap_struct *)
INCLUDE_ASM(criHeap_MergeFreeBlock); // __int64 criHeap_MergeFreeBlock(unsigned __int64, __int64 *)
INCLUDE_ASM(criHeap_DebugGetWorstExtraSize); // int criHeap_DebugGetWorstExtraSize(int)
INCLUDE_ASM(criHeap_AllocFront); // __int64 criHeap_AllocFront(_criheap_struct *heap, unsigned int size, __int64 extra, unsigned int align)
INCLUDE_ASM(criHeap_AllocBack); // __int64 criHeap_AllocBack(_criheap_struct *heap, unsigned int size, __int64 extra, unsigned int align)
INCLUDE_ASM(criHeap_CheckDynamicAlloc); // __int64 criHeap_CheckDynamicAlloc(__int64, int)
INCLUDE_ASM(criHeap_FreeDefault); // __int64 criHeap_FreeDefault(__int64 heap, __int64 mem)
INCLUDE_ASM(criHeap_AllocBlock); // __int64 criHeap_AllocBlock(_criheap_struct *heap, int mode, unsigned int size, __int64 extra, int align)
INCLUDE_ASM(criHeap_FreeNoLock); // __int64 criHeap_FreeNoLock(unsigned __int64, unsigned __int64)
