#include "include_asm.h"
#include "app/field/fldObj_3.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/core/src/graphics/gfdRender.h"
#include "app/lips/fldEntry.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/utility/gfdName.h"

INCLUDE_ASM(fldObjReleaseAll);
INCLUDE_ASM(fldPresentIsReady);
#ifdef NON_MATCHING
// 47/52 words differ
void fldPresentInit(fldPresentInit_t *pPresent)
{
    _VmathPoint3 eye;
    _VmathPoint3 target;
    _VmathVector3 up;
    gfdCamera *camera;

    eye.x = 0.0f;
    eye.y = 0.0f;
    eye.z = 0.0f;
    target.x = 0.0f;
    target.y = 0.0f;
    target.z = -1.0f;
    up.x = 0.0f;
    up.y = 1.0f;
    up.z = 0.0f;
    camera = gfdRenderGetSceneCamera(1);
    gfdCameraMakeViewTransform(camera, &eye, &target, &up);
    gfdCameraSetRoll(camera, 0.0f);
    gfdCameraSetFovy(gfdRenderGetSceneCamera(1), 32.0f);
    camera = gfdRenderGetSceneCamera(1);
    gfdCameraSetNearClipPlane(camera, 1.0f);
    gfdCameraSetFarClipPlane(camera, 60000.0f);
    pPresent->state = 4;
    pPresent->time = 0;
    pPresent->flags |= 4;
    pPresent->timer = 0;
}
#else
INCLUDE_ASM(fldPresentInit);
#endif

INCLUDE_ASM(fldPresentUpdate);
INCLUDE_ASM(fldObjGetSize);
INCLUDE_ASM(fldTextureCapture);
INCLUDE_ASM(fldFadeDraw_2);
#ifdef NON_MATCHING
// 12/52 words differ
gfdName *fldWipeParallelShortLoad(gfdName **ppWork, long double arg)
{
    gfdName *pName = ppWork[0];

    if (pName == NULL)
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();

        pName = (gfdName *)gfdTextureCreateBlank(width, height, 4, 16);
        ppWork[0] = pName;
    }
    gfdNameSet(pName + 1, "wipe_isekai_bg.dds");
    ppWork[1] = (gfdName *)gfdMeshLoadAsyncFromFile("field/panel/wipe/parallel/moya_bg.GMD");
    ppWork[2] = (gfdName *)gfdNodeCreate();
    ppWork[4] = (gfdName *)gfdMeshLoadAsyncFromFile("field/panel/wipe/parallel/moya01.GMD");
    ppWork[5] = (gfdName *)gfdNodeCreate();
    ppWork[7] = (gfdName *)gfdMeshLoadAsyncFromFile("field/panel/wipe/parallel/moya02.GMD");
    ppWork[8] = (gfdName *)gfdNodeCreate();
    ppWork[10] = (gfdName *)gfdMeshLoadAsyncFromFile("field/panel/wipe/parallel/moya04.GMD");
    ppWork[11] = (gfdName *)gfdNodeCreate();
    ppWork[13] = (gfdName *)gfdMeshLoadAsyncFromFile("field/panel/wipe/parallel/moya06.GMD");
    ppWork[14] = (gfdName *)gfdNodeCreate();
    return ppWork[14];
}
#else
INCLUDE_ASM(fldWipeParallelShortLoad);
#endif

INCLUDE_ASM(fldObjSetPrepare);
INCLUDE_ASM(fldObjSetParam);
INCLUDE_ASM(fldLoadingIconIsIdle);
INCLUDE_ASM(fldObjSetRelease);
bool fldCaptureIsBusy(fldCaptureBusyState * pState)
{
    return pState->state > 1;
}

INCLUDE_ASM(fldCaptureStart);
INCLUDE_ASM(fldLoadingIconHide);
INCLUDE_ASM(fldLoadingIconUpdate);
#ifdef NON_MATCHING
// 52/396 words differ
void fldLoadingIconShow(fldLoadingIcon *pIcon, f32 duration)
{
    _VmathPoint3 eye;
    _VmathPoint3 target;
    _VmathVector3 up;
    gfdCamera *camera;

    eye.x = 0.0f;
    eye.y = 0.0f;
    eye.z = 0.0f;
    target.x = 0.0f;
    target.y = 0.0f;
    target.z = -1.0f;
    up.x = 0.0f;
    up.y = 1.0f;
    up.z = 0.0f;
    camera = gfdRenderGetSceneCamera(1);
    gfdCameraMakeViewTransform(camera, &eye, &target, &up);
    gfdCameraSetRoll(camera, 0.0f);
    gfdCameraSetFovy(gfdRenderGetSceneCamera(1), 32.0f);
    camera = gfdRenderGetSceneCamera(1);
    gfdCameraSetNearClipPlane(camera, 1.0f);
    gfdCameraSetFarClipPlane(camera, 60000.0f);
    pIcon->state = 1;
    pIcon->elapsed = 0;
    pIcon->duration = duration;
    pIcon->flags |= 4;
    loadingIconShowDelayed();
}
#else
INCLUDE_ASM(fldLoadingIconShow);
#endif

INCLUDE_ASM(fldCaptureEnd);
