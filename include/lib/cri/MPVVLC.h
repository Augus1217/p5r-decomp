#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
ReturnBuffer24 MPVVLC_DecodeBlock(s64 a0, s64 a1) HIDDEN;
s64 MPVVLC_DecodeDispatch(u32 *a0) HIDDEN;
ReturnBuffer24 MPVVLC_DecodeCoeffRun(u64 *a0, s64 a1) HIDDEN;
s64 UTY_MemcpyDword(u64 a0, s32 *a1, u64 a2);
extern u8 criMpvvlc_DecodeDispatchIndexTable[64] HIDDEN;
#ifdef __cplusplus
}
#endif
