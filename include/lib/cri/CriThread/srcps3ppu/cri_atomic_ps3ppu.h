#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomic_Initialize(void);
void criAtomic_Finalize(void);
s32 criAtomic_TestAndSet(s32 *a0, s32 a1);
s64 criAtomic_ExchangeSint32(void *a0, s32 a1);
s32 criAtomic_FlagTestAndSet(void *a0);
void criAtomic_FlagClear(void *a0);
void criAtomic_StoreSint32(void *a0, s32 a1);
s32 criAtomic_LoadSint32(void *a0);
s64 criAtomic_IncrementSint32(u32 *pValue, s32 delta);
s64 criAtomic_DecrementSint32(u32 *pValue, s32 delta);
#ifdef __cplusplus
}
#endif
