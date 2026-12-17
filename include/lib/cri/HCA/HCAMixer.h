#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 HCAMixer_Initialize(void);
s32 HCAMixer_Finalize(void);
s32 HCAMixer_Create(s32 a0, s32 a1, s32 a2, void *a3, size_t a4, void **a5);
s32 HCAMixer_ConnectDecoderToMixer(HCAMixerTag *a0, HCADecoderTag *a1, s32 *a2);
s32 HCAMixer_DecodeBlockFloat32(HCAMixerTag *a0, void **a1, s32 a2, s32 a3, s32 *a4);
void HCAMixer_MixDecodedBlock(s64 a0, s64 *a1, s32 *a2);
#ifdef __cplusplus
}
#endif
