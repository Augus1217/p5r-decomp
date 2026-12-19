#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomCueParameterPool_GetNumUsed(void);
void criAtomCueParameterPool_ReleaseItems(s32 a0);
void criAtomCueParameter_SetParameters(s64 a0, u16 **a1, s64 a2, s64 a3, s64 a4, CriAtomCueParameterOwnerType a5, s64 a6, u32 *a7);
s64 criAtomCueParameter_ReadCommands(u32 **stream, s64 sheet, s64 params, s64 info);
void criAtomCueParameter_ParseCommands(u16 **a0, s64 a1);
s32 criAtomCueParameter_CalculateWorkSize(s64 a0);
void criAtomCueParameterPool_Initialize(s64 a0, void *a1, s32 a2);
void criAtomCueParameterPool_Finalize(void);
CriAtomCueParameterTag *criAtomCueParameterPool_GetCueParameter(void);
void criAtomCueParameterPool_SetFreeCueParameter(CriAtomCueParameterTag *a0);
s64 criAtomCueParameterPool_SetWorkArea(u64 work);
extern f32 CRIATOM_CUE_PARAM_LIMIT HIDDEN;
#ifdef __cplusplus
}
#endif
