#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fldPanelRoadmapWindowIsFadeDone(void);
s64 fldPanelRoadmapWindowIsReady(void);
void fldPanelWindowReset(gfdTask_tag *a0);
void fldPanelRoadmapWindowInit(gfdTask_tag *task);
s64 fldPanelRoadmapWindowIsAnimDone(void);
gfdTask_tag *fldPanelRoadmapDrawWindowPanel(u8 a1, long double a1_);
s64 fldPanelRoadmapDrawFrame(s64 a1, s64 a1_, long double a3);
f32 fldPanelRoadmapDrawPanel(fldPanelRoadmapDrawState_tag *a0, u32 a1, u32 a2, long double a3);
#ifdef __cplusplus
}
#endif
