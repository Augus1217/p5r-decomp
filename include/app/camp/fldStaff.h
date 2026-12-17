#pragma once

#include "types.h"
#include "forward.h"

struct fldStaffRollDrawState_tag
{
    u8 flags;
};
SIZE_ASSERT(fldStaffRollDrawState_tag, 1);
OFFSET_ASSERT(fldStaffRollDrawState_tag, flags, 0);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *fldStaffRollRequestScroll(gfdTask_tag *result);
gfdTask_tag *fldStaffRollRequestStop(gfdTask_tag *result);
gfdTask_tag *fldStaffRollIsDone(gfdTask_tag *result);
gfdTask_tag *fldStaffRollRequestEnd(gfdTask_tag *result);
s64 fldStaffRollTaskUpdate(gfdTask_tag *a1);
s64 fldStaffRollTaskDestroy(gfdTask_tag *a0);
s64 fldStaffRollSetRenderState2D(void);
void fldStaffRollDrawTexture(s64 a0, fldStaffRollDrawState_tag *a1);
s64 cmpStaffRollSkipUpdate(u32 *a1, s16 a1_);
void cmpTitleResTaskCreate(void);
s64 cmpTitleResTaskUpdate(gfdTask_tag *a1);
s64 cmpFreeWorkDataC(gfdTask_tag *a0);
s64 cmpTitleResCheckReady(void);
void cmpReleaseSlotB(void);
#ifdef __cplusplus
}
#endif
