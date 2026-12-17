#include "include_asm.h"
#include "lib/cri/CriSj/cri_sj.h"

INCLUDE_ASM(criSj_Destroy); // void *criSj_Destroy(void *)
INCLUDE_ASM(criSj_Reset); // void criSj_Reset(void *)
INCLUDE_ASM(criSj_GetChunk); // __int64 criSj_GetChunk(__int64)
INCLUDE_ASM(criSj_UngetChunk); // __int64 criSj_UngetChunk(__int64)
INCLUDE_ASM(criSj_PutChunk); // __int64 criSj_PutChunk(__int64)
INCLUDE_ASM(criSj_GetTotalSize); // __int64 criSj_GetTotalSize(__int64)
INCLUDE_ASM(criSj_SplitChunk); // _QWORD *criSj_SplitChunk(void *, unsigned int, _QWORD *, __int64)
INCLUDE_ASM(criSj_GetInputChunk); // void criSj_GetInputChunk(void *, CriChunk *)
INCLUDE_ASM(criSj_PutInputChunk); // __int64 criSj_PutInputChunk(__int64, __int64 *, unsigned int)
INCLUDE_ASM(criSjRbf_Finalize); // void criSjRbf_Finalize(__int64)
INCLUDE_ASM(criSj_Clear); // void criSj_Clear(__int64 sj)
