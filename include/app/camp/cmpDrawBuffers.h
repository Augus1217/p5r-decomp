#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct cmpBuffersNext_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pPrev; ///< 0x48
} cmpBuffersNext;
SIZE_ASSERT(cmpBuffersNext, 80);
OFFSET_ASSERT(cmpBuffersNext, unk0, 0);
OFFSET_ASSERT(cmpBuffersNext, pPrev, 72);

/// Size 0x48.
typedef struct cmpBuffersPrev_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pNext; ///< 0x40
} cmpBuffersPrev;
SIZE_ASSERT(cmpBuffersPrev, 72);
OFFSET_ASSERT(cmpBuffersPrev, unk0, 0);
OFFSET_ASSERT(cmpBuffersPrev, pNext, 64);

/// Size 0x50.
typedef struct cmpBuffers_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pData; ///< 0x8
    s64 pCache; ///< 0x10
    s64 pExtra; ///< 0x18
    u8 unk20[32]; ///< 0x20
    cmpBuffersNext *pNext; ///< 0x40
    cmpBuffersPrev *pPrev; ///< 0x48
} cmpBuffers;
SIZE_ASSERT(cmpBuffers, 80);
OFFSET_ASSERT(cmpBuffers, flags, 0);
OFFSET_ASSERT(cmpBuffers, unk4, 4);
OFFSET_ASSERT(cmpBuffers, pData, 8);
OFFSET_ASSERT(cmpBuffers, pCache, 16);
OFFSET_ASSERT(cmpBuffers, pExtra, 24);
OFFSET_ASSERT(cmpBuffers, unk20, 32);
OFFSET_ASSERT(cmpBuffers, pNext, 64);
OFFSET_ASSERT(cmpBuffers, pPrev, 72);

/// Size 0xA8.
typedef struct cmpCountdown_tag
{
    s32 enabled; ///< 0x0
    f32 elapsed; ///< 0x4
    u8 unk8[156]; ///< 0x8
    s32 limit; ///< 0xA4
} cmpCountdown;
SIZE_ASSERT(cmpCountdown, 168);
OFFSET_ASSERT(cmpCountdown, enabled, 0);
OFFSET_ASSERT(cmpCountdown, elapsed, 4);
OFFSET_ASSERT(cmpCountdown, unk8, 8);
OFFSET_ASSERT(cmpCountdown, limit, 164);

/// Size 0x8.
typedef struct cmpDrawQuadOffset_tag
{
    f32 offsetX; ///< 0x0
    s32 offsetY; ///< 0x4
} cmpDrawQuadOffset;
SIZE_ASSERT(cmpDrawQuadOffset, 8);
OFFSET_ASSERT(cmpDrawQuadOffset, offsetX, 0);
OFFSET_ASSERT(cmpDrawQuadOffset, offsetY, 4);

/// Size 0x98.
typedef struct cmpDrawQuadParamSet_tag
{
    u8 unk0[44]; ///< 0x0
    f32 startX; ///< 0x2C
    f32 startY; ///< 0x30
    u8 unk34[24]; ///< 0x34
    f32 midX; ///< 0x4C
    f32 midY; ///< 0x50
    u8 unk54[24]; ///< 0x54
    f32 endX; ///< 0x6C
    f32 endY; ///< 0x70
    u8 unk74[24]; ///< 0x74
    f32 lastX; ///< 0x8C
    f32 lastY; ///< 0x90
    u8 unk94[4]; ///< 0x94
} cmpDrawQuadParamSet;
SIZE_ASSERT(cmpDrawQuadParamSet, 152);
OFFSET_ASSERT(cmpDrawQuadParamSet, unk0, 0);
OFFSET_ASSERT(cmpDrawQuadParamSet, startX, 44);
OFFSET_ASSERT(cmpDrawQuadParamSet, startY, 48);
OFFSET_ASSERT(cmpDrawQuadParamSet, unk34, 52);
OFFSET_ASSERT(cmpDrawQuadParamSet, midX, 76);
OFFSET_ASSERT(cmpDrawQuadParamSet, midY, 80);
OFFSET_ASSERT(cmpDrawQuadParamSet, unk54, 84);
OFFSET_ASSERT(cmpDrawQuadParamSet, endX, 108);
OFFSET_ASSERT(cmpDrawQuadParamSet, endY, 112);
OFFSET_ASSERT(cmpDrawQuadParamSet, unk74, 116);
OFFSET_ASSERT(cmpDrawQuadParamSet, lastX, 140);
OFFSET_ASSERT(cmpDrawQuadParamSet, lastY, 144);
OFFSET_ASSERT(cmpDrawQuadParamSet, unk94, 148);

