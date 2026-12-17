#pragma once

#include "types.h"
#include "forward.h"

struct btlResultBonusRenderParam_tag
{
    u8 unk0[8];
    s64 pTask;
    u8 unk10[32];
    s32 mode;
    u8 unk34[4];
    f32 progress;
    u8 unk3c[4];
};
SIZE_ASSERT(btlResultBonusRenderParam_tag, 64);
OFFSET_ASSERT(btlResultBonusRenderParam_tag, unk0, 0);
OFFSET_ASSERT(btlResultBonusRenderParam_tag, pTask, 8);
OFFSET_ASSERT(btlResultBonusRenderParam_tag, unk10, 16);
OFFSET_ASSERT(btlResultBonusRenderParam_tag, mode, 48);
OFFSET_ASSERT(btlResultBonusRenderParam_tag, unk34, 52);
OFFSET_ASSERT(btlResultBonusRenderParam_tag, progress, 56);
OFFSET_ASSERT(btlResultBonusRenderParam_tag, unk3c, 60);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlResultBonusStart(gfdTask_tag *a0);
s64 btlResultBonusUpdate(gfdTask_tag *a1, f32 a1_);
s64 btlResultBonusShutdown(gfdTask_tag *a0);
void btlResultBonusRender(long double a0, s64 a1, btlResultBonusRenderParam_tag *a2);
#ifdef __cplusplus
}
#endif
