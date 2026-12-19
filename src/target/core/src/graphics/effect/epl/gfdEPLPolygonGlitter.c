#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonGlitter.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"

INCLUDE_ASM(gfdEPLPolygonGlitterCreate);
INCLUDE_ASM(gfdEPLPolygonGlitterAlloc);
INCLUDE_ASM(gfdEPLPolygonGlitterRelease);
INCLUDE_ASM(gfdEPLPolygonGlitterClone);
INCLUDE_ASM(gfdEPLPolygonGlitterUpdate);
INCLUDE_ASM(gfdEPLPolygonGlitterRender);
INCLUDE_ASM(gfdEPLPolygonGlitterSetTransform);
INCLUDE_ASM(gfdEPLPolygonGlitterSetScale);
void gfdEPLPolygonGlitterSetColor(gfdEPLPolygonGlitter * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

INCLUDE_ASM(gfdEPLPolygonFlashReset);
u32 gfdEPLPolygonGlitterGetTypeMax()
{
    return 5;
}

INCLUDE_ASM(gfdEPLPolygonGlitterGetName);
void gfdEPLPolygonGlitterSetAsset(gfdEPLPolygonGlitter *pPolyGlitter, gfdAsset *pAsset, u32 slot)
{
    if (pPolyGlitter->material)
    {
        gfdEPLMaterialRelease(pPolyGlitter->material);
        pPolyGlitter->material = NULL;
    }
    if (pAsset)
    {
        pPolyGlitter->material = gfdEPLMaterialCreate(pAsset);
    }
}

INCLUDE_ASM(gfdEPLPolygonGlitterGetAsset);
INCLUDE_ASM(gfdEPLPolygonGlitterStreamRead);
INCLUDE_ASM(gfdEPLPolygonGlitterStreamWrite);
void gfdEPLPolygonGlitterSetParameter(gfdEPLPolygonGlitter *pPolyGlitter, void *pParams)
{
    s32 size = gfdEPLParameterGetSize(pPolyGlitter->params);

    gfdEPLParameterRelease(pPolyGlitter->params);
    pPolyGlitter->params = gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLPolygonGlitterGetParameter);
INCLUDE_ASM(gfdEPLPolygonGlitterApplyKey);
void gfdEPLPolygonGlitterSetDirty(gfdEPLPolygonGlitter * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}

INCLUDE_ASM(gfdEPLMeshInit);
