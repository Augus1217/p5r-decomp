#include "include_asm.h"
#include "app/field/fldCapture.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

s64 fldCaptureGetWorkSize(void)
{
    return 480;
}

#ifdef NON_MATCHING
// 4/31 words differ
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
#else
INCLUDE_ASM(fldWipeMorganaLoad);
#endif

#ifdef NON_MATCHING
// 19/28 words differ
s64 fldMeshPairIsPrepared(fldMeshPair *a0)
{
    s32 stateBits;
    s64 result = 0;

    if ((gfdMeshCheckPrepared(a0->pMeshFirst) & 1) && (gfdMeshCheckPrepared(a0->pMeshSecond) & 1))
    {
        stateBits = a0->stateBits;
        a0->flags |= 1;
        a0->stateBits = stateBits | 1;
        result = 1;
    }
    return result;
}

#else
INCLUDE_ASM(fldMeshPairIsPrepared);
#endif

s64 fldCaptureInit(fldCaptureBase * a0)
{
    a0->color = -16777216;
    return (s64)a0;
}

INCLUDE_ASM(fldCaptureRender);
INCLUDE_ASM(fldCaptureCreateMeshes);
INCLUDE_ASM(fldCaptureSetTransforms);
