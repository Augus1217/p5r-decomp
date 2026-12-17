#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 evtSoundTaskStep(gfdTask *a1);
s64 evtSoundSkipFastEnd(gfdTask *a0);
s64 evtSkipFastStartCmd(gfdTask *a1);
gfdTask *fldMainSetEvtSkipFastProc(u64 a0);
gfdTask *evtSoundSkipFastCancel(void);
s32 fldGetSceneFrequency(void);
void fldScriptResetGameData(void);
bool fldCheckSkipFastProc(void);
s64 evtSoundIsSkipFastRunning(void);
s64 evtSoundSkipFastSync(void);
s64 evtSoundCanStartSkipFast(void);
void fldScriptSetEplState(char isSlow, char useScene);
void fldLocalSetMessageSkip(char enable, char playSound);
s64 fldLocalCheckFastProcStart(void);
s64 evtSoundGetEplFlag(void);
void fldScriptSetSkipFastProc(s64 enable, s64 flagValue);
s64 fldScriptCheckFastProcEnable(void);
s64 evtSkipInputUpdate(void);
gfdTask *evtSoundGetEplTask(void);
gfdTask *evtSoundEplSetHold(void);
#ifdef __cplusplus
}
#endif
