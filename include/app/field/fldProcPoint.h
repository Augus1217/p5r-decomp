#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fldProcFadeIsDone(void);
void fldProcWantedPointSetStart(void);
s64 fldProcWantedPointGetNone(void);
s64 fldProcWantedPointGetDefault(void);
void fldProcWantedPointAddStub(void);
void fldProcWantedPointSetEnd(void);
#ifdef __cplusplus
}
#endif
