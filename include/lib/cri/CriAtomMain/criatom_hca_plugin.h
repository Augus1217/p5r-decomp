#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomPlayer_CalculateWorkSizeForHcaDecoder(CriAtomHcaDecoderConfigTag *a0);
void criAtomPlayer_AttachHcaDecoder(CriAtomPlayerTag *a0, CriAtomHcaDecoderConfigTag *a1, void *a2, s32 a3);
#ifdef __cplusplus
}
#endif
