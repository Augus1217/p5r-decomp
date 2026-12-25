#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1.
typedef struct fldStaffRollDrawState_tag
{
    u8 flags; ///< 0x0
} fldStaffRollDrawState;
SIZE_ASSERT(fldStaffRollDrawState, 1);
OFFSET_ASSERT(fldStaffRollDrawState, flags, 0);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldStaffRollRequestScroll(gfdTask *result);
gfdTask *fldStaffRollRequestStop(gfdTask *result);
gfdTask *fldStaffRollIsDone(gfdTask *result);
gfdTask *fldStaffRollRequestEnd(gfdTask *result);
s64 fldStaffRollTaskUpdate(gfdTask *a1) HIDDEN;
s64 fldStaffRollTaskDestroy(gfdTask *a0) HIDDEN;
s64 fldStaffRollSetRenderState2D(void) HIDDEN;
void fldStaffRollDrawTexture(s64 a0, fldStaffRollDrawState *a1) HIDDEN;
s32 cmpStaffRollSkipUpdate(u32 *a1, s16 a2);
void cmpTitleResTaskCreate(void);
s64 cmpTitleResTaskUpdate(gfdTask *a1) HIDDEN;
s64 cmpFreeWorkDataC(gfdTask *a0) HIDDEN;
s64 cmpTitleResCheckReady(void);
void cmpReleaseSlotB(void);
extern u32 fldStaffRollJumpTable[11] HIDDEN;
extern void *cmpTitleResTask HIDDEN;
#ifdef __cplusplus
}
#endif
