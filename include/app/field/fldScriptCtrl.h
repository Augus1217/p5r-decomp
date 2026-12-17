#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldScriptSetEplFlag(void);
gfdTask *fldScriptSetEvtActive(void);
void evtTaskUpdateEplFlag(void);
s64 fldScriptSyncTitleFlag(void);
s64 btlSyncFlag150(void);
s64 fldScriptSyncTitleFlagAlt(void);
void fldScriptStub(void);
gfdTask *fldSetPcAllParam(bool enable);
bool fldIsCtrlLock(void);
gfdTask *fldSetCtrlLock(bool enable);
void fldEventSkipEnd(void);
void fldEventSkipStart(void);
#ifdef __cplusplus
}
#endif
