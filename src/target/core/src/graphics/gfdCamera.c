#include "include_asm.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

#ifdef NON_MATCHING
// 26/35 words differ
gfdCamera *gfdCameraCreate(void)
{
    gfdCamera *pCamera = (gfdCamera *)gfdMemAllocCore(sizeof(gfdCamera));
    gfdDevMemSetZero(pCamera, sizeof(gfdCamera));
    pCamera->roll = 0.0f;
    pCamera->view.col0.y = 0.0f;
    pCamera->view.col0.z = 0.0f;
    pCamera->view.col0.w = 0.0f;
    pCamera->view.col1.x = 0.0f;
    pCamera->aspect = 1.7777778f;
    pCamera->nearClip = 1.0f;
    pCamera->fovy = 55.0f;
    pCamera->farClip = 10000.0f;
    pCamera->dirty |= 1;
    pCamera->view.col2.z = 1.0f;
    pCamera->view.col0.x = 1.0f;
    pCamera->view.col1.y = 1.0f;
    pCamera->view.col1.z = 0.0f;
    pCamera->view.col1.w = 0.0f;
    pCamera->view.col2.x = 0.0f;
    pCamera->view.col2.y = 0.0f;
    pCamera->view.col2.w = 0.0f;
    pCamera->view.col3.x = 0.0f;
    pCamera->view.col3.y = 0.0f;
    pCamera->view.col3.z = 0.0f;
    pCamera->view.col3.w = 1.0f;
    gfdObjectInitialize(&pCamera->object, 5);
    gfdAtomicIncrement(&pCamera->ref.count);
    return pCamera;
}

#else
#ifdef NON_MATCHING
// 27/40 words differ
gfdCamera *gfdCameraCreate(void)
{
    gfdCamera *pCamera = (gfdCamera *)gfdMemAllocCore(sizeof(gfdCamera));
    gfdDevMemSetZero(pCamera, sizeof(gfdCamera));
    pCamera->roll = 0.0f;
    pCamera->view.col0.y = 0.0f;
    pCamera->view.col0.z = 0.0f;
    pCamera->view.col0.w = 0.0f;
    pCamera->view.col1.x = 0.0f;
    gfdCameraSetNearClipPlane(pCamera, 1.0f);
    gfdCameraSetFarClipPlane(pCamera, 10000.0f);
    gfdCameraSetFovy(pCamera, 55.0f);
    gfdCameraSetAspect(pCamera, 1.7777778f);
    pCamera->view.col2.z = 1.0f;
    pCamera->view.col0.x = 1.0f;
    pCamera->view.col1.y = 1.0f;
    pCamera->view.col1.z = 0.0f;
    pCamera->view.col1.w = 0.0f;
    pCamera->view.col2.x = 0.0f;
    pCamera->view.col2.y = 0.0f;
    pCamera->view.col2.w = 0.0f;
    pCamera->view.col3.x = 0.0f;
    pCamera->view.col3.y = 0.0f;
    pCamera->view.col3.z = 0.0f;
    pCamera->view.col3.w = 1.0f;
    gfdObjectInitialize(&pCamera->object, 5);
    gfdAtomicIncrement(&pCamera->ref.count);
    return pCamera;
}

