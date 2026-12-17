#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAuDecoder_GetCodecName(_CriDecoderObj *a0, void **a1);
s32 criAuCodec_CalculateWorkSizeForDecoder(_CriCodec *a0, CriCodecWaveFormatTag *a1, s32 *a2);
s32 criAuCodec_CreateDecoderHandle(_CriCodec *a0, CriCodecWaveFormatTag *a1, void *a2, s32 a3, void **a4);
s64 criAuCodec_DestroyDecoderHandle(u64 *a0);
s64 criAuDecoder_DecodeStream(u64 *a0);
s64 criAuDecoder_SetSeekOffset(u64 *a0);
s32 criAuDecoder_Reset(_CriDecoderObj *a0);
s64 criAuDecoder_DisableLoop(u64 *a0);
s64 criAuDecoder_SetDecryptionParams(u64 *a0);
s64 criAtomDecoder_GetOutputSize(u64 *a0);
#ifdef __cplusplus
}
#endif
