#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAdxCodec_GetCodecInterface(void **a0);
s64 criAtomDecrypter_SetParameters(s16 a0, s16 a1, s16 a2);
s32 criadxcodec_GetCodecName(void **a0);
s32 criadxcodec_AnalyzeStreamFormat(u8 *a0, s32 a1, u8 *a2, s32 a3, CriCodecWaveFormatTag *a4, s32 *a5);
s32 criadxcodec_CalculateHandleSize(CriCodecWaveFormatTag *a0, s32 *a1);
s32 criadxcodec_DecoderCreate(CriCodecWaveFormatTag *a0, void *a1, s32 a2, void **a3);
s32 criadxcodec_DecoderDestroy(void *a0);
s64 criadxcodec_DecodeStream(s64 a0, u8 *a1, s32 a2, const void *a3, s32 a4, void **a5, s32 a6, u32 *a7, s32 *a8);
s32 criadxcodec_SetSeekOffset(void *a0, s32 a1);
s32 criadxcodec_Reset(void *a0);
s32 criadxcodec_DisableLoop(void *a0);
s64 criadxcodec_SetDecryptionParams(u16 *a0, u16 *a1);
extern s16 criAdxCodec_channels HIDDEN;
extern s16 criAdxCodec_sampling_rate HIDDEN;
extern s16 criAdxCodec_frame_size HIDDEN;
extern s16 criAdxCodec_block_count HIDDEN;
extern s16 criAdxCodec_mode HIDDEN;
extern s16 criAdxCodec_flags HIDDEN;
#ifdef __cplusplus
}
#endif
