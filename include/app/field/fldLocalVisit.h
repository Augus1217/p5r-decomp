#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fldLocalVisitStateWrite(s64 a1, s64 a1_, s64 a3);
s64 fldLocalVisitStateRead(s64 a1, s64 a1_, s64 a3);
void fldLocalVisitStateByteSwap(u32 *a0);
#ifdef __cplusplus
}
#endif
