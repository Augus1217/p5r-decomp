#pragma once

#include "types.h"
#include "forward.h"

struct appNetStartParam_tag
{
    s64 pData;
    s64 pContext;
    s64 mode;
    s64 timeout;
    s64 port;
    s64 retry;
    s64 version;
    s64 size;
};
SIZE_ASSERT(appNetStartParam_tag, 64);
OFFSET_ASSERT(appNetStartParam_tag, pData, 0);
OFFSET_ASSERT(appNetStartParam_tag, pContext, 8);
OFFSET_ASSERT(appNetStartParam_tag, mode, 16);
OFFSET_ASSERT(appNetStartParam_tag, timeout, 24);
OFFSET_ASSERT(appNetStartParam_tag, port, 32);
OFFSET_ASSERT(appNetStartParam_tag, retry, 40);
OFFSET_ASSERT(appNetStartParam_tag, version, 48);
OFFSET_ASSERT(appNetStartParam_tag, size, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 netSessionFree(u64 *a1);
s64 netSessionRelease(u64 *a1);
s64 netPiaMemberDestroy(s64 a1);
s64 netPiaMemberDelete(void *a1);
s64 netSessionStart(s32 a1, appNetStartParam_tag *a1_);
s64 netSessionForwardUpdate(void);
s32 netSessionStartConnect(s32 a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s32 a6, s32 a7);
s64 netSessionGetStatus(void);
void netSessionFinish(void);
s64 nxNetNotifyDisconnect(void);
void netSessionCancel(void);
s64 netSessionInit(void);
#ifdef __cplusplus
}
#endif
