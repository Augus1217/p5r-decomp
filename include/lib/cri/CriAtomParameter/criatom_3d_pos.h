#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAtom3dPos_SetCoordinateSystem(u64 a0);
void criAtom3dPos_ConvertConeAngleToHalfRadianFromFullDegree(f32 *a0, f32 *a1, f32 a2, f32 a3);
void criAtom3dPos_ConvertConeAngleToFullDegreeFromHalfRadian(f32 *a0, f32 *a1, f32 a2, f32 a3);
s64 criAtom3dPos_CalculateParameters(s64 a0, s64 a1, f32 *a2, s64 a3);
void criAtom3dPos_CalculateConeVolume(s64 *a0, f32 *a1);
void criAtom3dPos_CalculateDistanceVolume(f32 *a0, f32 *a1, f32 *a2);
void criAtom3dPos_CalculateAzimuthElevation(f32 **a0, s64 a1);
f32 criAtom3dPos_CalculateAngleBetweenVectors(f32 **a0, s64 a1);
f32 *criAtom3dPos_CalculateInteriorRatio(void *a0, f32 *a1);
void criAtom3dPos_CalculateDopplerRatio(f32 *a0, f32 *a1);
void criAtom3dPos_CalculateParametersFromListener(f32 *param, void *listener, f32 *source, void *output);
f32 criAtom3dPos_CalcInterpDistance(f32 *a0, f32 *a1, f32 a2);
f32 criAtom3dPos_CalcDistance(f32 *a0, f32 *a1, f32 a2);
void criAtom3dPosListener_SetDefault(CriAtom3dPosListenerTag *a0);
void *criAtom3dPos_GetDefaultValues(void *out);
void *criAtom3dPosSourceParameter_CopyDefaultValues(void *a0);
void *criAtom3dPosSourceParameter_CopyInitialValues(void *a0);
s64 criAtom3dPos_Init(u64 a0);
s64 criAtom3dPos_GetDefaultPosition(u64 out);
CriAtom3dPosSourceParameterTag *criAtom3dPosSourceParameter_GetDefaultValues(void);
extern f32 criAtom3dPos_distanceVolumeNegScale HIDDEN;
extern f32 criAtom3dPos_distanceVolumeScale HIDDEN;
extern f32 criAtom3dPos_distanceVolumeMaxScale HIDDEN;
extern f32 CRIATOM3D_PI HIDDEN;
#ifdef __cplusplus
}
#endif
