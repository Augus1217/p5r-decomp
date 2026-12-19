#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void datGlobalStampPadSync(u8 *pBuf);
void datSetCustomType(s16 a0, char a1, char a2);
u8 datGetCustomType(s64 id);
s64 datGlobalClearNetAction(void);
void datGlobalByteSwap(s64 a0);
void datGlobalSetNetActionToday(char slot, u8 value);
s32 datGlobalGetNetActionDay(u32 day, u32 month, char slot);
s32 datGlobalApplyForcedParty(void *pEncount);
#ifdef __cplusplus
}
#endif
