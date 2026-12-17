#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomHcaMx_CalculateWorkSize(CriAtomHcaMxConfigTag *a0);
s64 criAtomHcaMx_SetConfigForWorkSizeCalculation(u32 *a0, u32 *a1);
void criAtomHcaMx_Initialize(s32 *a0, void *a1, s32 a2);
void criNcVoice_UnregisterInterface(void);
#ifdef __cplusplus
}
#endif
