#pragma once

#include "types.h"
#include "forward.h"

struct gfdVertexTerrainTexture_tag
{
    void *diffuse;
    void *normal;
};
SIZE_ASSERT(gfdVertexTerrainTexture_tag, 16);
OFFSET_ASSERT(gfdVertexTerrainTexture_tag, diffuse, 0);
OFFSET_ASSERT(gfdVertexTerrainTexture_tag, normal, 8);

struct gfdVertexTerrainAsset_tag
{
    gfdVertexTerrainTexture_tag base;
    gfdVertexTerrainTexture_tag layer[4];
};
SIZE_ASSERT(gfdVertexTerrainAsset_tag, 80);
OFFSET_ASSERT(gfdVertexTerrainAsset_tag, base, 0);
OFFSET_ASSERT(gfdVertexTerrainAsset_tag, layer, 16);

struct gfdVertexTerrain_tag
{
    s32 flags;
    s32 gridBlockU;
    s32 gridBlockV;
    s32 gridDivision;
    s32 gridPitch;
    f32 gridScale;
    s32 gridCenter;
    s32 numVertices;
    void *vertexBuffer;
    s32 stride;
    s32 size;
    gfdVertexTerrainAsset_tag asset;
    void *gridMesh;
    void *material;
};
SIZE_ASSERT(gfdVertexTerrain_tag, 144);
OFFSET_ASSERT(gfdVertexTerrain_tag, flags, 0);
OFFSET_ASSERT(gfdVertexTerrain_tag, gridBlockU, 4);
OFFSET_ASSERT(gfdVertexTerrain_tag, gridBlockV, 8);
OFFSET_ASSERT(gfdVertexTerrain_tag, gridDivision, 12);
OFFSET_ASSERT(gfdVertexTerrain_tag, gridPitch, 16);
OFFSET_ASSERT(gfdVertexTerrain_tag, gridScale, 20);
OFFSET_ASSERT(gfdVertexTerrain_tag, gridCenter, 24);
OFFSET_ASSERT(gfdVertexTerrain_tag, numVertices, 28);
OFFSET_ASSERT(gfdVertexTerrain_tag, vertexBuffer, 32);
OFFSET_ASSERT(gfdVertexTerrain_tag, stride, 40);
OFFSET_ASSERT(gfdVertexTerrain_tag, size, 44);
OFFSET_ASSERT(gfdVertexTerrain_tag, asset, 48);
OFFSET_ASSERT(gfdVertexTerrain_tag, gridMesh, 128);
OFFSET_ASSERT(gfdVertexTerrain_tag, material, 136);

#ifdef __cplusplus
extern "C" {
#endif
void gfdVertexTerrainRelease(gfdVertexTerrain_tag *pVertexTerrain);
void gfdVertexTerrainUpdate(gfdVertexTerrain_tag *pVertexTerrain, f32 deltaTime);
#ifdef __cplusplus
}
#endif
