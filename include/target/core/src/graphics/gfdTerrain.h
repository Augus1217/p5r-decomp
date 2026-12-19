#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct gfdVertexTerrainTexture_tag
{
    void *diffuse; ///< 0x0
    void *normal; ///< 0x8
} gfdVertexTerrainTexture;
SIZE_ASSERT(gfdVertexTerrainTexture, 16);
OFFSET_ASSERT(gfdVertexTerrainTexture, diffuse, 0);
OFFSET_ASSERT(gfdVertexTerrainTexture, normal, 8);

/// Size 0x50.
typedef struct gfdVertexTerrainAsset_tag
{
    gfdVertexTerrainTexture base; ///< 0x0
    gfdVertexTerrainTexture layer[4]; ///< 0x10
} gfdVertexTerrainAsset;
SIZE_ASSERT(gfdVertexTerrainAsset, 80);
OFFSET_ASSERT(gfdVertexTerrainAsset, base, 0);
OFFSET_ASSERT(gfdVertexTerrainAsset, layer, 16);

/// Size 0x38.
typedef struct gfdVertexTerrainGridMesh_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pVertexBuffer; ///< 0x10
    s64 pBuffers; ///< 0x18
    s32 bufferNum; ///< 0x20
    u8 unk24[12]; ///< 0x24
    s64 pResBuffer; ///< 0x30
} gfdVertexTerrainGridMesh;
SIZE_ASSERT(gfdVertexTerrainGridMesh, 56);
OFFSET_ASSERT(gfdVertexTerrainGridMesh, unk0, 0);
OFFSET_ASSERT(gfdVertexTerrainGridMesh, pVertexBuffer, 16);
OFFSET_ASSERT(gfdVertexTerrainGridMesh, pBuffers, 24);
OFFSET_ASSERT(gfdVertexTerrainGridMesh, bufferNum, 32);
OFFSET_ASSERT(gfdVertexTerrainGridMesh, unk24, 36);
OFFSET_ASSERT(gfdVertexTerrainGridMesh, pResBuffer, 48);

/// Size 0x90.
typedef struct gfdVertexTerrain_tag
{
    s32 flags; ///< 0x0
    s32 gridBlockU; ///< 0x4
    s32 gridBlockV; ///< 0x8
    s32 gridDivision; ///< 0xC
    s32 gridPitch; ///< 0x10
    f32 gridScale; ///< 0x14
    s32 gridCenter; ///< 0x18
    s32 numVertices; ///< 0x1C
    void *vertexBuffer; ///< 0x20
    s32 stride; ///< 0x28
    s32 size; ///< 0x2C
    gfdVertexTerrainAsset asset; ///< 0x30
    gfdVertexTerrainGridMesh *gridMesh; ///< 0x80
    void *material; ///< 0x88
} gfdVertexTerrain;
SIZE_ASSERT(gfdVertexTerrain, 144);
OFFSET_ASSERT(gfdVertexTerrain, flags, 0);
OFFSET_ASSERT(gfdVertexTerrain, gridBlockU, 4);
OFFSET_ASSERT(gfdVertexTerrain, gridBlockV, 8);
OFFSET_ASSERT(gfdVertexTerrain, gridDivision, 12);
OFFSET_ASSERT(gfdVertexTerrain, gridPitch, 16);
OFFSET_ASSERT(gfdVertexTerrain, gridScale, 20);
OFFSET_ASSERT(gfdVertexTerrain, gridCenter, 24);
OFFSET_ASSERT(gfdVertexTerrain, numVertices, 28);
OFFSET_ASSERT(gfdVertexTerrain, vertexBuffer, 32);
OFFSET_ASSERT(gfdVertexTerrain, stride, 40);
OFFSET_ASSERT(gfdVertexTerrain, size, 44);
OFFSET_ASSERT(gfdVertexTerrain, asset, 48);
OFFSET_ASSERT(gfdVertexTerrain, gridMesh, 128);
OFFSET_ASSERT(gfdVertexTerrain, material, 136);

#ifdef __cplusplus
extern "C" {
#endif
void gfdVertexTerrainRelease(gfdVertexTerrain *pVertexTerrain);
void gfdVertexTerrainUpdate(gfdVertexTerrain *pVertexTerrain, f32 deltaTime);
#ifdef __cplusplus
}
#endif
