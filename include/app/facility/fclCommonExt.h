#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x7F4.
typedef struct cldFadeDrawState_tag
{
    u8 unk0[2032]; ///< 0x0
    f32 alpha; ///< 0x7F0
} cldFadeDrawState;
SIZE_ASSERT(cldFadeDrawState, 2036);
OFFSET_ASSERT(cldFadeDrawState, unk0, 0);
OFFSET_ASSERT(cldFadeDrawState, alpha, 2032);

#ifdef __cplusplus
extern "C" {
#endif
s32 fclCommonGetCmbHelp(s32 type);
s64 fclScript_CALL_EXROOT_END_DRAW(void);
s64 cldHitSpreadFinish(gfdTask *pTask) HIDDEN;
s64 cldFadeDraw(s64 a0, cldFadeDrawState *a1) HIDDEN;
void cldSetDrawRenderState(void);
#ifdef __cplusplus
}
#endif
