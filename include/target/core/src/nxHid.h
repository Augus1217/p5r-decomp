#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 j_nxHidWriteVibration(s64 a1, s64 a2, s64 a3);
long double gameHidGetMotionValue0(s64 a1);
f32 gameHidGetMotionValue1(s32 index);
s64 j_nxHidGetSixAxisQuaternion(s64 a1);
s64 gameHidResetMotion(gfdPreviewRef *pRef);
s64 gameHidGetTouchCount(s64 a1);
s64 gameHidGetTouchValue(s64 a1, s64 a2);
f32 gameHidGetTouchScreenWidth(s64 a1);
f32 gameHidGetTouchScreenHeight(s64 a1);
bool gfdPadIsInput(s32 padIndex);
s64 gameHidGetPadStyle(s64 a1);
u8 j_gfdDevReturnZero0(s32 mode);
void gfdSetRootData(s64 a0);
s32 gfdGetCameraState(void);
s32 gfdIsSkipOverride(void);
extern s32 gfdCameraState HIDDEN;
#ifdef __cplusplus
}
#endif
