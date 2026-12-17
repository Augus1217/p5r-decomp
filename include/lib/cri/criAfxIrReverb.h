#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAtomConfig_SetWorkBuffer(u64 pBuffer, s32 size);
s64 *criAfxIrReverb_GetIrList(void);
float32x4_t *criAfxIrReverb_Downmix(float32x4_t **a0, float32x4_t **a1, u32 a2, u32 a3, u32 *a4, int32x2_t a5, f64 a6);
float32x4_t *criAfxIrReverb_Upmix(float32x4_t **a0, float32x4_t **a1, u32 a2, u32 a3, u32 *a4, int32x2_t a5);
void *criAfxFft_Transform(float32x4_t *a0, float32x4_t *a1, u32 a2, s32 a3, f64 a4);
s64 criAtomExAcf_GetAcfInfo4Initialize(u8 *a0, s32 a1, u32 *a2);
s64 criAtomEx_CalculateAcfWorkSize(void *pAcf, s32 size);
s32 criAtomEx_IsAcfRegistered(s32 a0);
s64 criAtomEx_ClearAcfData(void);
s64 criAtomEx_GetAcfInfo(u8 *a0, s32 a1, s64 a2);
s64 criAtomEx_InitializeAcfBuffer(u32 *a0, void *a1, s32 a2);
s64 criAtomEx_ApplyAcfConfig(u8 *a0, u32 a1);
#ifdef __cplusplus
}
#endif
