#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_cheap.h"

INCLUDE_ASM(criCHeap_CreateWithCntrlErr); // _QWORD *criCHeap_CreateWithCntrlErr(__int64, int, int)
INCLUDE_ASM(criCHeap_Create); // _QWORD *criCHeap_Create(__int64, int)
INCLUDE_ASM(criCHeap_Alloc); // void *criCHeap_Alloc(_criCHeapBlock *, int, int)
INCLUDE_ASM(criCHeap_Free); // int criCHeap_Free(_criCHeapBlock *, void *)
INCLUDE_ASM(criCHeap_InArea); // void *criCHeap_InArea(_criCHeapBlock *, void *)
