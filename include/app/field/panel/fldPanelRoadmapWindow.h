#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fldPanelRoadmapWindowIsFadeDone(void);
s64 fldPanelRoadmapWindowIsReady(void);
void fldPanelWindowReset(gfdTask *a0);
void fldPanelRoadmapWindowInit(gfdTask *task);
s64 fldPanelRoadmapWindowIsAnimDone(void);
gfdTask *fldPanelRoadmapDrawWindowPanel(u8 a1, long double a1_);
s64 fldPanelRoadmapDrawFrame(s64 a1, s64 a1_, long double a3);
f32 fldPanelRoadmapDrawPanel(fldPanelRoadmapDrawState *a0, u32 a1, u32 a2, long double a3);
#ifdef __cplusplus
}
#endif
