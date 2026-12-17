#pragma once

#include "types.h"
#include "forward.h"

struct appArgResult_tag
{
    u8 unk0[8];
    s32 platformId;
};
SIZE_ASSERT(appArgResult_tag, 12);
OFFSET_ASSERT(appArgResult_tag, unk0, 0);
OFFSET_ASSERT(appArgResult_tag, platformId, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 appKeyHelpInit(void);
void appArgParse(s32 a0, void *a1, u32 *a2);
s64 appArgParseString(s64 a0, void *a1, s32 a2, s64 a3);
s64 appArgParseStringPair(s64 a1, s64 a1_, s64 a3, s64 a4);
void appArgParsePlatform(s64 a0, s64 a1, s32 a2, appArgResult_tag *a3);
s64 appArgParseDataBin(s64 a0, void *a1, s32 a2, s64 a3);
s64 appInvokeMainWithHostArgs(s64(*(*a1))(u64, s64));
#ifdef __cplusplus
}
#endif
