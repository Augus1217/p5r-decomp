#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criHnManager_CalculateWorkSize(s32 a0, s32 a1);
CriHnManagerObjTag *criHnManager_Create(s32 a0, s32 a1, void *a2, s32 a3);
void criHnManager_Destroy(CriHnManagerObjTag *a0);
void *criHnManager_AllocateHandle(s32 *a0, u32 *a1);
s64 criHnManager_FreeHandle(void *a0, s32 a1);
s32 *criHnManager_EnumHandles(void *a0, s64 a1, void *a2);
#ifdef __cplusplus
}
#endif
