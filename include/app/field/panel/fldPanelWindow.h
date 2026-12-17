#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fldPanelWindowCreate(gfdTask_tag *a1);
s64 fldPanelWindowUpdate(gfdTask_tag *a1, long double a1_);
s64 fldPanelRoadmapWindowRelease(gfdTask_tag *a0);
s64 fldPanelRoadmapWindowIsOpen(void);
void fldPanelWindowStart(s32 a1);
void fldPanelWindowSetFlag(bool on);
gfdTask_tag *fldPanelMngGetState(void);
#ifdef __cplusplus
}
#endif
