#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 SJMEM_Destroy(s64 a0);
s64 SJMEM_GetUuid(s64 a0);
s64 SJMEM_Reset(u64 a0);
s64 SJMEM_GetChunk(u64 a0, s32 a1, s32 a2, s64 a3);
s64 SJMEM_UngetChunk(u64 a0, s32 a1, u32 *a2);
s64 SJMEM_PutChunk(u64 a0, u32 a1, s64 a2);
s64 SJMEM_GetNumData(s64 a0, u32 a1);
bool SJMEM_IsGetChunk(s64 a0, s32 a1, s32 a2, u32 *a3);
s64 SJMEM_EntryErrFunc(u64 a0, s64 a1, s64 a2);
s64 SJMEM_Error(void);
void SJMEM_Init(void);
void SJMEM_Finish(void);
char *SJMEM_AllocEntry(s64 a0, s32 a1, s32 a2);
char *SJMEM_CreateWithoutCs(s64 a0, s32 a1);
char *CRICRW_Strcpy(char *a0, s64 a1, const char *a2);
char *CRICRW_Strcat(char *a0, s64 a1, const char *a2);
s64 SJERR_CallErr(s64 a0);
s64 SJRBF_Destroy(s64 a0);
s64 SJRBF_GetUuid(s64 a0);
s64 SJRBF_Reset(u64 a0);
s64 SJRBF_GetChunk(u64 a0, s32 a1, s32 a2, s64 a3);
s64 SJRBF_UngetChunk(u64 a0, s32 a1, s64 *a2);
u32 *SJRBF_PutChunk(void *a0, s32 a1, s64 a2);
s64 SJRBF_GetNumData(s64 a0, s32 a1);
bool SJRBF_IsGetChunk(s64 a0, s32 a1, s32 a2, u32 *a3);
s64 SJRBF_EntryErrFunc(u64 a0, s64 a1, s64 a2);
void SJRBF_Init(void);
void SJRBF_Finish(void);
s32 SJRBF_CalcWorkSize(void);
u64 *SJRBF_CreateHndl(u64 *a0, s32 a1);
s64 SJRBF_SetBuffer(u64 a0, s64 a1, s32 a2, s32 a3);
s64 SJRBF_DisableCs(u64 a0);
u64 *SJ_SplitChunk(void *a0, s32 a1, u64 *a2, s64 a3);
s32 UTY_SupportNeon(void);
#ifdef __cplusplus
}
#endif
