#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceCommand.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonThunder.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonWind.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonGlitter.h"

INCLUDE_ASM(gfdDevCmdMakeGeometryRenderRes);
INCLUDE_ASM(gfdDevCmdMakeGeometryRenderResVariantA);
gfdResBuffer *gfdDevCmdMakeGeometryPrepareRes(gfdResources *, gfdGeometry *, u32)
{
    return 0;
}

INCLUDE_ASM(gfdDevCmdMakeGeometryRenderResVariantB);
INCLUDE_ASM(gfdDevCmdMakeMaterialPkt);
INCLUDE_ASM(gfdDevCmdCreateMaterialPkt);
INCLUDE_ASM(gfdDevCmdMakeResetMaterialPkt);
INCLUDE_ASM(gfdDevCmdCreateResetMaterialPkt);
INCLUDE_ASM(gfdDevCmdMakeImmediateRenderPrimitivePkt);
INCLUDE_ASM(gfdDevCmdMakeImmediateRenderIndexedPrimitivePkt);
INCLUDE_ASM(gfdDevCmdMakeSetAlphaFuncPkt);
INCLUDE_ASM(gfdDevCmdMakeSetBlendFuncPkt);
INCLUDE_ASM(gfdDevCmdMakeSetBlendOpPkt);
INCLUDE_ASM(gfdDevCmdMakeSetBlendModePkt);
INCLUDE_ASM(gfdDevCmdMakeSetBlendModeAltPkt);
s64 gfdDevCmdMakeNullPkt(gfdCmdBuffer *)
{
    return 0;
}

INCLUDE_ASM(gfdDevCmdMakeSetAlphaTestPkt);
INCLUDE_ASM(gfdDevCmdMakeSetColorMaskPkt);
INCLUDE_ASM(gfdDevCmdMakeSetStencilTestEnablePkt);
INCLUDE_ASM(gfdDevCmdMakeSetStencilOpPkt);
INCLUDE_ASM(gfdDevCmdMakeSetStencilFuncPkt);
gfdResBuffer *gfdDevCmdAllocEPLParticleRes(gfdResources *pHeap, gfdEPLParticle *pParticle, s32 index)
{
    return (gfdResBuffer *)gfdResourcesAllocEx(NULL, 112);
}

INCLUDE_ASM(gfdDevCmdUpdateEPLParticleRes);
void *gfdDevCmdAllocEPLPolygonFlashRes(gfdResources *pHeap, gfdEPLPolygonFlash *pPolyFlash, s32 index)
{
    return gfdResourcesAllocEx(NULL, 112);
}

INCLUDE_ASM(gfdDevCmdMakeEPLPolygonFlashRes);
void *gfdDevCmdAllocEPLPolygonCircleRes(gfdResources *pHeap, gfdEPLPolygonCircle *pCircle, gfdEPLPolygonCircleAllocParams *pParams, s32 index)
{
    return gfdResourcesAllocEx(NULL, 112);
}

INCLUDE_ASM(gfdDevCmdUpdateEPLPolygonCircleRes);
s64 gfdDevCmdAllocEPLPolygonThunderRes(s64 a1, gfdEPLPolygonThunder *pThunder)
{
    u32 size = pThunder->number * 56 + 56;

    return (s64)gfdResourcesAllocEx(NULL, size);
}

INCLUDE_ASM(gfdDevCmdUpdateEPLPolygonThunderRes);
INCLUDE_ASM(gfdDevCmdAllocEPLPolygonTrackRes);
INCLUDE_ASM(gfdDevCmdUpdateEPLPolygonTrackRes);
s64 gfdDevCmdAllocEPLPolygonWindRes(s64 a1, gfdEPLPolygonWind *pWind)
{
    u32 size = pWind->number * 56 + 56;

    return (s64)gfdResourcesAllocEx(NULL, size);
}

INCLUDE_ASM(gfdDevCmdUpdateEPLPolygonWindRes);
s64 gfdDevCmdAllocEPLPolygonBoardRes(void)
{
    return (s64)gfdResourcesAllocEx(NULL, 112);
}

INCLUDE_ASM(gfdDevCmdUpdateEPLPolygonBoardRes);
s64 gfdDevCmdAllocEPLPolygonGlitterRes(s64 a1, gfdEPLPolygonGlitter *pGlitter)
{
    u32 size = pGlitter->number * 56 + 56;

    return (s64)gfdResourcesAllocEx(NULL, size);
}

INCLUDE_ASM(gfdDevCmdUpdateEPLPolygonGlitterRes);
