#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomPlayer_CalculateWorkSizeForDecoder(_CriCodec *a0, CriAtomCustomDecoderConfigTag *a1);
s32 criAtomPlayer_AttachDecoder(CriAtomPlayerTag *a0, _CriCodec *a1, CriAtomCustomDecoderConfigTag *a2, void *a3, s32 a4);
void criAtomPlayer_DetachDecoder(CriAtomPlayerTag *a0, _CriCodec *a1);
void criAtomPlayer_DetachAllDecoder(CriAtomPlayerTag *a0);
#ifdef __cplusplus
}
#endif
