#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomPlayerPool_CalculateWorkSizeForStandardPlayerPool(CriAtomStandardPlayerPoolConfigTag *a0);
CriAtomPlayerPoolTag *criAtomPlayerPool_CreateStandardPlayerPool(CriAtomStandardPlayerPoolConfigTag *a0, void *a1, s32 a2);
#ifdef __cplusplus
}
#endif
