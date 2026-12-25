#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criFsDecompLayla_SetCreateFunc(void *createFunc);
CriFsDecompObjTag *criFsDecompLayla_Create(u8 *a0, s32 a1);
CriFsDecompObjTag *criFsDecompLzma_Create(u8 *a0, s32 a1);
CriFsDecompObjTag *criFsDecompRelc_Create(u8 *a0, s32 a1);
void *criFsDecodeDevice_SetDecompCreateFunc(void);
u64 *crifsdecomplayla_Create(u64 *a0, u32 a1) HIDDEN;
void criFs_NopVoid(void);
s64 crifsdecomplayla_Decompress(s64 a0, s64 a1, s64 a2, char *a3, s32 a4);
s64 crifsdecomplayla_GetObjDecompressedSize(s64 a0, s64 a1, u32 a2, s32 *a3);
s64 criFs_NopReturnZero(void);
bool crifsdecomplayla_IsSupportedData(s64 a0, u64 *a1, s32 a2);
void crifsdecomplayla_Destroy(s64 a0);
extern CriFsDecompObjTag *(*criFsDecompLayla_createFunc)(u64, u64) HIDDEN;
extern CriFsDecompObjTag *(*criFsDecompLzma_createFunc)(u64, u64) HIDDEN;
extern CriFsDecompObjTag *(*criFsDecompRelc_createFunc)(u64, u64) HIDDEN;
#ifdef __cplusplus
}
#endif
