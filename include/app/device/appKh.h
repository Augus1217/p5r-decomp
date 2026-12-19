#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 appKeyHelpInitMutexArray(void);
s64 appImeIsAvailable(void);
s32 appImeIsInitDone(void);
s64 appImeIsEndReady(void);
s32 appImeIsEndDone(void);
s64 appKhStubReturnTrueA(void);
s64 appKhStubReturnTrueB(void);
s64 appKhStubReturnTrueC(void);
s64 appKhStubReturnTrueD(void);
s64 appKhStubReturnTrueE(void);
s64 appKhStubReturnTrueF(void);
const void *appKhGetDictionary(u16 *pOutA, u16 *pOutB);
s32 appKhStubReturnFalse(void);
extern void(*appKeyHelpInitFunc)(s64) HIDDEN;
extern const void *appKhDictionary HIDDEN;
#ifdef __cplusplus
}
#endif
