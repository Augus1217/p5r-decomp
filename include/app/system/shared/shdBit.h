#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void shdBitON(u32 bit);
void shdBitOFF(u32 bit);
void itfSetFlag(s32 flagNo, bool value);
#ifdef __cplusplus
}
#endif
