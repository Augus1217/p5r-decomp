#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
struct sub_EACC70_ret_t
{
    u8 unk0[16]; ///< 0x0
    s64 pEpl; ///< 0x10
};
SIZE_ASSERT(sub_EACC70_ret_t, 24);
OFFSET_ASSERT(sub_EACC70_ret_t, unk0, 0);
OFFSET_ASSERT(sub_EACC70_ret_t, pEpl, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldNpcBreathTaskCreate(gfdTask *a0);
s64 fldNpcBreathTaskUpdate(gfdTask *a0) HIDDEN;
s64 fldNpcBreathTaskShutdown(gfdTask *a0) HIDDEN;
s64 fldNpcBreathTaskStart(gfdTask *a1);
s64 royalEffectEventUpdate(gfdTask *a0) HIDDEN;
s64 fldNpcFreeWorkDataB(gfdTask *a0) HIDDEN;
void fldNpcBreathAttach(appResrcUnit *unit);
gfdTask *evtTaskSetBreathFlag(char bSet);
sub_EACC70_ret_t *fldNpcBreathListGetData(s64 a1, s64 a2);
#ifdef __cplusplus
}
#endif
