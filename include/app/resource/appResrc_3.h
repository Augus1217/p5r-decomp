#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct appWaitState_tag
{
    s32 loopIndex; ///< 0x0
    f32 waitTime; ///< 0x4
} appWaitState;
SIZE_ASSERT(appWaitState, 8);
OFFSET_ASSERT(appWaitState, loopIndex, 0);
OFFSET_ASSERT(appWaitState, waitTime, 4);

#ifdef __cplusplus
extern "C" {
#endif
s32 appResrcIsNoMovie(void);
s32 appResrcIsMcaFullBody(void);
s32 appResrcIsMcaUpperBody(void);
s64 appResrcIsMcaLowerBody(void);
s64 appResrcIsMcaHair(void);
s32 appResrcIsMcaFace(void);
s32 appResrcIsMcaCostume(void);
void appResrcIdleUpdate(void);
u32 appResrcCheckAnyInput(void);
f64 fldEmyBaseTimerUpdateInput(void);
f64 fldEmyBaseTimerTickIdle(void);
f64 fldEmyBaseTimerUpdateIdle(void);
f64 fldEmyBaseTimerUpdate(void);
extern u32 s_appResrcIdleLastLoop HIDDEN;
extern u32 fldEmyBaseTimerInputLoopCounter HIDDEN;
extern u32 fldEmyBaseLastLoopCount HIDDEN;
extern u32 fldEmyBaseTimerIdleLoopCounter HIDDEN;
extern u32 fldEmyBaseLastLoop HIDDEN;
extern appWaitState s_appResrcWaitState HIDDEN;
#ifdef __cplusplus
}
#endif
