#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fldMissionAcceCreate(gfdTask *a0);
s64 fldMissionAcceUpdate(gfdTask *a0, long double a1) HIDDEN;
s64 fldMissionAcceTaskDestroy(gfdTask *pTask) HIDDEN;
s32 fldMissionAcceIsRunning(void);
s64 fldMissionAcceGetSelectId(void);
s64 fldMissionAcceGetCheckNum(void);
s32 fldMissionAcceGetCheckId(s64 a1);
void fldMenuFrameDraw(s64 a1, char a2, u32 a3, u32 a4, u32 a5, s32 a6, long double a7, long double a8, f32 a9, f32 a10, f32 a11);
void fldMenuQuadDraw(fldMenuTaskWork *a0, s64 a1, s64 a2, f32 a3, f32 a4, f32 a5);
void fldMenuPartsFrameDraw(f32 *a1, char a2, s32 a3, u32 a4, u32 a5, long double a6, long double a7, f32 a8, long double a9);
extern btlMissionAcceAuxOrder fldMissionAcceDefaultOrder HIDDEN;
extern btlMissionAcceAuxOrder fldMissionAcceRequestOrder HIDDEN;
extern btlMissionAcceAuxOrder fldMissionAcceCueOrder HIDDEN;
extern btlMissionAcceAuxOrder fldMissionAcceAuxOrder;
extern s32 *fldMissionAcceResultPtr HIDDEN;
extern u16 *fldMissionAcceIndexPtr HIDDEN;
extern void(*fldMissionAcceDrawCallback)(s64, void *) HIDDEN;
extern void *fldMissionAcceTaskHandle HIDDEN;
#ifdef __cplusplus
}
#endif
