#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAsr_CalculateWorkSizeForPlatformSpecificObj(void *a0);
void *criAsr_CreatePlatformSpecificObj(CriAsrTag *a0, void *a1, CriFixedAllocator *a2);
void criAsr_DestroyPlatformSpecificObj(void *a0);
#ifdef __cplusplus
}
#endif
