#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
CriAtomPlayerPoolTag *criAtomPlayerPool_CreateHcaMxPlayerPool(CriAtomHcaMxPlayerPoolConfigTag *a0, void *a1, s32 a2);
s64 criAtomPlayer_CalculateHcaMxDecoderWorkSize(s32 *config);
s64 criAtomPlayer_AttachHcaMxDecoder(CriAtomPlayerTag *player, s32 *config, void *work, s32 workSize);
s64 criAtomPlayer_CalculateHcaMxWorkSize(u32 *config);
s64 *criAtomPlayer_GetDefaultHcaMxConfig(void *a0, s64 a1, u32 *a2);
#ifdef __cplusplus
}
#endif
