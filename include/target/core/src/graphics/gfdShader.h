#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"

struct gfdMaterialShaderHash_tag
{
    u8 unk0[4];
    s16 keyLow;
    u8 unk6[18];
    s32 keyMid;
    s32 keyHigh;
    s64 pData;
    s64 pLink;
    s64 pNode;
};
SIZE_ASSERT(gfdMaterialShaderHash_tag, 56);
OFFSET_ASSERT(gfdMaterialShaderHash_tag, unk0, 0);
OFFSET_ASSERT(gfdMaterialShaderHash_tag, keyLow, 4);
OFFSET_ASSERT(gfdMaterialShaderHash_tag, unk6, 6);
OFFSET_ASSERT(gfdMaterialShaderHash_tag, keyMid, 24);
OFFSET_ASSERT(gfdMaterialShaderHash_tag, keyHigh, 28);
OFFSET_ASSERT(gfdMaterialShaderHash_tag, pData, 32);
OFFSET_ASSERT(gfdMaterialShaderHash_tag, pLink, 40);
OFFSET_ASSERT(gfdMaterialShaderHash_tag, pNode, 48);

struct gfdShaderFragmentEntry_tag
{
    u8 unk0[32];
    s64 pDevFragment;
    s64 devState;
    s64 pDevData;
};
SIZE_ASSERT(gfdShaderFragmentEntry_tag, 56);
OFFSET_ASSERT(gfdShaderFragmentEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdShaderFragmentEntry_tag, pDevFragment, 32);
OFFSET_ASSERT(gfdShaderFragmentEntry_tag, devState, 40);
OFFSET_ASSERT(gfdShaderFragmentEntry_tag, pDevData, 48);

struct gfdShaderFragmentRef_tag
{
    u8 unk0[32];
    s64 fragmentShader;
};
SIZE_ASSERT(gfdShaderFragmentRef_tag, 40);
OFFSET_ASSERT(gfdShaderFragmentRef_tag, unk0, 0);
OFFSET_ASSERT(gfdShaderFragmentRef_tag, fragmentShader, 32);

struct gfdShaderFragment_tag
{
    s16 flags;
    u8 unk2[6];
};
SIZE_ASSERT(gfdShaderFragment_tag, 8);
OFFSET_ASSERT(gfdShaderFragment_tag, flags, 0);
OFFSET_ASSERT(gfdShaderFragment_tag, unk2, 2);

struct gfdShaderIDTexcoord_tag
{
    s32 in;
    s32 out;
};
SIZE_ASSERT(gfdShaderIDTexcoord_tag, 8);
OFFSET_ASSERT(gfdShaderIDTexcoord_tag, in, 0);
OFFSET_ASSERT(gfdShaderIDTexcoord_tag, out, 4);

struct gfdShaderID_tag
{
    s16 type;
    u8 unk2[2];
    s32 flag[3];
    gfdShaderIDTexcoord_tag texcoord;
    s32 flagD;
};
SIZE_ASSERT(gfdShaderID_tag, 28);
OFFSET_ASSERT(gfdShaderID_tag, type, 0);
OFFSET_ASSERT(gfdShaderID_tag, unk2, 2);
OFFSET_ASSERT(gfdShaderID_tag, flag, 4);
OFFSET_ASSERT(gfdShaderID_tag, texcoord, 16);
OFFSET_ASSERT(gfdShaderID_tag, flagD, 24);

struct gfdShaderInstance_tag
{
    u8 unk0[4];
    s16 type;
    u8 unk6[18];
    s32 texcoordOut;
    s32 flagD;
    s64 offset;
    gfdShaderLinkNext_tag *pNext;
    gfdShaderLinkPrev_tag *pPrev;
};
SIZE_ASSERT(gfdShaderInstance_tag, 56);
OFFSET_ASSERT(gfdShaderInstance_tag, unk0, 0);
OFFSET_ASSERT(gfdShaderInstance_tag, type, 4);
OFFSET_ASSERT(gfdShaderInstance_tag, unk6, 6);
OFFSET_ASSERT(gfdShaderInstance_tag, texcoordOut, 24);
OFFSET_ASSERT(gfdShaderInstance_tag, flagD, 28);
OFFSET_ASSERT(gfdShaderInstance_tag, offset, 32);
OFFSET_ASSERT(gfdShaderInstance_tag, pNext, 40);
OFFSET_ASSERT(gfdShaderInstance_tag, pPrev, 48);