/// Size 0x20.
typedef struct cmpDrawQuadVertexUv_tag
{
    u8 colorA; ///< 0x0
    s8 colorR; ///< 0x1
    s8 colorG; ///< 0x2
    s8 colorB; ///< 0x3
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 posZ; ///< 0xC
    f32 texU; ///< 0x10
    f32 texV; ///< 0x14
    f32 uvWidth; ///< 0x18
    f32 uvHeight; ///< 0x1C
} cmpDrawQuadVertexUv;
SIZE_ASSERT(cmpDrawQuadVertexUv, 32);
OFFSET_ASSERT(cmpDrawQuadVertexUv, colorA, 0);
OFFSET_ASSERT(cmpDrawQuadVertexUv, colorR, 1);
OFFSET_ASSERT(cmpDrawQuadVertexUv, colorG, 2);
OFFSET_ASSERT(cmpDrawQuadVertexUv, colorB, 3);
OFFSET_ASSERT(cmpDrawQuadVertexUv, posX, 4);
OFFSET_ASSERT(cmpDrawQuadVertexUv, posY, 8);
OFFSET_ASSERT(cmpDrawQuadVertexUv, posZ, 12);
OFFSET_ASSERT(cmpDrawQuadVertexUv, texU, 16);
OFFSET_ASSERT(cmpDrawQuadVertexUv, texV, 20);
OFFSET_ASSERT(cmpDrawQuadVertexUv, uvWidth, 24);
OFFSET_ASSERT(cmpDrawQuadVertexUv, uvHeight, 28);

/// Size 0x50.
typedef struct cmpEntry_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pVertex; ///< 0x8
    s64 pTexCoord; ///< 0x10
    s64 pVertexCopy; ///< 0x18
    s32 count; ///< 0x20
    u8 unk24[12]; ///< 0x24
    s64 pNext; ///< 0x30
    u8 unk38[8]; ///< 0x38
    s64 pPool; ///< 0x40
    s64 pPrev; ///< 0x48
} cmpEntry;
SIZE_ASSERT(cmpEntry, 80);
OFFSET_ASSERT(cmpEntry, flags, 0);
OFFSET_ASSERT(cmpEntry, unk4, 4);
OFFSET_ASSERT(cmpEntry, pVertex, 8);
OFFSET_ASSERT(cmpEntry, pTexCoord, 16);
OFFSET_ASSERT(cmpEntry, pVertexCopy, 24);
OFFSET_ASSERT(cmpEntry, count, 32);
OFFSET_ASSERT(cmpEntry, unk24, 36);
OFFSET_ASSERT(cmpEntry, pNext, 48);
OFFSET_ASSERT(cmpEntry, unk38, 56);
OFFSET_ASSERT(cmpEntry, pPool, 64);
OFFSET_ASSERT(cmpEntry, pPrev, 72);

/// Size 0xA8.
typedef struct cmpParticleEmitterWork_tag
{
    s32 active; ///< 0x0
    f32 unk4; ///< 0x4
    u8 unk8[156]; ///< 0x8
    f32 unka4; ///< 0xA4
} cmpParticleEmitterWork;
SIZE_ASSERT(cmpParticleEmitterWork, 168);
OFFSET_ASSERT(cmpParticleEmitterWork, active, 0);
OFFSET_ASSERT(cmpParticleEmitterWork, unk4, 4);
OFFSET_ASSERT(cmpParticleEmitterWork, unk8, 8);
OFFSET_ASSERT(cmpParticleEmitterWork, unka4, 164);

