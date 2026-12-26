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
INCLUDE_ASM(gfdCameraCreate);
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
INCLUDE_ASM(gfdCameraCopy);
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
INCLUDE_ASM(gfdCameraSetViewTransform);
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
void gfdCameraMultiplyMatrix(gfdCameraMatrix *pOut, resrcCamInfoMatrix *pMat, gfdCameraInputMatrix *pIn)
{
    pOut->col0X = (pMat->m00 * pIn->col0X) + (pMat->m10 * pIn->col0Y) + (pMat->m20 * pIn->col0Z) + (pMat->m30 * pIn->col0W);
    pOut->col0Y = (pMat->m01 * pIn->col0X) + (pMat->m11 * pIn->col0Y) + (pMat->m21 * pIn->col0Z) + (pMat->m31 * pIn->col0W);
    pOut->col1X = (pMat->m00 * pIn->col1X) + (pMat->m10 * pIn->col1Y) + (pMat->m20 * pIn->col1Z) + (pMat->m30 * pIn->col1W);
    pOut->col1Y = (pMat->m01 * pIn->col1X) + (pMat->m11 * pIn->col1Y) + (pMat->m21 * pIn->col1Z) + (pMat->m31 * pIn->col1W);
    pOut->col1Z = (pMat->m02 * pIn->col1X) + (pMat->m12 * pIn->col1Y) + (pMat->m22 * pIn->col1Z) + (pMat->m32 * pIn->col1W);
    pOut->col1W = (pMat->m03 * pIn->col1X) + (pMat->m13 * pIn->col1Y) + (pMat->m23 * pIn->col1Z) + (pMat->m33 * pIn->col1W);
    pOut->col2X = (pMat->m00 * pIn->col2X) + (pMat->m10 * pIn->col2Y) + (pMat->m20 * pIn->col2Z) + (pMat->m30 * pIn->col2W);
    pOut->col2Y = (pMat->m01 * pIn->col2X) + (pMat->m11 * pIn->col2Y) + (pMat->m21 * pIn->col2Z) + (pMat->m31 * pIn->col2W);
    pOut->col2Z = (pMat->m02 * pIn->col2X) + (pMat->m12 * pIn->col2Y) + (pMat->m22 * pIn->col2Z) + (pMat->m32 * pIn->col2W);
    pOut->col2W = (pMat->m03 * pIn->col2X) + (pMat->m13 * pIn->col2Y) + (pMat->m23 * pIn->col2Z) + (pMat->m33 * pIn->col2W);
    pOut->col0Z = (pMat->m02 * pIn->col0X) + (pMat->m12 * pIn->col0Y) + (pMat->m22 * pIn->col0Z) + (pMat->m32 * pIn->col0W);
    pOut->col0W = (pMat->m03 * pIn->col0X) + (pMat->m13 * pIn->col0Y) + (pMat->m23 * pIn->col0Z) + (pMat->m33 * pIn->col0W);
    pOut->col3X = (pMat->m00 * pIn->col3X) + (pMat->m10 * pIn->col3Y) + (pMat->m20 * pIn->col3Z) + (pMat->m30 * pIn->col3W);
    pOut->col3Y = (pMat->m01 * pIn->col3X) + (pMat->m11 * pIn->col3Y) + (pMat->m21 * pIn->col3Z) + (pMat->m31 * pIn->col3W);
    pOut->col3Z = (pMat->m02 * pIn->col3X) + (pMat->m12 * pIn->col3Y) + (pMat->m22 * pIn->col3Z) + (pMat->m32 * pIn->col3W);
    pOut->col3W = (pMat->m03 * pIn->col3X) + (pMat->m13 * pIn->col3Y) + (pMat->m23 * pIn->col3Z) + (pMat->m33 * pIn->col3W);
}

#else
INCLUDE_ASM(gfdCameraMultiplyMatrix);
#endif

