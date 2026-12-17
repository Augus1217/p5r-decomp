#pragma once

#include "types.h"
#include "forward.h"

struct cmpBuffersNext_tag
{
    u8 unk0[72];
    s64 pPrev;
};
SIZE_ASSERT(cmpBuffersNext_tag, 80);
OFFSET_ASSERT(cmpBuffersNext_tag, unk0, 0);
OFFSET_ASSERT(cmpBuffersNext_tag, pPrev, 72);

struct cmpBuffersPrev_tag
{
    u8 unk0[64];
    s64 pNext;
};
SIZE_ASSERT(cmpBuffersPrev_tag, 72);
OFFSET_ASSERT(cmpBuffersPrev_tag, unk0, 0);
OFFSET_ASSERT(cmpBuffersPrev_tag, pNext, 64);

struct cmpBuffers_tag
{
    s32 flags;
    u8 unk4[4];
    s64 pData;
    s64 pCache;
    s64 pExtra;
    u8 unk20[32];
    cmpBuffersNext_tag *pNext;
    cmpBuffersPrev_tag *pPrev;
};
SIZE_ASSERT(cmpBuffers_tag, 80);
OFFSET_ASSERT(cmpBuffers_tag, flags, 0);
OFFSET_ASSERT(cmpBuffers_tag, unk4, 4);
OFFSET_ASSERT(cmpBuffers_tag, pData, 8);
OFFSET_ASSERT(cmpBuffers_tag, pCache, 16);
OFFSET_ASSERT(cmpBuffers_tag, pExtra, 24);
OFFSET_ASSERT(cmpBuffers_tag, unk20, 32);
OFFSET_ASSERT(cmpBuffers_tag, pNext, 64);
OFFSET_ASSERT(cmpBuffers_tag, pPrev, 72);

struct cmpCountdown_tag
{
    s32 enabled;
    f32 elapsed;
    u8 unk8[156];
    s32 limit;
};
SIZE_ASSERT(cmpCountdown_tag, 168);
OFFSET_ASSERT(cmpCountdown_tag, enabled, 0);
OFFSET_ASSERT(cmpCountdown_tag, elapsed, 4);
OFFSET_ASSERT(cmpCountdown_tag, unk8, 8);
OFFSET_ASSERT(cmpCountdown_tag, limit, 164);

struct cmpDrawQuadOffset_tag
{
    u8 unk0[4];
    s32 offsetY;
};
SIZE_ASSERT(cmpDrawQuadOffset_tag, 8);
OFFSET_ASSERT(cmpDrawQuadOffset_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawQuadOffset_tag, offsetY, 4);

struct cmpDrawQuadParamSet_tag
{
    u8 unk0[44];
    f32 startX;
    f32 startY;
    u8 unk34[24];
    f32 midX;
    f32 midY;
    u8 unk54[24];
    f32 endX;
    f32 endY;
    u8 unk74[24];
    f32 lastX;
    f32 lastY;
    u8 unk94[4];
};
SIZE_ASSERT(cmpDrawQuadParamSet_tag, 152);
OFFSET_ASSERT(cmpDrawQuadParamSet_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawQuadParamSet_tag, startX, 44);
OFFSET_ASSERT(cmpDrawQuadParamSet_tag, startY, 48);
OFFSET_ASSERT(cmpDrawQuadParamSet_tag, unk34, 52);
OFFSET_ASSERT(cmpDrawQuadParamSet_tag, midX, 76);
OFFSET_ASSERT(cmpDrawQuadParamSet_tag, midY, 80);
OFFSET_ASSERT(cmpDrawQuadParamSet_tag, unk54, 84);
OFFSET_ASSERT(cmpDrawQuadParamSet_tag, endX, 108);
OFFSET_ASSERT(cmpDrawQuadParamSet_tag, endY, 112);
OFFSET_ASSERT(cmpDrawQuadParamSet_tag, unk74, 116);
OFFSET_ASSERT(cmpDrawQuadParamSet_tag, lastX, 140);
OFFSET_ASSERT(cmpDrawQuadParamSet_tag, lastY, 144);
OFFSET_ASSERT(cmpDrawQuadParamSet_tag, unk94, 148);

struct cmpDrawQuadVertexUv_tag
{
    u8 unk0[4];
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 texU;
    f32 texV;
    f32 uvWidth;
    f32 uvHeight;
};
SIZE_ASSERT(cmpDrawQuadVertexUv_tag, 32);
OFFSET_ASSERT(cmpDrawQuadVertexUv_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawQuadVertexUv_tag, posX, 4);
OFFSET_ASSERT(cmpDrawQuadVertexUv_tag, posY, 8);
OFFSET_ASSERT(cmpDrawQuadVertexUv_tag, posZ, 12);
OFFSET_ASSERT(cmpDrawQuadVertexUv_tag, texU, 16);
OFFSET_ASSERT(cmpDrawQuadVertexUv_tag, texV, 20);
OFFSET_ASSERT(cmpDrawQuadVertexUv_tag, uvWidth, 24);
OFFSET_ASSERT(cmpDrawQuadVertexUv_tag, uvHeight, 28);

