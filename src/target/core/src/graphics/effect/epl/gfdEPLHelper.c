#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLHelper.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"

INCLUDE_ASM(gfdEPLHelperCreate);
INCLUDE_ASM(gfdEPLHelperRelease);
INCLUDE_ASM(gfdEPLHelperClone);
INCLUDE_ASM(gfdMeshAttachAll);
INCLUDE_ASM(gfdEPLHelperUpdate);
INCLUDE_ASM(gfdEPLHelperRender);
INCLUDE_ASM(gfdEPLHelperSetTransform);
INCLUDE_ASM(gfdEPLHelperSetScale);
void gfdEPLHelperSetColor(gfdEPLHelper * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

INCLUDE_ASM(gfdEPLHelperReset);
u32 gfdEPLHelperGetTypeMax()
{
    return 3;
}

INCLUDE_ASM(gfdEPLHelperGetName);
INCLUDE_ASM(gfdEPLHelperSetAsset);
#ifdef NON_MATCHING
// 8/11 words differ
gfdAsset *gfdEPLHelperGetAsset(gfdEPLHelper *pHelper, u32 slot)
{
    gfdAsset *result = NULL;
    if (slot <= 1)
    {
        if (*(u8 *)&pHelper->params == 0)
        {
            gfdAsset **pEntry = (gfdAsset **)pHelper->material[slot];
            result = pEntry ? *pEntry : NULL;
        }
    }
    return result;
}
#else
INCLUDE_ASM(gfdEPLHelperGetAsset);
#endif

INCLUDE_ASM(gfdEPLHelperStreamRead);
INCLUDE_ASM(gfdEPLHelperStreamWrite);
void gfdEPLHelperSetParameter(gfdEPLHelper *pHelper, void *pParams)
{
    s32 size = gfdEPLParameterGetSize((gfdEPLParameter *)pHelper->pParamBlock);
    gfdEPLParameterRelease((gfdEPLParameter *)pHelper->pParamBlock);
    pHelper->pParamBlock = (gfdEPLHelper_tag_C0_t *)gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLHelperGetParameter);
INCLUDE_ASM(gfdEPLHelperApplyKey);
void gfdEPLHelperSetDirty(gfdEPLHelper *pHelper)
{
    if (*(u8 *)&pHelper->params != 0)
    {
        if (pHelper->effectArray == NULL && pHelper->node == NULL)
        {
            return;
        }
    }
    else if (pHelper->material[0] == NULL && pHelper->material[1] == NULL)
    {
        return;
    }
    pHelper->dirty |= 0x80000000;
}

INCLUDE_ASM(gfdEPLDirectionalParticleAlloc);
