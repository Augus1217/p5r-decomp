#pragma once

#include "types.h"
#include "forward.h"

struct cldFadeDrawState_tag
{
    u8 unk0[2032];
    f32 alpha;
};
SIZE_ASSERT(cldFadeDrawState_tag, 2036);
OFFSET_ASSERT(cldFadeDrawState_tag, unk0, 0);
OFFSET_ASSERT(cldFadeDrawState_tag, alpha, 2032);

#ifdef __cplusplus
extern "C" {
#endif
s32 fclCommonGetCmbHelp(s32 type);
s64 fclScript_CALL_EXROOT_END_DRAW(void);
s64 cldHitSpreadFinish(gfdTask_tag *a1);
s64 cldFadeDraw(s64 a0, cldFadeDrawState_tag *a1);
s64 cldSetDrawRenderState(void);
#ifdef __cplusplus
}
#endif