struct cmpEntry_tag
{
    u8 unk0[8];
    s64 pVertex;
    s64 pTexCoord;
    s64 pVertexCopy;
    s32 count;
    u8 unk24[12];
    s64 pNext;
    u8 unk38[8];
    s64 pPool;
    s64 pPrev;
};
SIZE_ASSERT(cmpEntry_tag, 80);
OFFSET_ASSERT(cmpEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpEntry_tag, pVertex, 8);
OFFSET_ASSERT(cmpEntry_tag, pTexCoord, 16);
OFFSET_ASSERT(cmpEntry_tag, pVertexCopy, 24);
OFFSET_ASSERT(cmpEntry_tag, count, 32);
OFFSET_ASSERT(cmpEntry_tag, unk24, 36);
OFFSET_ASSERT(cmpEntry_tag, pNext, 48);
OFFSET_ASSERT(cmpEntry_tag, unk38, 56);
OFFSET_ASSERT(cmpEntry_tag, pPool, 64);
OFFSET_ASSERT(cmpEntry_tag, pPrev, 72);

struct cmpParticleEmitterWork_tag
{
    s32 active;
    f32 unk4;
    u8 unk8[156];
    f32 unka4;
};
SIZE_ASSERT(cmpParticleEmitterWork_tag, 168);
OFFSET_ASSERT(cmpParticleEmitterWork_tag, active, 0);
OFFSET_ASSERT(cmpParticleEmitterWork_tag, unk4, 4);
OFFSET_ASSERT(cmpParticleEmitterWork_tag, unk8, 8);
OFFSET_ASSERT(cmpParticleEmitterWork_tag, unka4, 164);

struct cmpPool_tag
{
    u8 flags[8];
    s64 pEntries;
    s64 pIndices;
    s64 pDevEntries;
    u8 unk20[4];
    s32 entryCount;
    s32 indexCount;
    u8 pad_2c[4];
};
SIZE_ASSERT(cmpPool_tag, 48);
OFFSET_ASSERT(cmpPool_tag, flags, 0);
OFFSET_ASSERT(cmpPool_tag, pEntries, 8);
OFFSET_ASSERT(cmpPool_tag, pIndices, 16);
OFFSET_ASSERT(cmpPool_tag, pDevEntries, 24);
OFFSET_ASSERT(cmpPool_tag, unk20, 32);
OFFSET_ASSERT(cmpPool_tag, entryCount, 36);
OFFSET_ASSERT(cmpPool_tag, indexCount, 40);

struct cmpQuadBuffer_tag
{
    u8 unk0[8];
    s64 pVertices;
    u8 unk10[8];
    s64 pOffsets;
    s32 num;
    u8 unk24[4];
};
SIZE_ASSERT(cmpQuadBuffer_tag, 40);
OFFSET_ASSERT(cmpQuadBuffer_tag, unk0, 0);
OFFSET_ASSERT(cmpQuadBuffer_tag, pVertices, 8);
OFFSET_ASSERT(cmpQuadBuffer_tag, unk10, 16);
OFFSET_ASSERT(cmpQuadBuffer_tag, pOffsets, 24);
OFFSET_ASSERT(cmpQuadBuffer_tag, num, 32);
OFFSET_ASSERT(cmpQuadBuffer_tag, unk24, 36);

struct cmpQuadRenderBatch_tag
{
    u8 unk0[8];
    s64 pVertices;
    s64 pIndices;
    u8 unk18[12];
    s32 vertexCount;
    s32 indexCount;
    u8 unk2c[4];
    s64 pOwner;
    u8 unk38[16];
    s64 unk48;
};
SIZE_ASSERT(cmpQuadRenderBatch_tag, 80);
OFFSET_ASSERT(cmpQuadRenderBatch_tag, unk0, 0);
OFFSET_ASSERT(cmpQuadRenderBatch_tag, pVertices, 8);
OFFSET_ASSERT(cmpQuadRenderBatch_tag, pIndices, 16);
OFFSET_ASSERT(cmpQuadRenderBatch_tag, unk18, 24);
OFFSET_ASSERT(cmpQuadRenderBatch_tag, vertexCount, 36);
OFFSET_ASSERT(cmpQuadRenderBatch_tag, indexCount, 40);
OFFSET_ASSERT(cmpQuadRenderBatch_tag, unk2c, 44);
OFFSET_ASSERT(cmpQuadRenderBatch_tag, pOwner, 48);
OFFSET_ASSERT(cmpQuadRenderBatch_tag, unk38, 56);
OFFSET_ASSERT(cmpQuadRenderBatch_tag, unk48, 72);

