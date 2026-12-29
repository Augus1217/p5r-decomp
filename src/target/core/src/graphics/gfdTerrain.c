#include "include_asm.h"
#include "target/core/src/graphics/gfdTerrain.h"
#include "target/core/src/graphics/gfdMaterial.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdAsset.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

void gfdVertexTerrainRelease(gfdVertexTerrain *pVertexTerrain)
{
    gfdVertexTerrainGridMesh *pGridMesh;
    gfdDeviceRenderIndexBuffer **pBuffers;
    u64 i;

    gfdMaterialRelease((gfdMaterial *)pVertexTerrain->material);
    pGridMesh = pVertexTerrain->gridMesh;
    for (i = 0; i < (u32)pGridMesh->bufferNum; i++)
    {
        pBuffers = (gfdDeviceRenderIndexBuffer **)pGridMesh->pBuffers;
        gfdDeviceRenderReleaseIndexBuffer(pBuffers[i]);
    }
    pBuffers = (gfdDeviceRenderIndexBuffer **)pGridMesh->pBuffers;
    gfdMemFree(pBuffers);
    gfdResourcesFree((gfdResBuffer *)pGridMesh->pResBuffer);
    gfdDeviceRenderReleaseVertexBuffer((gfdDeviceRenderVertexBuffer *)pGridMesh->pVertexBuffer);
    gfdChipFree(pGridMesh);
    gfdDeviceRenderReleaseVertexBuffer((gfdDeviceRenderVertexBuffer *)pVertexTerrain->vertexBuffer);
    if (pVertexTerrain->asset.base.diffuse)
    {
        gfdAssetRelease((gfdAsset *)pVertexTerrain->asset.base.diffuse);
    }
    if (pVertexTerrain->asset.base.normal)
    {
        gfdAssetRelease((gfdAsset *)pVertexTerrain->asset.base.normal);
    }
    if (pVertexTerrain->asset.layer[0].diffuse)
    {
        gfdAssetRelease((gfdAsset *)pVertexTerrain->asset.layer[0].diffuse);
    }
    if (pVertexTerrain->asset.layer[0].normal)
    {
        gfdAssetRelease((gfdAsset *)pVertexTerrain->asset.layer[0].normal);
    }
    if (pVertexTerrain->asset.layer[1].diffuse)
    {
        gfdAssetRelease((gfdAsset *)pVertexTerrain->asset.layer[1].diffuse);
    }
    if (pVertexTerrain->asset.layer[1].normal)
    {
        gfdAssetRelease((gfdAsset *)pVertexTerrain->asset.layer[1].normal);
    }
    if (pVertexTerrain->asset.layer[2].diffuse)
    {
        gfdAssetRelease((gfdAsset *)pVertexTerrain->asset.layer[2].diffuse);
    }
    if (pVertexTerrain->asset.layer[2].normal)
    {
        gfdAssetRelease((gfdAsset *)pVertexTerrain->asset.layer[2].normal);
    }
    if (pVertexTerrain->asset.layer[3].diffuse)
    {
        gfdAssetRelease((gfdAsset *)pVertexTerrain->asset.layer[3].diffuse);
    }
    if (pVertexTerrain->asset.layer[3].normal)
    {
        gfdAssetRelease((gfdAsset *)pVertexTerrain->asset.layer[3].normal);
    }
    gfdMemFree(pVertexTerrain);
}

void gfdVertexTerrainUpdate(gfdVertexTerrain *pVertexTerrain, f32 deltaTime)
{
    u32 flag;

    flag = gfdMaterialGetFlag(pVertexTerrain->material);
    if ((pVertexTerrain->flags & 1) != 0)
    {
        if ((flag & 0x1000) == 0)
        {
            gfdMaterialSetAlphaTestEnable(pVertexTerrain->material, 1);
        }
    }
    else if ((flag & 0x1000) != 0)
    {
        gfdMaterialSetAlphaTestEnable(pVertexTerrain->material, 0);
    }
    gfdMaterialUpdate(pVertexTerrain->material);
}
