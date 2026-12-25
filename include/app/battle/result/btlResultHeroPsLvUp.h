#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct btlResultFadeTask_tag
{
    u8 header[72]; ///< 0x0
    s64 pState; ///< 0x48
} btlResultFadeTask;
SIZE_ASSERT(btlResultFadeTask, 80);
OFFSET_ASSERT(btlResultFadeTask, header, 0);
OFFSET_ASSERT(btlResultFadeTask, pState, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlResultHeroPsLvUpStart(gfdTask *a0);
void *btlResultHeroPsLvUpProc(gfdTask *id, f32 deltaTime) HIDDEN;
void btlResultHeroPsLvUpShutdown(gfdTask *id) HIDDEN;
gfdTask *btlResultExitItemBegin(btlResultExitContext *a0);
s32 btlResultIsFadeDone(btlResultFadeTask *a0);
s64 j_j_cmpDrawResetStateCurrentPrio(s64 a1) HIDDEN;
#ifdef __cplusplus
}
#endif