struct gfdShaderLinkNext_tag
{
    u8 unk0[48];
    s64 value;
};
SIZE_ASSERT(gfdShaderLinkNext_tag, 56);
OFFSET_ASSERT(gfdShaderLinkNext_tag, unk0, 0);
OFFSET_ASSERT(gfdShaderLinkNext_tag, value, 48);

struct gfdShaderLinkPrev_tag
{
    u8 unk0[40];
    s64 value;
};
SIZE_ASSERT(gfdShaderLinkPrev_tag, 48);
OFFSET_ASSERT(gfdShaderLinkPrev_tag, unk0, 0);
OFFSET_ASSERT(gfdShaderLinkPrev_tag, value, 40);

struct gfdShaderObjectBlock_tag
{
    u8 unk0[32];
    s64 offset;
};
SIZE_ASSERT(gfdShaderObjectBlock_tag, 40);
OFFSET_ASSERT(gfdShaderObjectBlock_tag, unk0, 0);
OFFSET_ASSERT(gfdShaderObjectBlock_tag, offset, 32);

struct gfdShaderRequest_tag
{
    u8 unk0[32];
    s64 offset;
};
SIZE_ASSERT(gfdShaderRequest_tag, 40);
OFFSET_ASSERT(gfdShaderRequest_tag, unk0, 0);
OFFSET_ASSERT(gfdShaderRequest_tag, offset, 32);

struct gfdShaderVertexEntry_tag
{
    u8 unk0[4];
    s16 type;
    u8 unk6[18];
    s32 texcoordOut;
    s32 flagD;
    s64 offset;
    u8 unk28[8];
    s64 pPrev;
    s64 pNext;
};
SIZE_ASSERT(gfdShaderVertexEntry_tag, 64);
OFFSET_ASSERT(gfdShaderVertexEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdShaderVertexEntry_tag, type, 4);
OFFSET_ASSERT(gfdShaderVertexEntry_tag, unk6, 6);
OFFSET_ASSERT(gfdShaderVertexEntry_tag, texcoordOut, 24);
OFFSET_ASSERT(gfdShaderVertexEntry_tag, flagD, 28);
OFFSET_ASSERT(gfdShaderVertexEntry_tag, offset, 32);
OFFSET_ASSERT(gfdShaderVertexEntry_tag, unk28, 40);
OFFSET_ASSERT(gfdShaderVertexEntry_tag, pPrev, 48);
OFFSET_ASSERT(gfdShaderVertexEntry_tag, pNext, 56);

struct gfdShaderVertexObject_tag
{
    u8 unk0[32];
    s64 pDevVertex;
    u8 unk28[8];
    s64 devState;
    s64 pDevData;
};
SIZE_ASSERT(gfdShaderVertexObject_tag, 64);
OFFSET_ASSERT(gfdShaderVertexObject_tag, unk0, 0);
OFFSET_ASSERT(gfdShaderVertexObject_tag, pDevVertex, 32);
OFFSET_ASSERT(gfdShaderVertexObject_tag, unk28, 40);
OFFSET_ASSERT(gfdShaderVertexObject_tag, devState, 48);
OFFSET_ASSERT(gfdShaderVertexObject_tag, pDevData, 56);

struct gfdShaderVertexRef_tag
{
    u8 unk0[32];
    s64 vertexShader;
};
SIZE_ASSERT(gfdShaderVertexRef_tag, 40);
OFFSET_ASSERT(gfdShaderVertexRef_tag, unk0, 0);
OFFSET_ASSERT(gfdShaderVertexRef_tag, vertexShader, 32);

