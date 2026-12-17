#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
unsigned __int128 *criDspUtl_TransferData16(void *a0, unsigned __int128 *a1, u32 a2);
float32x4_t *criDspUtl_TransferDataWithLevel16(void *a0, float32x4_t *a1, u32 a2, int32x2_t a3, f64 a4);
#ifdef __cplusplus
}
#endif
