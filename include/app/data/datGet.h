#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void datSetLevelCap(u32 a0);
void datSetGameFlagBit(s64 a0);
s64 datGetGameFlagBit(void);
s64 datGlobalFlagGet(s32 id, bool *pValue);
s64 datGlobalFlagSet(s32 id, bool value);
s64 datGetRecordRef(s32 a1, u32 *a1_);
s64 datSetProcOptionFlag(s64 a1, s64 a1_);
s64 datCounterInc(s32 a1);
s64 datCounterDec(s32 a1);
s64 datSaveProcOptionFlags(s64 a1, s64 a1_, s64 a3);
s64 datLoadProcOptionFlags(s64 a1, s64 a1_, s64 a3);
s32 datGetVoiceLanguage(void);
#ifdef __cplusplus
}
#endif
