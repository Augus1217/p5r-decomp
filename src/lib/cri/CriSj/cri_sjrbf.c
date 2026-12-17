#include "include_asm.h"
#include "lib/cri/CriSj/cri_sjrbf.h"

INCLUDE_ASM(criSjRbf_GetChunk); // __int64 criSjRbf_GetChunk(__int64, CriSjLine, unsigned int, __int64)
INCLUDE_ASM(criSjRbf_UngetChunk); // __int64 criSjRbf_UngetChunk(__int64 result, CriSjLine, __int64 *)
INCLUDE_ASM(criSjRbf_PutChunk); // __int64 criSjRbf_PutChunk(__int64 result, CriSjLine, __int64 *)
INCLUDE_ASM(criSjRbf_GetTotalSize); // __int64 criSjRbf_GetTotalSize(__int64, CriSjLine)
INCLUDE_ASM(criSjRbf_CalculateWorkSize); // int criSjRbf_CalculateWorkSize(CriSjRbfConfig *)
INCLUDE_ASM(criSjRbf_Create); // void *criSjRbf_Create(CriSjRbfConfig *, void *, int)
INCLUDE_ASM(criSjRbf_Destroy); // __int64 criSjRbf_Destroy(void *obj)
INCLUDE_ASM(criSjRbf_CreateOnHeap); // void *criSjRbf_CreateOnHeap(void *, int, int, int, __int64, void *)
