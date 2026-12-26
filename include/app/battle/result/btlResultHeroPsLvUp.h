#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct btlResultExitItemContext_tag
{
    u8 header[72]; ///< 0x0
    btlResultExitItemState *pState; ///< 0x48
} btlResultExitItemContext;
SIZE_ASSERT(btlResultExitItemContext, 80);
OFFSET_ASSERT(btlResultExitItemContext, header, 0);
OFFSET_ASSERT(btlResultExitItemContext, pState, 72);

/// Size 0x20.
typedef struct btlResultExitItemState_tag
{
    u8 flags; ///< 0x0
    u8 pad1[3]; ///< 0x1
    s32 state; ///< 0x4
    u8 unk8[20]; ///< 0x8
    s16 timer; ///< 0x1C
    u8 pad1e[2]; ///< 0x1E
} btlResultExitItemState;
SIZE_ASSERT(btlResultExitItemState, 32);
OFFSET_ASSERT(btlResultExitItemState, flags, 0);
OFFSET_ASSERT(btlResultExitItemState, pad1, 1);
OFFSET_ASSERT(btlResultExitItemState, state, 4);
OFFSET_ASSERT(btlResultExitItemState, unk8, 8);
OFFSET_ASSERT(btlResultExitItemState, timer, 28);
OFFSET_ASSERT(btlResultExitItemState, pad1e, 30);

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
gfdTask *btlResultExitItemBegin(btlResultExitItemContext *a0);
s32 btlResultIsFadeDone(btlResultFadeTask *a0);
s64 j_j_cmpDrawResetStateCurrentPrio(s64 a1) HIDDEN;
#ifdef __cplusplus
}
#endif
