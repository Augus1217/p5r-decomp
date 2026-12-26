#include "include_asm.h"
#include "target/ps3/src/device/gfdDev.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/device/gfdDev_8.h"

s64 gfdDevCmdAllocCrowdRes(void)
{
    return (s64)gfdResourcesAllocEx(NULL, 112);
}

INCLUDE_ASM(gfdDevCmdUpdateCrowdRes);
INCLUDE_ASM(gfdDevCmdExecute);
INCLUDE_ASM(gfdDevCmdExecSetMorphGeometry);
INCLUDE_ASM(gfdDevCmdExecSetSkinnedGeometry);
INCLUDE_ASM(gfdDevCmdExecSetWorldMatrix);
INCLUDE_ASM(gfdDevCmdExecSetGeometryVertexBuffers);
INCLUDE_ASM(gfdDevCmdExecSetMaterial);
INCLUDE_ASM(gfdDevCmdExecResetMaterial);
INCLUDE_ASM(gfdDevCmdExecSetImmediateVertexFormat);
INCLUDE_ASM(gfdDevCmdExecDraw);
INCLUDE_ASM(gfdDevCmdExecSetTextureSampler);
INCLUDE_ASM(gfdDevCmdExecSetTexture);
INCLUDE_ASM(gfdDevCmdExecSetBlendFunc);
INCLUDE_ASM(gfdDevCmdExecSetBlendOp);
INCLUDE_ASM(gfdDevCmdExecSetBlendMode);
INCLUDE_ASM(gfdDevCmdExecSetAlphaTest);
INCLUDE_ASM(gfdDevCmdExecSetColorMask);
INCLUDE_ASM(gfdDevCmdExecSetStencilTestEnable);
INCLUDE_ASM(gfdDevCmdExecSetStencilOp);
INCLUDE_ASM(gfdDevCmdExecSetStencilFunc);
INCLUDE_ASM(gfdDevCmdExecSetCullMode);
INCLUDE_ASM(gfdDevCmdExecSetVertexBuffers);
INCLUDE_ASM(gfdDevCmdExecResetCullMode);
