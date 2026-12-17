#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/data/datUnit.h"
#include "target/core/src/graphics/gfdObject.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdCamera_tag *gfdCameraCreate(void);
void gfdCameraReleaseDelayed(gfdObject_tag *a1);
void gfdCameraRelease(gfdObject_tag *a1);
gfdCamera_tag *gfdCameraClone(gfdCamera_tag *pSrc);
gfdNode_tag *gfdCameraGetNode(gfdCamera_tag *pCamera);
s64 gfdCameraSetNode(s64 a1, s64 a1_);
void gfdCameraCopy(gfdCamera_tag *pDst, gfdCamera_tag *pSrc);
void gfdCameraBind(gfdCamera_tag *pCamera);
void gfdCameraSetViewTransform(gfdCamera_tag *pCamera, _VmathMatrix4 *pView);
void gfdCameraMakeViewTransform(gfdCamera_tag *pCamera, _VmathPoint3 *eye, _VmathPoint3 *target, _VmathVector3 *up);
void gfdCameraSetNearClipPlane(gfdCamera_tag *pCamera, f32 clip);
void gfdCameraSetFarClipPlane(gfdCamera_tag *pCamera, f32 clip);
void gfdCameraSetAspect(gfdCamera_tag *pCamera, f32 aspect);
void gfdCameraSetFovy(gfdCamera_tag *pCamera, f32 fovy);
void gfdCameraSetRoll(gfdCamera_tag *pCamera, f32 roll);
char gfdCameraWorldToScreen(gfdCamera_tag *pCamera, _VmathVector4 *pWorld, gfdCommonVec2_tag *pScreen);
void gfdCameraMultiplyMatrix(gfdCameraMatrix_tag *a0, resrcCamInfoMatrix_tag *a1, gfdCameraInputMatrix_tag *a2);
char gfdCameraWorldToScreenP3(gfdCamera_tag *pCamera, _VmathPoint3 *pWorld, gfdCommonVec2_tag *pScreen);
void gfdCameraScreenToWorld(gfdCamera_tag *pCamera, gfdCommonVec2_tag *pScreen, f32 z, _VmathVector4 *pWorld);
void gfdCameraInvertMatrix(gfdCameraMatrix_tag *a0, gfdCameraInputMatrix_tag *a1);
void gfdCameraSetSyncInternalObject(gfdCamera_tag *pCamera, gfdObject_tag *pSync);
void *gfdCameraStreamRead(gfdStream_tag *pStream);
s32 gfdCameraStreamWrite(gfdStream_tag *pStream, gfdCamera_tag *pCamera);
void gfdCameraFreeControl(gfdCamera_tag *pCamera, f32 speed);
u32 gfdCameraAddRef(gfdCamera_tag *pCamera);
void gfdCameraDestroy(gfdObject_tag *a1);
#ifdef __cplusplus
}
#endif
