#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC.
typedef struct appArgResult_tag
{
    u8 unk0[8]; ///< 0x0
    s32 platformId; ///< 0x8
} appArgResult;
SIZE_ASSERT(appArgResult, 12);
OFFSET_ASSERT(appArgResult, unk0, 0);
OFFSET_ASSERT(appArgResult, platformId, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 appKeyHelpInit(void);
void appArgParse(s32 a0, void *a1, u32 *a2);
s64 appArgParseString(s64 a0, void *a1, s32 a2, s64 a3);
s64 appArgParseStringPair(s64 a1, s64 a2, s64 a3, s64 a4);
void appArgParsePlatform(s64 a0, s64 a1, s32 a2, appArgResult *a3);
s64 appArgParseDataBin(s64 a0, void *pArgv, s32 index, s64 pArgs);
s64 appInvokeMainWithHostArgs(s64(*(*a1))(u64, s64));
extern void(*appUserInitializeFunc)(void *) HIDDEN;
extern s64(*appUserShutdownFunc)(void) HIDDEN;
extern void(*appInitializeFunc)(void *) HIDDEN;
extern void(*appShutdownFunc)(void *) HIDDEN;
extern void(*appOnIdleFunc)(s64, u8 *, long double, long double) HIDDEN;
extern void(*appKeyHelpTarget)(void) HIDDEN;
extern u8 appKeyHelpWork[44] HIDDEN;
#ifdef __cplusplus
}
#endif
