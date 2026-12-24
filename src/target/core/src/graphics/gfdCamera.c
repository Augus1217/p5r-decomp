#include "include_asm.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(gfdCameraCreate);
#ifdef NON_MATCHING
// 4/39 words differ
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
#else
INCLUDE_ASM(gfdCameraReleaseDelayed);
#endif

#ifdef NON_MATCHING
// 4/39 words differ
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
#else
INCLUDE_ASM(gfdCameraRelease);
#endif

INCLUDE_ASM(gfdCameraClone);
gfdNode *gfdCameraGetNode(gfdCamera *pCamera)
{
    return (gfdNode *)pCamera->object.parent;
}

INCLUDE_ASM(gfdCameraSetNode);
INCLUDE_ASM(gfdCameraCopy);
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
INCLUDE_ASM(gfdCameraSetViewTransform);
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
INCLUDE_ASM(gfdCameraMultiplyMatrix);
INCLUDE_ASM(gfdCameraWorldToScreenP3);
INCLUDE_ASM(gfdCameraScreenToWorld);
INCLUDE_ASM(gfdCameraInvertMatrix);
INCLUDE_ASM(gfdCameraSetSyncInternalObject);
INCLUDE_ASM(gfdCameraStreamRead);
INCLUDE_ASM(gfdCameraStreamWrite);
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

INCLUDE_ASM(gfdCameraDestroy);