/// Size 0x30.
typedef struct cmpPool_tag
{
    u8 flags[8]; ///< 0x0
    s64 pEntries; ///< 0x8
    s64 pIndices; ///< 0x10
    s64 pDevEntries; ///< 0x18
    u8 unk20[4]; ///< 0x20
    s32 entryCount; ///< 0x24
    s32 indexCount; ///< 0x28
    u8 pad_2c[4]; ///< 0x2C
} cmpPool;
SIZE_ASSERT(cmpPool, 48);
OFFSET_ASSERT(cmpPool, flags, 0);
OFFSET_ASSERT(cmpPool, pEntries, 8);
OFFSET_ASSERT(cmpPool, pIndices, 16);
OFFSET_ASSERT(cmpPool, pDevEntries, 24);
OFFSET_ASSERT(cmpPool, unk20, 32);
OFFSET_ASSERT(cmpPool, entryCount, 36);
OFFSET_ASSERT(cmpPool, indexCount, 40);

/// Size 0x28.
typedef struct cmpQuadBuffer_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pVertices; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pOffsets; ///< 0x18
    s32 num; ///< 0x20
    u8 unk24[4]; ///< 0x24
} cmpQuadBuffer;
SIZE_ASSERT(cmpQuadBuffer, 40);
OFFSET_ASSERT(cmpQuadBuffer, unk0, 0);
OFFSET_ASSERT(cmpQuadBuffer, pVertices, 8);
OFFSET_ASSERT(cmpQuadBuffer, unk10, 16);
OFFSET_ASSERT(cmpQuadBuffer, pOffsets, 24);
OFFSET_ASSERT(cmpQuadBuffer, num, 32);
OFFSET_ASSERT(cmpQuadBuffer, unk24, 36);

/// Size 0x50.
typedef struct cmpQuadRenderBatch_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pVertices; ///< 0x8
    s64 pIndices; ///< 0x10
    u8 unk18[12]; ///< 0x18
    s32 vertexCount; ///< 0x24
    s32 indexCount; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 pOwner; ///< 0x30
    u8 unk38[16]; ///< 0x38
    s64 unk48; ///< 0x48
} cmpQuadRenderBatch;
SIZE_ASSERT(cmpQuadRenderBatch, 80);
OFFSET_ASSERT(cmpQuadRenderBatch, flags, 0);
OFFSET_ASSERT(cmpQuadRenderBatch, unk4, 4);
OFFSET_ASSERT(cmpQuadRenderBatch, pVertices, 8);
OFFSET_ASSERT(cmpQuadRenderBatch, pIndices, 16);
OFFSET_ASSERT(cmpQuadRenderBatch, unk18, 24);
OFFSET_ASSERT(cmpQuadRenderBatch, vertexCount, 36);
OFFSET_ASSERT(cmpQuadRenderBatch, indexCount, 40);
OFFSET_ASSERT(cmpQuadRenderBatch, unk2c, 44);
OFFSET_ASSERT(cmpQuadRenderBatch, pOwner, 48);
OFFSET_ASSERT(cmpQuadRenderBatch, unk38, 56);
OFFSET_ASSERT(cmpQuadRenderBatch, unk48, 72);

/// Size 0x94.
typedef struct cmpUiAnimKeyOffset_tag
{
    u8 unk0[1]; ///< 0x0
    s8 field_1; ///< 0x1
    u8 unk2[28]; ///< 0x2
    s16 field_1e; ///< 0x1E
    u8 unk20[12]; ///< 0x20
    f32 offsetX0; ///< 0x2C
    f32 offsetY0; ///< 0x30
    u8 unk34[24]; ///< 0x34
    f32 offsetX1; ///< 0x4C
    f32 offsetY1; ///< 0x50
    u8 unk54[24]; ///< 0x54
    f32 offsetX2; ///< 0x6C
    f32 offsetY2; ///< 0x70
    u8 unk74[24]; ///< 0x74
    f32 offsetX3; ///< 0x8C
    f32 offsetY3; ///< 0x90
} cmpUiAnimKeyOffset;
SIZE_ASSERT(cmpUiAnimKeyOffset, 148);
OFFSET_ASSERT(cmpUiAnimKeyOffset, unk0, 0);
OFFSET_ASSERT(cmpUiAnimKeyOffset, field_1, 1);
OFFSET_ASSERT(cmpUiAnimKeyOffset, unk2, 2);
OFFSET_ASSERT(cmpUiAnimKeyOffset, field_1e, 30);
OFFSET_ASSERT(cmpUiAnimKeyOffset, unk20, 32);
OFFSET_ASSERT(cmpUiAnimKeyOffset, offsetX0, 44);
OFFSET_ASSERT(cmpUiAnimKeyOffset, offsetY0, 48);
OFFSET_ASSERT(cmpUiAnimKeyOffset, unk34, 52);
OFFSET_ASSERT(cmpUiAnimKeyOffset, offsetX1, 76);
OFFSET_ASSERT(cmpUiAnimKeyOffset, offsetY1, 80);
OFFSET_ASSERT(cmpUiAnimKeyOffset, unk54, 84);
OFFSET_ASSERT(cmpUiAnimKeyOffset, offsetX2, 108);
OFFSET_ASSERT(cmpUiAnimKeyOffset, offsetY2, 112);
OFFSET_ASSERT(cmpUiAnimKeyOffset, unk74, 116);
OFFSET_ASSERT(cmpUiAnimKeyOffset, offsetX3, 140);
OFFSET_ASSERT(cmpUiAnimKeyOffset, offsetY3, 144);

