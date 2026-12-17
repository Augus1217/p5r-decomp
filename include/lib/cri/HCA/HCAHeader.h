#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
size_t HCAHeader_SearchHeader(u8 *a0, size_t a1);
s32 HCAHeader_Read(u8 *a0, size_t a1, HCAHeaderInfoTag *a2);
void HCAHeaderUtility_GetElementTypes(s32 a0, s32 a1, s32 a2, s32 a3, s32 *a4, s32 a5);
#ifdef __cplusplus
}
#endif
