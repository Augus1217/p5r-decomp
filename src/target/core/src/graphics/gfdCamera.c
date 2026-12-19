#include "include_asm.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/ps3/src/kernel/gfdSystem.h"

INCLUDE_ASM(gfdCameraCreate);
INCLUDE_ASM(gfdCameraReleaseDelayed);
INCLUDE_ASM(gfdCameraRelease);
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
INCLUDE_ASM(gfdCameraSetViewTransform);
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
INCLUDE_ASM(gfdCameraSetNearClipPlane);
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
INCLUDE_ASM(gfdCameraSetFarClipPlane);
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
INCLUDE_ASM(gfdCameraSetAspect);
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
INCLUDE_ASM(gfdCameraSetFovy);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
void gfdCameraSetRoll(gfdCamera *pCamera, f32 roll)
{
    pCamera->roll = roll;
}

#else
INCLUDE_ASM(gfdCameraSetRoll);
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
INCLUDE_ASM(gfdCameraAddRef);
#endif

INCLUDE_ASM(gfdCameraDestroy);
