#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonThunder.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/ps3/src/kernel/gfdSystem.h"

INCLUDE_ASM(gfdEPLPolygonThunderCreate);
INCLUDE_ASM(gfdEPLPolygonThunderAlloc);
INCLUDE_ASM(gfdEPLPolygonThunderRelease);
gfdEPLPolygonThunder *gfdEPLPolygonThunderClone(gfdEPLPolygonThunder *pSrc)
{
    gfdEPLPolygonThunder *pClone = gfdEPLPolygonThunderAlloc(pSrc->type, (gfdEPLPolygonThunderSetup *)pSrc->params->pParams);
    gfdEPLPolygonThunder_tag_A0_t *pParams = pSrc->params;
    pClone->params = pParams;
    gfdAtomicIncrement((s32 *)&pParams[1].pParams + 1);
    return pClone;
}

INCLUDE_ASM(gfdEPLPolygonThunderUpdate);
INCLUDE_ASM(gfdEPLPolygonThunderRender);
INCLUDE_ASM(gfdEPLPolygonThunderSetTransform);
INCLUDE_ASM(gfdEPLPolygonThunderSetScale);
void gfdEPLPolygonThunderSetColor(gfdEPLPolygonThunder * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

INCLUDE_ASM(gfdEPLPolygonThunderReset);
u32 gfdEPLPolygonThunderGetTypeMax()
{
    return 3;
}

#ifdef NON_MATCHING
// 5/5 words differ
char *gfdEPLPolygonThunderGetName(u32 type)
{
    return (char *)gfdEPLPolygonThunderTypeTable[5 * type];
}

#else
INCLUDE_ASM(gfdEPLPolygonThunderGetName);
#endif

INCLUDE_ASM(gfdEPLPolygonThunderSetAsset);
INCLUDE_ASM(gfdEPLPolygonThunderGetAsset);
INCLUDE_ASM(gfdEPLPolygonThunderStreamRead);
INCLUDE_ASM(gfdEPLPolygonThunderStreamWrite);
void gfdEPLPolygonThunderSetParameter(gfdEPLPolygonThunder *pPolyThunder, void *pParams)
{
    s32 size = gfdEPLParameterGetSize((gfdEPLParameter *)pPolyThunder->params);
    gfdEPLParameterRelease((gfdEPLParameter *)pPolyThunder->params);
    pPolyThunder->params = (gfdEPLPolygonThunder_tag_A0_t *)gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLPolygonThunderGetParameter);
INCLUDE_ASM(gfdEPLPolygonThunderApplyKey);
void gfdEPLPolygonThunderSetDirty(gfdEPLPolygonThunder * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}
