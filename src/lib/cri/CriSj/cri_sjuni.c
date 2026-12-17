#include "include_asm.h"
#include "lib/cri/CriSj/cri_sjuni.h"

INCLUDE_ASM(criSjUni_Finalize); // void criSjUni_Finalize(__int64)
INCLUDE_ASM(criSjUni_Reset); // void criSjUni_Reset(_QWORD *)
INCLUDE_ASM(criSjUni_GetChunk); // void criSjUni_GetChunk(__int64, unsigned int, unsigned int, _QWORD *)
INCLUDE_ASM(criSjUni_UngetChunk); // void criSjUni_UngetChunk(unsigned __int64, unsigned int, __int64)
INCLUDE_ASM(criSjUni_PutChunk); // void criSjUni_PutChunk(unsigned __int64, unsigned int, __int64)
INCLUDE_ASM(criSjUni_GetTotalSize); // __int64 criSjUni_GetTotalSize(__int64, unsigned int)
INCLUDE_ASM(criSjUni_CalculateWorkSize); // __int64 criSjUni_CalculateWorkSize(_DWORD *)
INCLUDE_ASM(criSjUni_Create); // void *criSjUni_Create(CriSjUniConfig *, void *, int)
INCLUDE_ASM(criSjUni_GetNumChainPool); // int criSjUni_GetNumChainPool(void *)
INCLUDE_ASM(criSjUni_Destroy); // __int64 criSjUni_Destroy(__int64)
INCLUDE_ASM(criSjUni_CreateOnHeap); // _QWORD *criSjUni_CreateOnHeap(void *, int, int, int *)
