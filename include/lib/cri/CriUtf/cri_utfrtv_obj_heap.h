#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
CriUtfRtvObjTag *criUtfRtv_CreateByUtfHeap(void *a0, u8 *a1, u32 a2);
s64 criUtfRtv_CreateByUtfHeapWithHeapType(s64 a0, u32 a1, u8 *a2, u32 a3);
s64 criUtfRtv_Destroy(CriUtfRtvObjTag *a0);
void criUtfHeap_Free(void *a0, void *a1);
#ifdef __cplusplus
}
#endif