INCLUDE_ASM(gfdCameraWorldToScreenP3);
#ifdef NON_MATCHING
// 79/96 words differ
void gfdCameraScreenToWorld(gfdCamera *pCamera, gfdCommonVec2 *pScreen, f32 z, _VmathVector4 *pWorld)
{
    resrcCamInfoMatrix screen;
    gfdCameraMatrix viewProj;
    gfdCameraMatrix inverse;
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
    screen.m00 = 1.0f;
    screen.m01 = 0.0f;
    screen.m02 = 0.0f;
    screen.m03 = 0.0f;
    screen.m10 = 0.0f;
    screen.m11 = 1.0f;
    screen.m12 = 0.0f;
    screen.m13 = 0.0f;
    screen.m20 = 0.0f;
    screen.m21 = 0.0f;
    screen.m22 = 1.0f;
    screen.m23 = 0.0f;
    screen.m30 = 0.0f;
    screen.m31 = 0.0f;
    screen.m32 = 0.0f;
    screen.m33 = 1.0f;
    screen.m00 = halfWidth;
    screen.m11 = -halfHeight;
    screen.m30 = halfWidth;
    screen.m31 = halfHeight;
    gfdCameraMultiplyMatrix(&viewProj, (resrcCamInfoMatrix *)&pCamera->projection, (gfdCameraInputMatrix *)&pCamera->view);
    gfdCameraMultiplyMatrix(&inverse, &screen, (gfdCameraInputMatrix *)&viewProj);
    gfdCameraInvertMatrix(&inverse, (gfdCameraInputMatrix *)&inverse);
    y = pScreen->y;
    w = inverse.col3W + ((pScreen->x * inverse.col0W + y * inverse.col1W) + inverse.col2W * z);
    worldY = (inverse.col3Y + ((pScreen->x * inverse.col0Y + y * inverse.col1Y) + inverse.col2Y * z)) / w;
    worldZ = inverse.col3Z + ((pScreen->x * inverse.col0Z + y * inverse.col1Z) + inverse.col2Z * z);
    pWorld->x = (inverse.col3X + ((pScreen->x * inverse.col0X + y * inverse.col1X) + inverse.col2X * z)) / w;
    pWorld->y = worldY;
    pWorld->z = worldZ / w;
    pWorld->w = w / w;
}
#else
INCLUDE_ASM(gfdCameraScreenToWorld);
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
void *gfdCameraStreamRead(gfdStream *pStream)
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

#ifdef NON_MATCHING
// 1/34 words differ
s32 gfdCameraStreamWrite(gfdStream *pStream, gfdCamera *pCamera)
{
    s32 written = (s32)j_gfdStreamWriteBuffer(pStream, (u64)&pCamera->view, 64);
    written += gfdStreamWriteFloat(pStream, pCamera->nearClip);
    written += gfdStreamWriteFloat(pStream, pCamera->farClip);
    written += gfdStreamWriteFloat(pStream, pCamera->fovy);
    written += gfdStreamWriteFloat(pStream, pCamera->aspect);
    written += gfdStreamWriteFloat(pStream, pCamera->roll);
    return written;
}

#else
#ifdef NON_MATCHING
// 1/36 words differ
s32 gfdCameraStreamWrite(gfdStream *pStream, gfdCamera *pCamera)
{
    s32 written = (s32)j_gfdStreamWriteBuffer(pStream, (u64)&pCamera->view, 64);
    written += gfdStreamWriteFloat(pStream, pCamera->nearClip);
    written += gfdStreamWriteFloat(pStream, pCamera->farClip);
    written += gfdStreamWriteFloat(pStream, pCamera->fovy);
    written += gfdStreamWriteFloat(pStream, pCamera->aspect);
    written += gfdStreamWriteFloat(pStream, pCamera->roll);
    return written;
}
#else
INCLUDE_ASM(gfdCameraStreamWrite);
#endif

#endif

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