#else
#ifdef NON_MATCHING
// 27/40 words differ
gfdCamera *gfdCameraCreate(void)
{
    gfdCamera *pCamera = (gfdCamera *)gfdMemAllocCore(sizeof(gfdCamera));
    gfdDevMemSetZero(pCamera, sizeof(gfdCamera));
    pCamera->roll = 0.0f;
    pCamera->view.col0.y = 0.0f;
    pCamera->view.col0.z = 0.0f;
    pCamera->view.col0.w = 0.0f;
    pCamera->view.col1.x = 0.0f;
    pCamera->nearClip = 1.0f;
    pCamera->farClip = 10000.0f;
    pCamera->dirty |= 1;
    pCamera->fovy = 55.0f;
    pCamera->aspect = 1.7777778f;
    pCamera->view.col2.z = 1.0f;
    pCamera->view.col0.x = 1.0f;
    pCamera->view.col1.y = 1.0f;
    pCamera->view.col2.w = 0.0f;
    pCamera->view.col3.x = 0.0f;
    pCamera->view.col3.y = 0.0f;
    pCamera->view.col3.z = 0.0f;
    pCamera->view.col3.w = 1.0f;
    pCamera->view.col1.z = 0.0f;
    pCamera->view.col1.w = 0.0f;
    pCamera->view.col2.x = 0.0f;
    pCamera->view.col2.y = 0.0f;
    gfdObjectInitialize(&pCamera->object, 5);
    gfdAtomicIncrement(&pCamera->ref.count);
    return pCamera;
}
#else
INCLUDE_ASM(gfdCameraCreate);
#endif

#endif

#endif

void gfdCameraReleaseDelayed(gfdCamera *pCamera)
{
    s32 delayFrame = gfdDelayedProcGetDelayFrame();
    if (gfdAtomicDecrement(&pCamera->ref.count) != 0) {
        return;
    }
    if (delayFrame != 0) {
        gfdDelayedProcQueue(pCamera, (void (*)(void *))gfdCameraDestroy, delayFrame);
    } else {
        if (pCamera->sync != NULL) {
            if ((pCamera->flags & 1) != 0) {
                pCamera->flags &= ~1;
            } else {
                gfdObjectReleaseDelayed(pCamera->sync);
            }
        }
        pCamera->sync = NULL;
        gfdObjectSetNode(&pCamera->object, NULL);
        gfdObjectSetNode(&pCamera->object, NULL);
        gfdMemFree(pCamera);
    }
}


void gfdCameraRelease(gfdCamera *pCamera)
{
    s32 delayFrame = gfdDelayedProcGetDelayForceFrame();
    if (gfdAtomicDecrement(&pCamera->ref.count) != 0) {
        return;
    }
    if (delayFrame != 0) {
        gfdDelayedProcQueue(pCamera, (void (*)(void *))gfdCameraDestroy, delayFrame);
    } else {
        if (pCamera->sync != NULL) {
            if ((pCamera->flags & 1) != 0) {
                pCamera->flags &= ~1;
            } else {
                gfdObjectReleaseDelayed(pCamera->sync);
            }
        }
        pCamera->sync = NULL;
        gfdObjectSetNode(&pCamera->object, NULL);
        gfdObjectSetNode(&pCamera->object, NULL);
        gfdMemFree(pCamera);
    }
}


#ifdef NON_MATCHING
// 20/36 words differ
gfdCamera *gfdCameraClone(gfdCamera *pSrc)
{
    gfdCamera *pCamera = (gfdCamera *)gfdMemAllocCore(sizeof(gfdCamera));
    gfdDevMemSetZero(pCamera, sizeof(gfdCamera));
    gfdObjectInitialize(&pCamera->object, 5);
    gfdAtomicIncrement(&pCamera->ref.count);
    pCamera->fovy = pSrc->fovy;
    pCamera->aspect = pSrc->aspect;
    pCamera->nearClip = pSrc->nearClip;
    pCamera->farClip = pSrc->farClip;
    pCamera->roll = pSrc->roll;
    pCamera->view.col0.x = pSrc->view.col0.x;
    pCamera->view.col0.y = pSrc->view.col0.y;
    pCamera->view.col0.z = pSrc->view.col0.z;
    pCamera->view.col0.w = pSrc->view.col0.w;
    pCamera->view.col1.x = pSrc->view.col1.x;
    pCamera->view.col1.y = pSrc->view.col1.y;
    pCamera->view.col1.z = pSrc->view.col1.z;
    pCamera->view.col1.w = pSrc->view.col1.w;
    pCamera->view.col2.x = pSrc->view.col2.x;
    pCamera->view.col2.y = pSrc->view.col2.y;
    pCamera->view.col2.z = pSrc->view.col2.z;
    pCamera->view.col2.w = pSrc->view.col2.w;
    pCamera->view.col3.x = pSrc->view.col3.x;
    pCamera->view.col3.y = pSrc->view.col3.y;
    pCamera->view.col3.z = pSrc->view.col3.z;
    pCamera->view.col3.w = pSrc->view.col3.w;
    pCamera->dirty |= 1;
    return pCamera;
}

