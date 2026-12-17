#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomEx_CalculateWorkSize_COMMON(CriAtomExConfigTag_COMMON *a0);
void criAtomEx_Initialize_COMMON(CriAtomExConfigTag_COMMON *a0, void *a1, s32 a2);
void criAtomEx_Finalize_COMMON(void);
#ifdef __cplusplus
}
#endif