struct gfdShaderVertex_tag
{
    s16 flags;
    u8 unk2[2];
    gfdShaderID_tag id;
    u8 unk1c[4];
    u8 pad_24[4];
    void *device;
    gfdReference_tag ref;
    u8 unk2c[4];
    gfdShaderVertex_tag *prev;
    gfdShaderVertex_tag *next;
};
SIZE_ASSERT(gfdShaderVertex_tag, 72);
OFFSET_ASSERT(gfdShaderVertex_tag, flags, 0);
OFFSET_ASSERT(gfdShaderVertex_tag, unk2, 2);
OFFSET_ASSERT(gfdShaderVertex_tag, id, 4);
OFFSET_ASSERT(gfdShaderVertex_tag, unk1c, 32);
OFFSET_ASSERT(gfdShaderVertex_tag, device, 40);
OFFSET_ASSERT(gfdShaderVertex_tag, ref, 48);
OFFSET_ASSERT(gfdShaderVertex_tag, unk2c, 52);
OFFSET_ASSERT(gfdShaderVertex_tag, prev, 56);
OFFSET_ASSERT(gfdShaderVertex_tag, next, 64);

struct gfdShader_FB2A40_ret_t
{
    u8 unk0[32];
    s64 unk20;
};
SIZE_ASSERT(gfdShader_FB2A40_ret_t, 40);
OFFSET_ASSERT(gfdShader_FB2A40_ret_t, unk0, 0);
OFFSET_ASSERT(gfdShader_FB2A40_ret_t, unk20, 32);

struct gfdShader_FB3180_ret_t
{
    u8 unk0[32];
    s64 offset;
};
SIZE_ASSERT(gfdShader_FB3180_ret_t, 40);
OFFSET_ASSERT(gfdShader_FB3180_ret_t, unk0, 0);
OFFSET_ASSERT(gfdShader_FB3180_ret_t, offset, 32);

#ifdef __cplusplus
extern "C" {
#endif
void gfdShaderInitialize(void);
s64 *gfdShaderVertexCreateFromID(gfdShaderID_tag *a1);
s64 *gfdShaderFragmentCreateFromID(gfdShaderID_tag *a1);
s64 gfdShaderAllocCallback(s64 a1, s64 a1_);
s64 gfdShaderFreeCallback(s64 a1, s64 a1_);
void gfdShaderVertexRelease(gfdShaderVertexEntry_tag *entry);
void gfdShaderInstanceRelease(gfdShaderInstance_tag *a0);
void gfdShaderClear(void);
gfdShader_FB2A40_ret_t *gfdShaderVertexFind(gfdShaderID_tag *a0);
gfdShaderVertex_tag *gfdShaderVertexRegist(gfdShaderID_tag *pID, void *pCode, s32 size, u16 flags);
gfdShaderVertexObject_tag *gfdShaderVertexCreate(gfdShaderID_tag *id, s64 source, s32 flags);
void gfdShaderVertexReleaseDelayed(gfdShaderVertex_tag *pShaderVp);
void gfdShaderVertexReleaseInside(gfdShaderVertexEntry_tag *a0, s32 a1);
s64 gfdShaderSetProgram(s64 ot, s64 shader);
void gfdShaderSetVertex(s64 a0, gfdShaderVertexRef_tag *a1);
gfdShader_FB3180_ret_t *gfdShaderFragmentFind(gfdShaderID_tag *a0);
s64 *gfdShaderEntryCreate(gfdShaderRequest_tag *a0);
gfdShaderFragment_tag *gfdShaderFragmentRegist(gfdShaderID_tag *pID, void *pCode, s32 size, u16 flags);
gfdShaderFragmentEntry_tag *gfdShaderFragmentCreate(gfdShaderID_tag *id, s64 source, s32 flags);
void gfdShaderObjectFree(gfdShaderObjectBlock_tag *a0);
void gfdMaterialShaderRelease(gfdMaterialShaderHash_tag *a0);
s64 gfdShaderSetVariant(s64 ot, s64 shader);
void gfdShaderSetFragment(s64 a0, gfdShaderFragmentRef_tag *a1);
#ifdef __cplusplus
}
#endif