#else
#ifdef NON_MATCHING
// 21/68 words differ
gfdCamera *gfdCameraClone(gfdCamera *pSrc)
{
    gfdCamera *pCamera = (gfdCamera *)gfdMemAllocCore(sizeof(gfdCamera));
    gfdDevMemSetZero(pCamera, sizeof(gfdCamera));
    gfdObjectInitialize(&pCamera->object, 5);
    gfdAtomicIncrement(&pCamera->ref.count);
    gfdCameraCopy(pCamera, pSrc);
    return pCamera;
}

#else
INCLUDE_ASM(gfdCameraClone);
#endif

#endif

gfdNode *gfdCameraGetNode(gfdCamera *pCamera)
{
    return pCamera->object.parent;
}

void gfdCameraSetNode(gfdCamera * pLight, gfdNode * pNode)
{
    gfdObjectSetNode(&pLight->object, pNode);
}

#ifdef NON_MATCHING
// 16/16 words differ
void gfdCameraCopy(gfdCamera *pDst, gfdCamera *pSrc)
{
    pDst->fovy = pSrc->fovy;
    pDst->aspect = pSrc->aspect;
    pDst->nearClip = pSrc->nearClip;
    pDst->farClip = pSrc->farClip;
    pDst->roll = pSrc->roll;
    pDst->view.col0.x = pSrc->view.col0.x;
    pDst->view.col0.y = pSrc->view.col0.y;
    pDst->view.col0.z = pSrc->view.col0.z;
    pDst->view.col0.w = pSrc->view.col0.w;
    pDst->view.col1.x = pSrc->view.col1.x;
    pDst->view.col1.y = pSrc->view.col1.y;
    pDst->view.col1.z = pSrc->view.col1.z;
    pDst->view.col1.w = pSrc->view.col1.w;
    pDst->view.col2.x = pSrc->view.col2.x;
    pDst->view.col2.y = pSrc->view.col2.y;
    pDst->view.col2.z = pSrc->view.col2.z;
    pDst->view.col2.w = pSrc->view.col2.w;
    pDst->view.col3.x = pSrc->view.col3.x;
    pDst->view.col3.y = pSrc->view.col3.y;
    pDst->view.col3.z = pSrc->view.col3.z;
    pDst->view.col3.w = pSrc->view.col3.w;
    pDst->dirty |= 1;
}

#else
#ifdef NON_MATCHING
// 17/48 words differ
void gfdCameraCopy(gfdCamera *pDst, gfdCamera *pSrc)
{
    gfdCameraSetFovy(pDst, pSrc->fovy);
    gfdCameraSetAspect(pDst, pSrc->aspect);
    gfdCameraSetNearClipPlane(pDst, pSrc->nearClip);
    gfdCameraSetFarClipPlane(pDst, pSrc->farClip);
    gfdCameraSetRoll(pDst, pSrc->roll);
    gfdCameraSetViewTransform(pDst, &pSrc->view);
}

