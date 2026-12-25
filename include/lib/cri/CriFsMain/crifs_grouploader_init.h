#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criFsGroupLoader_CalculateWorkSize(s32 a0, s32 a1);
s32 criFsGroupLoader_CalculateNumberOfCriFsLoader(s32 a0);
s32 criFsGroupLoader_Initialize(s32 a0, s32 a1, void *a2, s32 a3);
s32 criFsGroupLoader_Finalize(void);
void criFsGroupLoader_DestroyAll(void);
s64 criFs_DestroyGroupLoader(s64 a0, void *a1) HIDDEN;
s64 criFs_DestroyLoaderItem(s64 a0, s64 a1) HIDDEN;
s32 criFs_CalculateManagerWorkSize(s64 a0);
#ifdef __cplusplus
}
#endif
