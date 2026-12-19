#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
bool criAfs2_IsAfs2Header(u32 *a0, u32 a1);
s32 criAfs2_CalculateDataSizeForHeader(void *a0, s32 a1);
s32 criAfs2_GetNumContents(u32 *a0, u32 a1);
s32 criAfs2_GetInfoByIndex(void *a0, s32 a1, s32 a2, CriAfs2ContentInfoTag *a3);
s32 criAfs2_GetInfoById(void *a0, s32 a1, s32 a2, CriAfs2ContentInfoTag *a3);
s64 criAfs2_GetHashCode(void *a0, s32 a1);
u64 criAfs2_ReadValue(s64 table, s32 index);
#ifdef __cplusplus
}
#endif
