#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
class CriAllocator
{
public:
    // layout unknown: no IDB struct
    s64 GetWorstExtraSize(unsigned int a0);
};
#endif

#ifdef __cplusplus
extern "C" {
#endif
s64 criHeapFreeObject(char *a0, s64 a1);
void criHeap_Initialize(void);
void criHeap_Finalize(void);
void *criHeap_AllocFix(void *a0);
void *criHeap_Alloc(void *a0, u64 a1, u64 a2, u64 a3, s32 a4);
s32 criHeap_Free(_criheap_struct *a0, void *a1);
_criheap_struct *criHeap_Create(void *a0, s32 a1);
void criHeap_Destroy(_criheap_struct *a0);
s64 criHeap_MergeFreeBlock(u64 a0, s64 *a1);
s32 criHeap_DebugGetWorstExtraSize(s32 a0);
s64 criHeap_AllocFront(_criheap_struct *heap, u32 size, s64 extra, u32 align);
s64 criHeap_AllocBack(_criheap_struct *heap, u32 size, s64 extra, u32 align);
s64 criHeap_CheckDynamicAlloc(s64 a0, s32 a1);
s64 criHeap_FreeDefault(s64 heap, s64 mem);
s64 criHeap_AllocBlock(_criheap_struct *heap, s32 mode, u32 size, s64 extra, s32 align);
s64 criHeap_FreeNoLock(u64 a0, u64 a1);
#ifdef __cplusplus
}
#endif
