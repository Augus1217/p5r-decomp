#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void HCADecoder_UnpackBlock(s64 a0, u64 *a1);
void HCAIMDCT_Initialize(void);
void HCAIMDCT_Finalize(void);
HCAIMDCTTAG *HCAIMDCT_Create(void *a0, size_t a1);
void HCAIMDCT_Destroy(HCAIMDCTTAG *a0);
void HCAIMDCT_Reset(HCAIMDCTTAG *a0);
f32 HCAIMDCT_Transform(s64 a0, s64 a1, s64 a2);
extern s8 hcatbdecoder_max_bit_table[16] HIDDEN;
extern u32 hcabareader_read_data_mask[8] HIDDEN;
extern u8 hcadecoder_invert_table[68] HIDDEN;
extern u32 bsr_nbit_msk_ptn3[16] HIDDEN;
extern f32 hcatbdecoder_read_val_table[8][16] HIDDEN;
extern char hcatbdecoder_read_bit_table[128] HIDDEN;
extern f32 hcadecoder_scale_conversion_table[128] HIDDEN;
extern f32 hcadecoder_intensity_ratio_table[16] HIDDEN;
extern f32 hcaimdct_window_float[2][64] HIDDEN;
#ifdef __cplusplus
}
#endif
