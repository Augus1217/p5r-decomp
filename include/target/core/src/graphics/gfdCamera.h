#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/data/datUnit.h"
#include "target/core/src/graphics/gfdObject.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdCamera *gfdCameraCreate(void);
void gfdCameraReleaseDelayed(gfdCamera *pCamera);
void gfdCameraRelease(gfdCamera *pCamera);
gfdCamera *gfdCameraClone(gfdCamera *pSrc);
gfdNode *gfdCameraGetNode(gfdCamera *pCamera);
void gfdCameraSetNode(gfdCamera *pCamera, gfdNode *pNode);
void gfdCameraCopy(gfdCamera *pDst, gfdCamera *pSrc);
void gfdCameraBind(gfdCamera *pCamera);
void gfdCameraSetViewTransform(gfdCamera *pCamera, _VmathMatrix4 *pView);
void gfdCameraMakeViewTransform(gfdCamera *pCamera, _VmathPoint3 *eye, _VmathPoint3 *target, _VmathVector3 *up);
void gfdCameraSetNearClipPlane(gfdCamera *pCamera, f32 clip);
void gfdCameraSetFarClipPlane(gfdCamera *pCamera, f32 clip);
void gfdCameraSetAspect(gfdCamera *pCamera, f32 aspect);
void gfdCameraSetFovy(gfdCamera *pCamera, f32 fovy);
void gfdCameraSetRoll(gfdCamera *pCamera, f32 roll);
char gfdCameraWorldToScreen(gfdCamera *pCamera, _VmathVector4 *pWorld, gfdCommonVec2 *pScreen);
void gfdCameraMultiplyMatrix(gfdCameraMatrix *pOut, resrcCamInfoMatrix *a1, gfdCameraInputMatrix *a2);
char gfdCameraWorldToScreenP3(gfdCamera *pCamera, _VmathPoint3 *pWorld, gfdCommonVec2 *pScreen);
void gfdCameraScreenToWorld(gfdCamera *pCamera, gfdCommonVec2 *pScreen, f32 z, _VmathVector4 *pWorld);
void gfdCameraInvertMatrix(gfdCameraMatrix *a0, gfdCameraInputMatrix *a1);
void gfdCameraSetSyncInternalObject(gfdCamera *pCamera, gfdObject *pSync);
void *gfdCameraStreamRead(gfdStream *pStream);
s32 gfdCameraStreamWrite(gfdStream *pStream, gfdCamera *pCamera);
void gfdCameraFreeControl(gfdCamera *pCamera, f32 speed);
u32 gfdCameraAddRef(gfdCamera *pCamera);
void gfdCameraDestroy(gfdObject *pObject) HIDDEN;
#ifdef __cplusplus
}
#endif
