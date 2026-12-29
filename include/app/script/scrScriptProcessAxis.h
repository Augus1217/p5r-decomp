#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 scrScriptProcessIsPadTrigValid(void);
s64 padIsInputEnabled(void);
void gfdSetFeatureFlag(s64 a0, char a1);
s64 scrScriptProcessGetPadAnalogValue(s64 a1, s64 a2);
s64 appCameraInputReadAxisX(void);
s64 appCameraInputReadAxisY(void);
s64 padGetStickAxis(s64 a1);
s64 scrScriptProcessGetPadPress(s64 a1, s64 a2);
s64 padGetStickXFromCtx(void);
s64 padGetStickYFromCtx(void);
s32 fldGetMonotoneLevel(s32 mode);
s32 fldGetMonotoneFade(s32 mode);
extern fldGameData **fldCameraInputCtx HIDDEN;
extern void *fldCameraCtxPtr;
#ifdef __cplusplus
}
#endif
