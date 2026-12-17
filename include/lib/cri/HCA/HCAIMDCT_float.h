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
#ifdef __cplusplus
}
#endif