#else
#ifdef NON_MATCHING
// 17/48 words differ
void gfdCameraCopy(gfdCamera *pDst, gfdCamera *pSrc)
{
    pDst->fovy = pSrc->fovy;
    pDst->aspect = pSrc->aspect;
    pDst->nearClip = pSrc->nearClip;
    pDst->farClip = pSrc->farClip;
    pDst->roll = pSrc->roll;
    pDst->view.col0.x = pSrc->view.col0.x;
    pDst->view.col0.y = pSrc->view.col0.y;
    pDst->view.col0.z = pSrc->view.col0.z;
    pDst->view.col0.w = pSrc->view.col0.w;
    pDst->view.col1.x = pSrc->view.col1.x;
    pDst->view.col1.y = pSrc->view.col1.y;
    pDst->view.col1.z = pSrc->view.col1.z;
    pDst->view.col1.w = pSrc->view.col1.w;
    pDst->view.col2.x = pSrc->view.col2.x;
    pDst->view.col2.y = pSrc->view.col2.y;
    pDst->view.col2.z = pSrc->view.col2.z;
    pDst->view.col2.w = pSrc->view.col2.w;
    pDst->view.col3.x = pSrc->view.col3.x;
    pDst->view.col3.y = pSrc->view.col3.y;
    pDst->view.col3.z = pSrc->view.col3.z;
    pDst->view.col3.w = pSrc->view.col3.w;
    pDst->dirty |= 1;
}
#else
INCLUDE_ASM(gfdCameraCopy);
#endif

#endif

#endif

INCLUDE_ASM(gfdCameraBind);
#ifdef NON_MATCHING
// 5/5 words differ
void gfdCameraSetViewTransform(gfdCamera *pCamera, _VmathMatrix4 *pView)
{
    pCamera->view = *pView;
}

#else
#ifdef NON_MATCHING
// 5/5 words differ
void gfdCameraSetViewTransform(gfdCamera *pCamera, _VmathMatrix4 *pView)
{
    pCamera->view = *pView;
}

#else
#ifdef NON_MATCHING
// 9/9 words differ
void gfdCameraSetViewTransform(gfdCamera *pCamera, _VmathMatrix4 *pView)
{
    pCamera->view.col0.x = pView->col0.x;
    pCamera->view.col0.y = pView->col0.y;
    pCamera->view.col0.z = pView->col0.z;
    pCamera->view.col0.w = pView->col0.w;
    pCamera->view.col1.x = pView->col1.x;
    pCamera->view.col1.y = pView->col1.y;
    pCamera->view.col1.z = pView->col1.z;
    pCamera->view.col1.w = pView->col1.w;
    pCamera->view.col2.x = pView->col2.x;
    pCamera->view.col2.y = pView->col2.y;
    pCamera->view.col2.z = pView->col2.z;
    pCamera->view.col2.w = pView->col2.w;
    pCamera->view.col3.x = pView->col3.x;
    pCamera->view.col3.y = pView->col3.y;
    pCamera->view.col3.z = pView->col3.z;
    pCamera->view.col3.w = pView->col3.w;
}

#else
#ifdef NON_MATCHING
// 10/36 words differ
void gfdCameraSetViewTransform(gfdCamera *pCamera, _VmathMatrix4 *pView)
{
    _VmathMatrix4 *pDst = &pCamera->view;

    pDst->col0.x = pView->col0.x;
    pDst->col0.y = pView->col0.y;
    pDst->col0.z = pView->col0.z;
    pDst->col0.w = pView->col0.w;
    pDst->col1.x = pView->col1.x;
    pDst->col1.y = pView->col1.y;
    pDst->col1.z = pView->col1.z;
    pDst->col1.w = pView->col1.w;
    pDst->col2.x = pView->col2.x;
    pDst->col2.y = pView->col2.y;
    pDst->col2.z = pView->col2.z;
    pDst->col2.w = pView->col2.w;
    pDst->col3.x = pView->col3.x;
    pDst->col3.y = pView->col3.y;
    pDst->col3.z = pView->col3.z;
    pDst->col3.w = pView->col3.w;
}

