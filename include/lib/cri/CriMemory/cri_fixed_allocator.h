#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criFixedAllocator_Create(void *a0, s32 a1, CriFixedAllocator *a2);
void criFixedAllocator_Destroy(CriFixedAllocator *a0);
void *criFixedAllocator_Allocate(CriFixedAllocator *a0, s32 a1, u32 a2);
#ifdef __cplusplus
}
#endif
