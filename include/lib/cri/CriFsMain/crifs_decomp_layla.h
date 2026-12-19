#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void crifsdecomplayla_Initialize(void);
s64 crifsdecomplayla_DecompressWithHeader(s64 a0, s64 a1, s64 a2, char *a3, s32 a4);
s64 crifsdecomplayla_GetDecompressedSize(s64 a0, s64 a1, s32 *a2);
bool crifsdecomplayla_IsLaylaData(u64 *a0, s32 a1);
void crifsdecomplayla_Finalize(void);
s32 crifsdecomplayla_DecodeStream(s64 a0, u64 a1, s32 a2, u8 *a3, u32 a4);
s64 crifsdecomplayla_GetBodySize(u64 a0, u32 a1, u32 *a2);
extern u32 bsr_flag_msk_ptn[33] HIDDEN;
#ifdef __cplusplus
}
#endif
