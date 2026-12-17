#pragma once

#include "types.h"
#include "forward.h"

struct btlResultAnimTask_tag
{
    u8 header[72];
    s64 pState;
};
SIZE_ASSERT(btlResultAnimTask_tag, 80);
OFFSET_ASSERT(btlResultAnimTask_tag, header, 0);
OFFSET_ASSERT(btlResultAnimTask_tag, pState, 72);

struct btlResultFadeUpdateParam_tag
{
    u8 flags[30];
    s16 frameCount;
    u8 subBytes[8];
    s64 pResultArg;
};
SIZE_ASSERT(btlResultFadeUpdateParam_tag, 48);
OFFSET_ASSERT(btlResultFadeUpdateParam_tag, flags, 0);
OFFSET_ASSERT(btlResultFadeUpdateParam_tag, frameCount, 30);
OFFSET_ASSERT(btlResultFadeUpdateParam_tag, subBytes, 32);
OFFSET_ASSERT(btlResultFadeUpdateParam_tag, pResultArg, 40);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *btlResultExitBegin(btlResultExitContext_tag *a0);
s64 btlResultIsAnimDone(btlResultAnimTask_tag *a0);
s64 btlResultFadeUpdate(s64 mode, btlResultFadeUpdateParam_tag *arg);
#ifdef __cplusplus
}
#endif
