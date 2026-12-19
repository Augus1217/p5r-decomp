#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomPlayer_CalculateWorkSizeForStandardDecoder(CriAtomStandardDecoderConfigTag *a0);
void criAtomPlayer_AttachStandardDecoder(CriAtomPlayerTag *a0, CriAtomStandardDecoderConfigTag *a1, void *a2, s32 a3);
s32 criAtomPlayer_CalculateWorkSizeForStandardPlayer(u64 *config);
void criAtomPlayer_ParseStandardPlayerConfig(CriAtomStandardPlayerConfigTag *a0, u32 *a1, CriAtomStandardDecoderConfigTag *a2);
CriAtomPlayerTag *criAtomPlayer_CreateStandardPlayer(CriAtomStandardPlayerConfigTag *a0, void *a1, s32 a2);
#ifdef __cplusplus
}
#endif
