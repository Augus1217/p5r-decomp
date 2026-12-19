#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
bool fldExtraPanelIsRunning(void);
void fldExtraPanelQueueLife(s64 a0, s32 a1, s32 a2);
void fldExtraPanelQueueLoop(s64 a0, s32 a1, bool a2);
void fldExtraPanelEndReq(s32 rapid);
void fldExtraPanelClear(void);
s64 fldListNodeRemove(utlListNodeWork_s *pNode);
extern gfdTask *fldExtraPanelWork HIDDEN;
#ifdef __cplusplus
}
#endif
