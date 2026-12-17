#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criRawPcmCodec_GetVersion(u64 *a0);
s64 criRawPcmCodec_GetFormat(s64 a0, s64 a1, s64 a2, s64 a3, u32 *a4, u32 *a5);
s64 criRawPcmCodec_GetBufferSize(s64 a0, u32 *a1);
s64 criRawPcmCodec_Create(s64 a0, s64 a1, s64 a2, u64 *a3);
s64 criRawPcmCodec_Reset(void);
s64 criRawPcmCodec_DecodeSamples(u32 *a0, s16 *a1, s32 a2, f64 a3, s64 a4, s64 a5, s64 a6, s32 a7, s32 *a8, s32 *a9);
s64 criRawPcmCodec_Flush(void);
s64 criRawPcmCodec_ClearState(s64 a0);
s64 criRawPcmCodec_Stop(void);
s64 criRawPcmCodec_GetCodecInterface(u64 *a0);
#ifdef __cplusplus
}
#endif
