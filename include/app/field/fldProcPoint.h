#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 fldProcFadeIsDone(void);
void fldProcWantedPointSetStart(void);
s32 fldProcWantedPointGetNone(void);
s32 fldProcWantedPointGetDefault(void);
void fldProcWantedPointAddStub(void);
void fldProcWantedPointSetEnd(void);
#ifdef __cplusplus
}
#endif
