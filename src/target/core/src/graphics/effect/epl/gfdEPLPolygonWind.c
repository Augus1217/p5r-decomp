#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonWind.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"

INCLUDE_ASM(gfdEPLPolygonWindTrailStreamRead);
INCLUDE_ASM(gfdEPLPolygonWindTrailStreamWrite);
INCLUDE_ASM(gfdEPLTrailInit);
INCLUDE_ASM(gfdEPLPolygonWindWaveStreamRead);
INCLUDE_ASM(gfdEPLPolygonWindWaveStreamWrite);
INCLUDE_ASM(gfdEPLLineInit);
INCLUDE_ASM(gfdEPLPolygonWindRingStreamRead);
INCLUDE_ASM(gfdEPLPolygonWindRingStreamWrite);
INCLUDE_ASM(gfdEPLPolygonWindCreate);
INCLUDE_ASM(gfdEPLPolygonWindAlloc);
INCLUDE_ASM(gfdEPLPolygonWindRelease);
INCLUDE_ASM(gfdEPLPolygonWindClone);
INCLUDE_ASM(gfdEPLPolygonWindUpdate);
INCLUDE_ASM(gfdEPLPolygonWindRender);
INCLUDE_ASM(gfdEPLPolygonWindSetTransform);
INCLUDE_ASM(gfdEPLPolygonWindSetScale);
void gfdEPLPolygonWindSetColor(gfdEPLPolygonWind * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

INCLUDE_ASM(gfdEPLPolygonWindReset);
u32 gfdEPLPolygonWindGetTypeMax()
{
    return 4;
}

INCLUDE_ASM(gfdEPLPolygonWindGetName);
void gfdEPLPolygonWindSetAsset(gfdEPLPolygonWind *pPolyWind, gfdAsset *pAsset, u32 slot)
{
    if (pPolyWind->material)
    {
        gfdEPLMaterialRelease(pPolyWind->material);
        pPolyWind->material = NULL;
    }
    if (pAsset)
    {
        pPolyWind->material = gfdEPLMaterialCreate(pAsset);
    }
}

INCLUDE_ASM(gfdEPLPolygonWindGetAsset);
INCLUDE_ASM(gfdEPLPolygonWindStreamRead);
INCLUDE_ASM(gfdEPLPolygonWindStreamWrite);
void gfdEPLPolygonWindSetParameter(gfdEPLPolygonWind *pPolyWind, void *pParams)
{
    s32 size = gfdEPLParameterGetSize(pPolyWind->params);

    gfdEPLParameterRelease(pPolyWind->params);
    pPolyWind->params = gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLPolygonWindGetParam);
INCLUDE_ASM(gfdEPLPolygonWindApplyKey);
void gfdEPLPolygonWindSetDirty(gfdEPLPolygonWind * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}