struct cmpUiAnimKeyOffset_tag
{
    u8 unk0[44];
    f32 offsetX0;
    f32 offsetY0;
    u8 unk34[24];
    f32 offsetX1;
    f32 offsetY1;
    u8 unk54[24];
    f32 offsetX2;
    f32 offsetY2;
    u8 unk74[24];
    f32 offsetX3;
    f32 offsetY3;
};
SIZE_ASSERT(cmpUiAnimKeyOffset_tag, 148);
OFFSET_ASSERT(cmpUiAnimKeyOffset_tag, unk0, 0);
OFFSET_ASSERT(cmpUiAnimKeyOffset_tag, offsetX0, 44);
OFFSET_ASSERT(cmpUiAnimKeyOffset_tag, offsetY0, 48);
OFFSET_ASSERT(cmpUiAnimKeyOffset_tag, unk34, 52);
OFFSET_ASSERT(cmpUiAnimKeyOffset_tag, offsetX1, 76);
OFFSET_ASSERT(cmpUiAnimKeyOffset_tag, offsetY1, 80);
OFFSET_ASSERT(cmpUiAnimKeyOffset_tag, unk54, 84);
OFFSET_ASSERT(cmpUiAnimKeyOffset_tag, offsetX2, 108);
OFFSET_ASSERT(cmpUiAnimKeyOffset_tag, offsetY2, 112);
OFFSET_ASSERT(cmpUiAnimKeyOffset_tag, unk74, 116);
OFFSET_ASSERT(cmpUiAnimKeyOffset_tag, offsetX3, 140);
OFFSET_ASSERT(cmpUiAnimKeyOffset_tag, offsetY3, 144);

struct wpeSplineData_tag
{
    s64 pPoints;
    s16 pointCount;
    u8 unka[6];
    s64 pTangents;
    s64 pSegmentLengths;
    f32 totalLength;
    u8 unk24[4];
};
SIZE_ASSERT(wpeSplineData_tag, 40);
OFFSET_ASSERT(wpeSplineData_tag, pPoints, 0);
OFFSET_ASSERT(wpeSplineData_tag, pointCount, 8);
OFFSET_ASSERT(wpeSplineData_tag, unka, 10);
OFFSET_ASSERT(wpeSplineData_tag, pTangents, 16);
OFFSET_ASSERT(wpeSplineData_tag, pSegmentLengths, 24);
OFFSET_ASSERT(wpeSplineData_tag, totalLength, 32);
OFFSET_ASSERT(wpeSplineData_tag, unk24, 36);

struct wpeSplinePoint_tag
{
    f32 x;
    f32 y;
};
SIZE_ASSERT(wpeSplinePoint_tag, 8);
OFFSET_ASSERT(wpeSplinePoint_tag, x, 0);
OFFSET_ASSERT(wpeSplinePoint_tag, y, 4);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpDrawParticleUpdate(cmpParticleParam_tag *a0, f32 *a1, char a2, f32 a3);
void cmpParticleEmitterUpdateStub(cmpParticleEmitterWork_tag *a0);
bool cmpCountdownReached(cmpCountdown_tag *a0, s32 a1);
void cmpDrawGetQuadOffset(s64 a0, u16 a1, cmpDrawQuadOffset_tag *a2);
void cmpDrawQuadParamRender(cmpDrawQuadParamSet_tag *a0, cmpDrawQuadVertexUv_tag *a1, u8 a2, u8 a3, u8 a4, u8 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void cmpDrawRingBorder(cmpUiAnimKeyOffset_tag *a0, cmpQuadCoords_tag *a1, s32 a2, u8 a3, u8 a4, u8 a5, long double a6, long double a7, long double a8, long double a9, long double a10, long double a11);
cmpSlot_tag *cmpSlotClaim(void *owner);
s64 cmpPoolAllocEntries(cmpPool_tag *a0, s32 a1, u32 *a2);
s64 cmpPoolAllocIndices(cmpPool_tag *a0, s32 a1);
void cmpPoolCopyEntries(cmpPool_tag *a0, s64 a1, u32 a2, u32 a3);
cmpBuffers_tag *cmpBuffersCreate(s32 count);
void cmpBuffersDestroy(cmpBuffers_tag *buffers);
void cmpReleaseBuffers(cmpBuffers_tag *a0);
void cmpEntryInit(cmpEntry_tag *a0, char a1);
void cmpQuadBufferSetQuad(cmpQuadBuffer_tag *a0, u32 a1, u32 *a2, u8 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void cmpMarkDirty(u32 *a0);
void cmpQuadBufferFlush(cmpQuadRenderBatch_tag *a0, u32 a1);
s64 wpeSplineCreate(s64 a1, s64 a1_);
void wpeFreeBuffers(void **a1);
s64 wpeSplineGetPoint(wpeSplinePoint_tag *a0, fldVec2Dir_tag *a1, wpeSplineData_tag *a2, f32 a3);
#ifdef __cplusplus
}
#endif