#else
#ifdef NON_MATCHING
// 10/36 words differ
void gfdCameraSetViewTransform(gfdCamera *pCamera, _VmathMatrix4 *pView)
{
    pCamera->view.col0.x = pView->col0.x;
    pCamera->view.col0.y = pView->col0.y;
    pCamera->view.col0.z = pView->col0.z;
    pCamera->view.col0.w = pView->col0.w;
    pCamera->view.col1.x = pView->col1.x;
    pCamera->view.col1.y = pView->col1.y;
    pCamera->view.col1.z = pView->col1.z;
    pCamera->view.col1.w = pView->col1.w;
    pCamera->view.col2.x = pView->col2.x;
    pCamera->view.col2.y = pView->col2.y;
    pCamera->view.col2.z = pView->col2.z;
    pCamera->view.col2.w = pView->col2.w;
    pCamera->view.col3.x = pView->col3.x;
    pCamera->view.col3.y = pView->col3.y;
    pCamera->view.col3.z = pView->col3.z;
    pCamera->view.col3.w = pView->col3.w;
}
#else
INCLUDE_ASM(gfdCameraSetViewTransform);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(gfdCameraMakeViewTransform);
#ifdef NON_MATCHING
// 1/5 words differ
void gfdCameraSetNearClipPlane(gfdCamera *pCamera, f32 clip)
{
    s32 flags = pCamera->dirtyFlags | 1;
    pCamera->nearClip = clip;
    pCamera->dirtyFlags = flags;
}

#else
void gfdCameraSetNearClipPlane(gfdCamera *pCamera, f32 clip)
{
    pCamera->nearClip = clip;
    pCamera->dirty |= 1;
}

#endif

#ifdef NON_MATCHING
// 1/5 words differ
void gfdCameraSetFarClipPlane(gfdCamera *pCamera, f32 clip)
{
    s32 flags = pCamera->dirtyFlags | 1;
    pCamera->farClip = clip;
    pCamera->dirtyFlags = flags;
}

#else
void gfdCameraSetFarClipPlane(gfdCamera *pCamera, f32 clip)
{
    pCamera->farClip = clip;
    pCamera->dirty |= 1;
}

#endif

#ifdef NON_MATCHING
// 1/5 words differ
void gfdCameraSetAspect(gfdCamera *pCamera, f32 aspect)
{
    s32 flags = pCamera->dirtyFlags | 1;
    pCamera->aspect = aspect;
    pCamera->dirtyFlags = flags;
}

#else
void gfdCameraSetAspect(gfdCamera *pCamera, f32 aspect)
{
    pCamera->aspect = aspect;
    pCamera->dirty |= 1;
}

#endif

#ifdef NON_MATCHING
// 1/5 words differ
void gfdCameraSetFovy(gfdCamera *pCamera, f32 fovy)
{
    s32 flags = pCamera->dirtyFlags | 1;
    pCamera->fovy = fovy;
    pCamera->dirtyFlags = flags;
}

#else
void gfdCameraSetFovy(gfdCamera *pCamera, f32 fovy)
{
    pCamera->fovy = fovy;
    pCamera->dirty |= 1;
}

#endif

#ifdef NON_MATCHING
// 1/2 words differ
void gfdCameraSetRoll(gfdCamera *pCamera, f32 roll)
{
    pCamera->roll = roll;
}

#else
void gfdCameraSetRoll(gfdCamera *pCamera, f32 roll)
{
    pCamera->roll = roll;
}

#endif

