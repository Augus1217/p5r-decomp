#include "include_asm.h"
#include "target/core/src/graphics/extension/gfdExtensionShader_2.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

u32 *gfdExtensionShaderClone(gfdExtensionShaderParam *pParam, u32 a1, char *a2, u32 a3)
{
    u32 *pObj = (u32 *)gfdChipAllocCore(0x68);
    gfdExtensionShaderParam *pDst = (gfdExtensionShaderParam *)pObj;

    gfdDevMemSetZero(pObj, 0x68);
    pDst->lightMode = 1;
    pDst->lightCount = 1;
    pDst->colorMode = 0x43480000;
    pDst->edgeMode = 0;
    pDst->texMode = 0x3F008081;
    pDst->specMode = 0x3F008081;
    pDst->rimMode = 0x3F008081;
    pDst->alphaMode = 0x3F800000;
    pDst->flagBits = 0x3F000000;
    pDst->cullMode = 0;
    pDst->blendMode = 0x3F000000;
    pDst->depthMode = 0x3F800000;
    pDst->fogMode = 0x3F4CCCCD;
    pDst->reflectMode = 0x3F000000;
    pDst->shadowMode = 0x42480000;
    pDst->toonMode = 0x3F800000;
    pDst->sortKey = 0x3F800000;
    pDst->outlineMode = 0x3F800000;
    pDst->maskMode = 0x3F800000;
    *pObj = 65541;
    pDst->lightMode = pParam->lightMode;
    pDst->lightCount = pParam->lightCount;
    pDst->colorMode = pParam->colorMode;
    pDst->edgeMode = pParam->edgeMode;
    pDst->specMode = pParam->specMode;
    pDst->rimMode = pParam->rimMode;
    pDst->texMode = pParam->texMode;
    pDst->alphaMode = pParam->alphaMode;
    pDst->flagBits = pParam->flagBits;
    pDst->cullMode = pParam->cullMode;
    pDst->blendMode = pParam->blendMode;
    pDst->depthMode = pParam->depthMode;
    pDst->fogMode = pParam->fogMode;
    pDst->reflectMode = pParam->reflectMode;
    pDst->shadowMode = pParam->shadowMode;
    pDst->outlineMode = pParam->outlineMode;
    pDst->maskMode = pParam->maskMode;
    pDst->toonMode = pParam->toonMode;
    pDst->sortKey = pParam->sortKey;
    return pObj;
}

INCLUDE_ASM(gfdExtensionShaderStreamRead);
INCLUDE_ASM(gfdExtensionParamsWrite);
