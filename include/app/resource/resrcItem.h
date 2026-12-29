#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u8 resrcItemGetHand(s32 item);
s32 resrcItemGetHelperID(s64 a1);
extern u8 itemHandTable[1410] HIDDEN;
#ifdef __cplusplus
}
#endif
