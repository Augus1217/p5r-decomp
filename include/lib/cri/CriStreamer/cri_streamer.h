#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *criStreamer_CalculateWorkSize(void *a0, s64 a1);
void *criStreamer_Create(void *a0, s64 a1, u64 *a2, s32 a3);
void criStreamer_Destroy(CriStreamerFactoryTag *a0, CriStreamerTag *a1);
void *criStreamer_GetCoreHandle(CriStreamerTag *a0);
#ifdef __cplusplus
}
#endif
