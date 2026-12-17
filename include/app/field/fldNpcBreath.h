#pragma once

#include "types.h"
#include "forward.h"

struct sub_EACC70_ret_t
{
    u8 unk0[16];
    s64 pEpl;
};
SIZE_ASSERT(sub_EACC70_ret_t, 24);
OFFSET_ASSERT(sub_EACC70_ret_t, unk0, 0);
OFFSET_ASSERT(sub_EACC70_ret_t, pEpl, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldNpcBreathTaskCreate(gfdTask_tag *a0);
s64 fldNpcBreathTaskUpdate(gfdTask_tag *a0);
s64 fldNpcBreathTaskShutdown(gfdTask_tag *a0);
s64 fldNpcBreathTaskStart(gfdTask_tag *a1);
s64 royalEffectEventUpdate(gfdTask_tag *a0);
s64 fldNpcFreeWorkDataB(gfdTask_tag *a0);
void fldNpcBreathAttach(appResrcUnit_tag *unit);
gfdTask_tag *evtTaskSetBreathFlag(char a1);
sub_EACC70_ret_t *fldNpcBreathListGetData(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
