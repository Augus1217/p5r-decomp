#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 fldPanelRoadmapWindowIsFadeDone(void);
s32 fldPanelRoadmapWindowIsReady(void);
void fldPanelWindowReset(gfdTask *a0);
void fldPanelRoadmapWindowInit(gfdTask *task);
s32 fldPanelRoadmapWindowIsAnimDone(void);
gfdTask *fldPanelRoadmapDrawWindowPanel(u8 a1, long double a2);
s64 fldPanelRoadmapDrawFrame(s64 a1, s64 a2, long double a3);
f32 fldPanelRoadmapDrawPanel(fldPanelRoadmapDrawState *a0, u32 a1, u32 a2, long double a3);
#ifdef __cplusplus
}
#endif
