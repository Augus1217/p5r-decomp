#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fldMissionAcceCreate(gfdTask_tag *a0);
s64 fldMissionAcceUpdate(gfdTask_tag *a0, long double a1);
s64 fldMissionAcceTaskDestroy(gfdTask_tag *a0);
s64 fldMissionAcceIsRunning(void);
s64 fldMissionAcceGetSelectId(void);
s64 fldMissionAcceGetCheckNum(void);
s64 fldMissionAcceGetCheckId(s64 a1);
void fldMenuFrameDraw(s64 a1, char a1_, u32 a3, u32 a4, u32 a5, s32 a6, long double a7, long double a8, f32 a9, f32 a10, f32 a11);
void fldMenuQuadDraw(fldMenuTaskWork_tag *a0, s64 a1, s64 a2, f32 a3, f32 a4, f32 a5);
void fldMenuPartsFrameDraw(f32 *a1, char a1_, s32 a3, u32 a4, u32 a5, long double a6, long double a7, f32 a8, long double a9);
#ifdef __cplusplus
}
#endif
