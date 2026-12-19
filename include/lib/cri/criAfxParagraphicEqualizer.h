#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u32 *criAfxParagraphicEqualizer_Create(f32 **a0, s64 a1, s32 a2);
s64 criAfxParagraphicEqualizer_ApplyParameters(u64 a0);
u32 *criAfxParagraphicEqualizer_Destroy(void *a0);
u32 *criAfxMultiBandsEqualizer_Destroy(void *a0);
u32 *criAfxParagraphicEqualizer_Process(void *a0, s64 a1, s64 a2, u32 a3, u32 a4, u32 *a5);
s64 criAfxParagraphicEqualizer_SetParameter(u64 a0, u32 a1, f32 a2);
f32 criAfxParagraphicEqualizer_GetParameter(s64 a0, u32 a1);
u32 *criAfx_ApplyParameters(void *a0);
s64 criAfx_GetCounts(u64 a0, u32 *a1, u32 *a2);
void *criAfxParagraphicEqualizer_GetDescriptor(void);
const char *criAfxChannelSplitEqualizer_GetName(void);
s32 criAfxParagraphicEqualizer_CalculateWorkSize(s32 *a0);
f32 *criAfxParagraphicEqualizer_Initialize(s32 *config, s64 work, s32 workSize);
u32 *criAfxParagraphicEqualizer_ResetParameters(void *a0);
u32 *criAfx_Finalize(void *a0);
u32 *criAfx_Initialize(void *a0);
u32 *criAfxParagraphicEqualizer_ProcessStages(void *a0, const void **a1, void **a2, u32 a3, u32 a4, u32 *a5);
s64 criAfxParagraphicEqualizer_SetBandGain(u64 a0, u32 a1, f32 a2);
f32 criAfxParagraphicEqualizer_GetBandGain(s64 a0, u32 a1);
s64 criAfxParagraphicEqualizer_GetNumChannels(u64 a0, u32 *a1, u32 *a2);
extern u32 criAfx_equalizer_band_count_table[3] HIDDEN;
#ifdef __cplusplus
}
#endif
