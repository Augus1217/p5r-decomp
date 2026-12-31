#include "include_asm.h"
#include "app/field/fldCapture.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdLight.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

s64 fldCaptureGetWorkSize(void)
{
    return 480;
}

gfdTexture *fldWipeMorganaLoad(gfdTexture **ppTexture, long double arg)
{
    gfdMesh **ppMesh = (gfdMesh **)ppTexture;
    gfdMesh *mesh;
    u32 width;

    ppTexture[0] = NULL;
    width = j_gfdDeviceGetWidthA();
    ppTexture[0] = gfdTextureCreateBlank(width, j_gfdDeviceGetHeight(), 4, 16);
    gfdDevMemSetZero(&ppMesh[1], 24);
    ppMesh[1] = gfdMeshLoadAsyncFromFile("field/panel/wipe/morgana/morugana_car_wipe.GMD");
    gfdDevMemSetZero(&ppMesh[4], 24);
    mesh = gfdMeshLoadAsyncFromFile("field/panel/wipe/morgana/morugana_car_wipe_paint.GMD");
    ppMesh[4] = mesh;
    return (gfdTexture *)mesh;
}

#ifdef NON_MATCHING
// 19/28 words differ
s64 fldMeshPairIsPrepared(fldMeshPair *pPair)
{
    s32 stateBits;
    s64 result = 0;

    if (gfdMeshCheckPrepared(pPair->pMeshFirst) && gfdMeshCheckPrepared(pPair->pMeshSecond))
    {
        stateBits = pPair->stateBits;
        pPair->flags |= 1;
        pPair->stateBits = stateBits | 1;
        result = 1;
    }
    return result;
}

#else
INCLUDE_ASM(fldMeshPairIsPrepared);
#endif

s64 fldCaptureInit(fldCaptureBase * pCapture)
{
    pCapture->color = -16777216;
    return (s64)pCapture;
}

void fldCaptureRender(fldCaptureRender_t *pCapture)
{
    gfdCamera *pCamera;
    gfdLight *pLight;

    pCapture->flags = (pCapture->flags & ~8) | 6;
    pCapture->unk1c4 = 0;
    pCapture->isActive = 1;
    gfdRenderCaptureEx(87, pCapture->pTexture, 0);
    pCamera = gfdRenderGetSceneCamera(1);
    gfdCameraCopy(pCamera, gfdRenderGetSceneCamera(0));
    gfdCameraSetFovy(pCamera, 45.0f);
    gfdCameraSetRoll(pCamera, 0.0f);
    {
    _VmathPoint3 eye;
    _VmathPoint3 target;
    _VmathVector3 up;

    eye.x = -2.624069f;
    eye.y = 394.53558f;
    eye.z = 1365.1626f;
    target.x = -2.6275709f;
    target.y = 394.137f;
    target.z = 1364.2455f;
    up.x = -0.001523f;
    up.y = 0.917129f;
    up.z = -0.398588f;
    gfdCameraMakeViewTransform(pCamera, &eye, &target, &up);
    }
    gfdCameraSetNearClipPlane(pCamera, 10.0f);
    gfdCameraSetFarClipPlane(pCamera, 10000.0f);
    pLight = gfdSceneGetLight(gfdRenderGetState(1), 0);
    {
    gfdRGBAFloat specular;

    specular.r = 0.0f;
    specular.g = 1.0f;
    specular.b = -0.00001f;
    gfdLightSetSpecular(pLight, &specular);
    }
    gfdLightSetAmbientFromElems(pLight, 1.0f, 1.0f, 1.0f, 1.0f);
    gfdLightSetDiffuseFromElems(pLight, 1.0f, 1.0f, 1.0f, 1.0f);
    fldCaptureCreateMeshes(pCapture, 1);
    fldCaptureCreateMeshes(pCapture, 0);
    pCapture->flags |= 0x10;
    fldCaptureSetTransforms((fldCapture *)pCapture, 1);
    fldCaptureSetTransforms((fldCapture *)pCapture, 0);
}
INCLUDE_ASM(fldCaptureCreateMeshes);
INCLUDE_ASM(fldCaptureSetTransforms);
