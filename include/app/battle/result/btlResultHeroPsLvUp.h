#pragma once

#include "types.h"
#include "forward.h"

struct btlResultFadeTask_tag
{
    u8 header[72];
    s64 pState;
};
SIZE_ASSERT(btlResultFadeTask_tag, 80);
OFFSET_ASSERT(btlResultFadeTask_tag, header, 0);
OFFSET_ASSERT(btlResultFadeTask_tag, pState, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlResultHeroPsLvUpStart(gfdTask_tag *a0);
void *btlResultHeroPsLvUpProc(gfdTask_tag *id, f32 deltaTime);
void btlResultHeroPsLvUpShutdown(gfdTask_tag *id);
gfdTask_tag *btlResultExitItemBegin(btlResultExitContext_tag *a0);
s64 btlResultIsFadeDone(btlResultFadeTask_tag *a0);
s64 j_j_cmpDrawResetStateCurrentPrio(s64 a1);
#ifdef __cplusplus
}
#endif