INCLUDE_ASM(gfdCameraWorldToScreen);
#ifdef NON_MATCHING
// 86/86 words differ
void gfdCameraMultiplyMatrix(_VmathMatrix4 *pOut, _VmathMatrix4 *pMat, _VmathMatrix4 *pIn)
{
    pOut->col0.x = (pMat->col0.x * pIn->col0.x) + (pMat->col1.x * pIn->col0.y) + (pMat->col2.x * pIn->col0.z) + (pMat->col3.x * pIn->col0.w);
    pOut->col0.y = (pMat->col0.y * pIn->col0.x) + (pMat->col1.y * pIn->col0.y) + (pMat->col2.y * pIn->col0.z) + (pMat->col3.y * pIn->col0.w);
    pOut->col1.x = (pMat->col0.x * pIn->col1.x) + (pMat->col1.x * pIn->col1.y) + (pMat->col2.x * pIn->col1.z) + (pMat->col3.x * pIn->col1.w);
    pOut->col1.y = (pMat->col0.y * pIn->col1.x) + (pMat->col1.y * pIn->col1.y) + (pMat->col2.y * pIn->col1.z) + (pMat->col3.y * pIn->col1.w);
    pOut->col1.z = (pMat->col0.z * pIn->col1.x) + (pMat->col1.z * pIn->col1.y) + (pMat->col2.z * pIn->col1.z) + (pMat->col3.z * pIn->col1.w);
    pOut->col1.w = (pMat->col0.w * pIn->col1.x) + (pMat->col1.w * pIn->col1.y) + (pMat->col2.w * pIn->col1.z) + (pMat->col3.w * pIn->col1.w);
    pOut->col2.x = (pMat->col0.x * pIn->col2.x) + (pMat->col1.x * pIn->col2.y) + (pMat->col2.x * pIn->col2.z) + (pMat->col3.x * pIn->col2.w);
    pOut->col2.y = (pMat->col0.y * pIn->col2.x) + (pMat->col1.y * pIn->col2.y) + (pMat->col2.y * pIn->col2.z) + (pMat->col3.y * pIn->col2.w);
    pOut->col2.z = (pMat->col0.z * pIn->col2.x) + (pMat->col1.z * pIn->col2.y) + (pMat->col2.z * pIn->col2.z) + (pMat->col3.z * pIn->col2.w);
    pOut->col2.w = (pMat->col0.w * pIn->col2.x) + (pMat->col1.w * pIn->col2.y) + (pMat->col2.w * pIn->col2.z) + (pMat->col3.w * pIn->col2.w);
    pOut->col0.z = (pMat->col0.z * pIn->col0.x) + (pMat->col1.z * pIn->col0.y) + (pMat->col2.z * pIn->col0.z) + (pMat->col3.z * pIn->col0.w);
    pOut->col0.w = (pMat->col0.w * pIn->col0.x) + (pMat->col1.w * pIn->col0.y) + (pMat->col2.w * pIn->col0.z) + (pMat->col3.w * pIn->col0.w);
    pOut->col3.x = (pMat->col0.x * pIn->col3.x) + (pMat->col1.x * pIn->col3.y) + (pMat->col2.x * pIn->col3.z) + (pMat->col3.x * pIn->col3.w);
    pOut->col3.y = (pMat->col0.y * pIn->col3.x) + (pMat->col1.y * pIn->col3.y) + (pMat->col2.y * pIn->col3.z) + (pMat->col3.y * pIn->col3.w);
    pOut->col3.z = (pMat->col0.z * pIn->col3.x) + (pMat->col1.z * pIn->col3.y) + (pMat->col2.z * pIn->col3.z) + (pMat->col3.z * pIn->col3.w);
    pOut->col3.w = (pMat->col0.w * pIn->col3.x) + (pMat->col1.w * pIn->col3.y) + (pMat->col2.w * pIn->col3.z) + (pMat->col3.w * pIn->col3.w);
}

#else
INCLUDE_ASM(gfdCameraMultiplyMatrix);
#endif

