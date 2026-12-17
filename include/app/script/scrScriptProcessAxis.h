#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 scrScriptProcessIsPadTrigValid(void);
s64 padIsInputEnabled(void);
void gfdSetFeatureFlag(s64 a0, char a1);
s64 scrScriptProcessGetPadAnalogValue(s64 a1, s64 a1_);
s64 appCameraInputReadAxisX(void);
s64 appCameraInputReadAxisY(void);
s64 padGetStickAxis(s64 a1);
s64 scrScriptProcessGetPadPress(s64 a1, s64 a1_);
s64 padGetStickXFromCtx(void);
s64 padGetStickYFromCtx(void);
s64 fldGetMonotoneLevel(void);
s64 fldGetMonotoneFade(void);
#ifdef __cplusplus
}
#endif
