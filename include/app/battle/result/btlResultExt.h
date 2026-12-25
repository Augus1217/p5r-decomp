#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct btlResultAnimTask_tag
{
    u8 header[72]; ///< 0x0
    s64 pState; ///< 0x48
} btlResultAnimTask;
SIZE_ASSERT(btlResultAnimTask, 80);
OFFSET_ASSERT(btlResultAnimTask, header, 0);
OFFSET_ASSERT(btlResultAnimTask, pState, 72);

/// Size 0x30.
typedef struct btlResultFadeUpdateParam_tag
{
    u8 flags[30]; ///< 0x0
    s16 frameCount; ///< 0x1E
    u8 subBytes[8]; ///< 0x20
    s64 pResultArg; ///< 0x28
} btlResultFadeUpdateParam;
SIZE_ASSERT(btlResultFadeUpdateParam, 48);
OFFSET_ASSERT(btlResultFadeUpdateParam, flags, 0);
OFFSET_ASSERT(btlResultFadeUpdateParam, frameCount, 30);
OFFSET_ASSERT(btlResultFadeUpdateParam, subBytes, 32);
OFFSET_ASSERT(btlResultFadeUpdateParam, pResultArg, 40);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *btlResultExitBegin(btlResultExitContext *a0);
s32 btlResultIsAnimDone(btlResultAnimTask *a0);
s64 btlResultFadeUpdate(s64 mode, btlResultFadeUpdateParam *arg) HIDDEN;
#ifdef __cplusplus
}
#endif
