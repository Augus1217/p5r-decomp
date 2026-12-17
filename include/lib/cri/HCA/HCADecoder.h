#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 HCADecoder_Initialize(void);
s32 HCADecoder_Finalize(void);
s32 HCADecoder_Create(s32 a0, s32 a1, void *a2, size_t a3, void **a4);
s32 HCADecoder_Destroy(HCADecoderTag *a0);
s32 HCADecoder_Reset(HCADecoderTag *a0);
s32 HCADecoder_SetDecryptionTable(HCADecoderTag *a0, u8 *a1, size_t a2);
s64 HCADecoder_DecodeHeader(s64 a0, u8 *a1, size_t a2, void *a3, size_t a4, size_t *a5);
s32 HCADecoder_GetNumChannels(HCADecoderTag *a0, s32 *a1);
s32 HCADecoder_GetSamplingRate(HCADecoderTag *a0, s32 *a1);
s32 HCADecoder_GetFrameSize(HCADecoderTag *a0, s32 *a1);
s32 HCADecoder_GetFrameSequenceInfo(HCADecoderTag *a0, s32 *a1, s32 *a2, s32 *a3);
s32 HCADecoder_GetLoopInfo(HCADecoderTag *a0, s32 *a1, s32 *a2, s32 *a3, s32 *a4);
s32 HCADecoder_SetDecodeRegion(HCADecoderTag *a0, s64 a1, s64 a2);
s32 HCADecoder_IsEndOfDecodeRegion(HCADecoderTag *a0, s32 *a1);
s64 HCADecoder_SetFrameData(s64 a0, u8 *a1, size_t a2, u8 *a3, size_t a4, u64 *a5);
s32 HCADecoder_IsDataEmpty(HCADecoderTag *a0, s32 *a1);
s32 HCADecoder_DecodeBlockFloat32(HCADecoderTag *a0, void **a1, s32 a2, s32 a3, s32 *a4);
s64 HCADecoder_AdvanceBlock(s64 a0, s64 a1, s32 *a2);
s32 HCADecoder_SkipBlock(HCADecoderTag *a0, s32 *a1);
s32 HCADecoder_GetSpectra(HCADecoderTag *a0, void **a1, s32 a2, s32 *a3, s32 *a4);
#ifdef __cplusplus
}
#endif
