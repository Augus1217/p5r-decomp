#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void datSetLevelCap(u32 a0);
void datSetGameFlagBit(s64 a0);
s32 datGetGameFlagBit(void);
s32 datGlobalFlagGet(s32 id, bool *pValue);
s32 datGlobalFlagSet(s32 id, bool value);
s32 datGetRecordRef(s32 a1, u32 *a2);
s32 datSetProcOptionFlag(s64 a1, s64 a2);
s32 datCounterInc(s32 a1);
s32 datCounterDec(s32 a1);
s64 datSaveProcOptionFlags(s64 a1, s64 a2, s64 a3);
s64 datLoadProcOptionFlags(s64 a1, s64 a2, s64 a3);
s32 datGetVoiceLanguage(void);
#ifdef __cplusplus
}
#endif