/// Size 0x28.
typedef struct wpeSplineData_tag
{
    s64 pPoints; ///< 0x0
    s16 pointCount; ///< 0x8
    u8 unka[6]; ///< 0xA
    s64 pTangents; ///< 0x10
    s64 pSegmentLengths; ///< 0x18
    f32 totalLength; ///< 0x20
    u8 unk24[4]; ///< 0x24
} wpeSplineData;
SIZE_ASSERT(wpeSplineData, 40);
OFFSET_ASSERT(wpeSplineData, pPoints, 0);
OFFSET_ASSERT(wpeSplineData, pointCount, 8);
OFFSET_ASSERT(wpeSplineData, unka, 10);
OFFSET_ASSERT(wpeSplineData, pTangents, 16);
OFFSET_ASSERT(wpeSplineData, pSegmentLengths, 24);
OFFSET_ASSERT(wpeSplineData, totalLength, 32);
OFFSET_ASSERT(wpeSplineData, unk24, 36);

/// Size 0x8.
typedef struct wpeSplinePoint_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
} wpeSplinePoint;
SIZE_ASSERT(wpeSplinePoint, 8);
OFFSET_ASSERT(wpeSplinePoint, x, 0);
OFFSET_ASSERT(wpeSplinePoint, y, 4);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpDrawParticleUpdate(cmpParticleParam *a0, f32 *a1, char a2, f32 a3);
void cmpParticleEmitterUpdateStub(cmpParticleEmitterWork *a0);
bool cmpCountdownReached(cmpCountdown *a0, s32 a1);
void cmpDrawGetQuadOffset(s64 a0, u16 a1, cmpDrawQuadOffset *a2);
void cmpDrawQuadParamRender(cmpDrawQuadParamSet *a0, cmpDrawQuadVertexUv *a1, u8 a2, u8 a3, u8 a4, u8 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void cmpDrawRingBorder(cmpUiAnimKeyOffset *a0, cmpQuadCoords *a1, s32 a2, u8 a3, u8 a4, u8 a5, long double a6, long double a7, long double a8, long double a9, long double a10, long double a11);
cmpSlot *cmpSlotClaim(void *owner);
s64 cmpPoolAllocEntries(cmpPool *a0, s32 a1, u32 *a2);
s64 cmpPoolAllocIndices(cmpPool *a0, s32 a1);
void cmpPoolCopyEntries(cmpPool *a0, s64 a1, u32 a2, u32 a3);
cmpBuffers *cmpBuffersCreate(s32 count);
void cmpBuffersDestroy(cmpBuffers *buffers);
void cmpReleaseBuffers(cmpBuffers *a0);
void cmpEntryInit(cmpEntry *a0, char a1);
void cmpQuadBufferSetQuad(cmpQuadBuffer *a0, u32 a1, u32 *a2, u8 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void cmpMarkDirty(u32 *a0);
void cmpQuadBufferFlush(cmpQuadRenderBatch *a0, u32 a1);
s64 wpeSplineCreate(s64 a1, s64 a2);
void wpeFreeBuffers(void **a1);
s64 wpeSplineGetPoint(wpeSplinePoint *a0, fldVec2Dir *a1, wpeSplineData *a2, f32 a3);
#ifdef __cplusplus
}
#endif
