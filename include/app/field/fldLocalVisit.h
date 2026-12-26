#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u8 *fldLocalVisitStateWrite(u32 version, s16 flags, u8 *pBuf);
u8 *fldLocalVisitStateRead(u32 version, s16 flags, u8 *pBuf);
void fldLocalVisitStateByteSwap(u32 *pState);
#ifdef __cplusplus
}
#endif