INCLUDE_ASM(gfdCameraWorldToScreenP3);
#ifdef NON_MATCHING
// 79/96 words differ
void gfdCameraScreenToWorld(gfdCamera *pCamera, gfdCommonVec2 *pScreen, f32 z, _VmathVector4 *pWorld)
{
    _VmathMatrix4 screen;
    _VmathMatrix4 viewProj;
    _VmathMatrix4 inverse;
    f32 halfWidth;
    f32 halfHeight;
    f32 y;
    f32 w;
    f32 worldY;
    f32 worldZ;

    halfWidth = (f32)(s32)gfdDeviceGetWidthA() * 0.5f;
    halfHeight = (f32)(s32)gfdDeviceGetHeight() * 0.5f;
    if (gfdDeviceRenderIsScreenScaleEnabled() & 1) {
        halfWidth = halfWidth / gfdDeviceRenderGetScreenScaleX();
        halfHeight = halfHeight / gfdDeviceRenderGetScreenScaleY();
    }
    screen.col0.x = 1.0f;
    screen.col0.y = 0.0f;
    screen.col0.z = 0.0f;
    screen.col0.w = 0.0f;
    screen.col1.x = 0.0f;
    screen.col1.y = 1.0f;
    screen.col1.z = 0.0f;
    screen.col1.w = 0.0f;
    screen.col2.x = 0.0f;
    screen.col2.y = 0.0f;
    screen.col2.z = 1.0f;
    screen.col2.w = 0.0f;
    screen.col3.x = 0.0f;
    screen.col3.y = 0.0f;
    screen.col3.z = 0.0f;
    screen.col3.w = 1.0f;
    screen.col0.x = halfWidth;
    screen.col1.y = -halfHeight;
    screen.col3.x = halfWidth;
    screen.col3.y = halfHeight;
    gfdCameraMultiplyMatrix(&viewProj, &pCamera->projection, &pCamera->view);
    gfdCameraMultiplyMatrix(&inverse, &screen, &viewProj);
    gfdCameraInvertMatrix(&inverse, &inverse);
    y = pScreen->y;
    w = inverse.col3.w + ((pScreen->x * inverse.col0.w + y * inverse.col1.w) + inverse.col2.w * z);
    worldY = (inverse.col3.y + ((pScreen->x * inverse.col0.y + y * inverse.col1.y) + inverse.col2.y * z)) / w;
    worldZ = inverse.col3.z + ((pScreen->x * inverse.col0.z + y * inverse.col1.z) + inverse.col2.z * z);
    pWorld->x = (inverse.col3.x + ((pScreen->x * inverse.col0.x + y * inverse.col1.x) + inverse.col2.x * z)) / w;
    pWorld->y = worldY;
    pWorld->z = worldZ / w;
    pWorld->w = w / w;
}

#else
#ifdef NON_MATCHING
// 76/96 words differ
void gfdCameraScreenToWorld(gfdCamera *pCamera, gfdCommonVec2 *pScreen, f32 z, _VmathVector4 *pWorld)
{
    _VmathMatrix4 inverse;
    _VmathMatrix4 viewProj;
    _VmathMatrix4 screen;

    f32 halfWidth = (f32)(s32)gfdDeviceGetWidthA() * 0.5f;
    f32 halfHeight = (f32)(s32)gfdDeviceGetHeight() * 0.5f;
    if (gfdDeviceRenderIsScreenScaleEnabled() & 1)
    {
        halfWidth = halfWidth / gfdDeviceRenderGetScreenScaleX();
        halfHeight = halfHeight / gfdDeviceRenderGetScreenScaleY();
    }
    screen.col0.y = 0.0f;
    screen.col0.z = 0.0f;
    screen.col0.w = 0.0f;
    screen.col1.x = 0.0f;
    screen.col1.z = 0.0f;
    screen.col1.w = 0.0f;
    screen.col2.x = 0.0f;
    screen.col2.y = 0.0f;
    screen.col2.z = 1.0f;
    screen.col2.w = 0.0f;
    screen.col3.z = 0.0f;
    screen.col3.w = 1.0f;
    screen.col0.x = halfWidth;
    screen.col1.y = -halfHeight;
    screen.col3.x = halfWidth;
    screen.col3.y = halfHeight;
    gfdCameraMultiplyMatrix(&viewProj, &pCamera->projection, &pCamera->view);
    gfdCameraMultiplyMatrix(&inverse, &screen, &viewProj);
    gfdCameraInvertMatrix(&inverse, &inverse);
    f32 y = pScreen->y;
    f32 w = inverse.col3.w + ((pScreen->x * inverse.col0.w + y * inverse.col1.w) + inverse.col2.w * z);
    f32 worldY = (inverse.col3.y + ((pScreen->x * inverse.col0.y + y * inverse.col1.y) + inverse.col2.y * z)) / w;
    f32 worldZ = inverse.col3.z + ((pScreen->x * inverse.col0.z + y * inverse.col1.z) + inverse.col2.z * z);
    pWorld->x = (inverse.col3.x + ((pScreen->x * inverse.col0.x + y * inverse.col1.x) + inverse.col2.x * z)) / w;
    pWorld->y = worldY;
    pWorld->z = worldZ / w;
    pWorld->w = w / w;
}
#else
INCLUDE_ASM(gfdCameraScreenToWorld);
#endif

