#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct appNetStartParam_tag
{
    s64 pData; ///< 0x0
    s64 pContext; ///< 0x8
    s64 mode; ///< 0x10
    s64 timeout; ///< 0x18
    s64 port; ///< 0x20
    s64 retry; ///< 0x28
    s64 version; ///< 0x30
    s64 size; ///< 0x38
} appNetStartParam;
SIZE_ASSERT(appNetStartParam, 64);
OFFSET_ASSERT(appNetStartParam, pData, 0);
OFFSET_ASSERT(appNetStartParam, pContext, 8);
OFFSET_ASSERT(appNetStartParam, mode, 16);
OFFSET_ASSERT(appNetStartParam, timeout, 24);
OFFSET_ASSERT(appNetStartParam, port, 32);
OFFSET_ASSERT(appNetStartParam, retry, 40);
OFFSET_ASSERT(appNetStartParam, version, 48);
OFFSET_ASSERT(appNetStartParam, size, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 netSessionFree(u64 *a1);
s64 netSessionRelease(u64 *a1);
s64 netPiaMemberDestroy(s64 a1);
s64 netPiaMemberDelete(void *a1);
s64 netSessionStart(s32 a1, appNetStartParam *a2);
s64 netSessionForwardUpdate(void);
s32 netSessionStartConnect(s32 a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s32 a6, s32 a7);
s64 netSessionGetStatus(void);
void netSessionFinish(void);
s64 nxNetNotifyDisconnect(void);
void netSessionCancel(void);
s64 netSessionInit(void);
extern s64(*netSessionRegisterFunc)(u64 *) HIDDEN;
extern f32 netSessionObj[4] HIDDEN;
#ifdef __cplusplus
}
#endif