#endif

INCLUDE_ASM(gfdCameraInvertMatrix);
void gfdCameraSetSyncInternalObject(gfdCamera *pCamera, gfdObject *pSync)
{
    if (pCamera->sync != NULL) {
        if ((pCamera->flags & 1) != 0) {
            pCamera->flags &= ~1;
        } else {
            gfdObjectReleaseDelayed((gfdObject *)pCamera->sync);
        }
    }
    pCamera->sync = pSync;
    if (pSync != NULL) {
        gfdObjectAddRef(pSync);
        gfdObjectReleaseDelayed(pSync);
        pCamera->flags |= 1;
    }
}

#ifdef NON_MATCHING
// 51/68 words differ
gfdCamera *gfdCameraStreamRead(gfdStream *pStream)
{
    gfdCamera *pCamera = gfdCameraCreate();
    gfdStreamReadFloatArray(pStream, &pCamera->view.col0.x, 64);
    pCamera->nearClip = gfdStreamReadFloat(pStream);
    pCamera->farClip = gfdStreamReadFloat(pStream);
    pCamera->fovy = gfdStreamReadFloat(pStream);
    pCamera->aspect = gfdStreamReadFloat(pStream);
    if (pStream->header.version >= 0x1104061) {
        pCamera->roll = gfdStreamReadFloat(pStream);
    }
    return pCamera;
}

#else
INCLUDE_ASM(gfdCameraStreamRead);
#endif

s32 gfdCameraStreamWrite(gfdStream *pStream, gfdCamera *pCamera)
{
    s32 written = j_gfdStreamWriteBuffer(pStream, &pCamera->view, 64);
    written += gfdStreamWriteFloat(pStream, pCamera->nearClip);
    written += gfdStreamWriteFloat(pStream, pCamera->farClip);
    written += gfdStreamWriteFloat(pStream, pCamera->fovy);
    written += gfdStreamWriteFloat(pStream, pCamera->aspect);
    written += gfdStreamWriteFloat(pStream, pCamera->roll);
    return written;
}


INCLUDE_ASM(gfdCameraFreeControl);
#ifdef NON_MATCHING
// 1/2 words differ
u32 gfdCameraAddRef(gfdCamera *pCamera)
{
    return gfdAtomicIncrement(&pCamera->ref.count);
}

#else
u32 gfdCameraAddRef(gfdCamera *pCamera)
{
    return gfdAtomicIncrement(&pCamera->ref.count);
}

#endif

void gfdCameraDestroy(gfdObject *pObject)
{
    gfdCamera *pCamera = (gfdCamera *)pObject;
    if (pCamera->sync != NULL) {
        if ((pCamera->flags & 1) != 0) {
            pCamera->flags &= ~1;
        } else {
            gfdObjectReleaseDelayed((gfdObject *)pCamera->sync);
        }
    }
    pCamera->sync = NULL;
    gfdObjectSetNode(&pCamera->object, NULL);
    gfdObjectSetNode(&pCamera->object, NULL);
    gfdMemFree(pCamera);
}
