#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"

/// Size 0x38.
typedef struct gfdMaterialShaderHash_tag
{
    u8 unk0[4]; ///< 0x0
    s16 keyLow; ///< 0x4
    u8 unk6[18]; ///< 0x6
    s32 keyMid; ///< 0x18
    s32 keyHigh; ///< 0x1C
    s64 pData; ///< 0x20
    s64 pLink; ///< 0x28
    s64 pNode; ///< 0x30
} gfdMaterialShaderHash;
SIZE_ASSERT(gfdMaterialShaderHash, 56);
OFFSET_ASSERT(gfdMaterialShaderHash, unk0, 0);
OFFSET_ASSERT(gfdMaterialShaderHash, keyLow, 4);
OFFSET_ASSERT(gfdMaterialShaderHash, unk6, 6);
OFFSET_ASSERT(gfdMaterialShaderHash, keyMid, 24);
OFFSET_ASSERT(gfdMaterialShaderHash, keyHigh, 28);
OFFSET_ASSERT(gfdMaterialShaderHash, pData, 32);
OFFSET_ASSERT(gfdMaterialShaderHash, pLink, 40);
OFFSET_ASSERT(gfdMaterialShaderHash, pNode, 48);

/// Size 0x38.
typedef struct gfdShaderEntry_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s16 keyHash; ///< 0x4
    u8 unk6[18]; ///< 0x6
    s32 variant; ///< 0x18
    s32 salt; ///< 0x1C
    s64 codeOffset; ///< 0x20
    s64 pNext; ///< 0x28
    s64 pBucket; ///< 0x30
} gfdShaderEntry;
SIZE_ASSERT(gfdShaderEntry, 56);
OFFSET_ASSERT(gfdShaderEntry, flags, 0);
OFFSET_ASSERT(gfdShaderEntry, unk2, 2);
OFFSET_ASSERT(gfdShaderEntry, keyHash, 4);
OFFSET_ASSERT(gfdShaderEntry, unk6, 6);
OFFSET_ASSERT(gfdShaderEntry, variant, 24);
OFFSET_ASSERT(gfdShaderEntry, salt, 28);
OFFSET_ASSERT(gfdShaderEntry, codeOffset, 32);
OFFSET_ASSERT(gfdShaderEntry, pNext, 40);
OFFSET_ASSERT(gfdShaderEntry, pBucket, 48);

/// Size 0x38.
typedef struct gfdShaderFragmentEntry_tag
{
    u8 unk0[4]; ///< 0x0
    u8 keyHash[28]; ///< 0x4
    s64 pDevFragment; ///< 0x20
    s64 devState; ///< 0x28
    s64 pDevData; ///< 0x30
} gfdShaderFragmentEntry;
SIZE_ASSERT(gfdShaderFragmentEntry, 56);
OFFSET_ASSERT(gfdShaderFragmentEntry, unk0, 0);
OFFSET_ASSERT(gfdShaderFragmentEntry, keyHash, 4);
OFFSET_ASSERT(gfdShaderFragmentEntry, pDevFragment, 32);
OFFSET_ASSERT(gfdShaderFragmentEntry, devState, 40);
OFFSET_ASSERT(gfdShaderFragmentEntry, pDevData, 48);

/// Size 0x28.
typedef struct gfdShaderFragmentRef_tag
{
    u8 unk0[32]; ///< 0x0
    s64 fragmentShader; ///< 0x20
} gfdShaderFragmentRef;
SIZE_ASSERT(gfdShaderFragmentRef, 40);
OFFSET_ASSERT(gfdShaderFragmentRef, unk0, 0);
OFFSET_ASSERT(gfdShaderFragmentRef, fragmentShader, 32);

/// Size 0x8.
typedef struct gfdShaderFragment_tag
{
    s16 flags; ///< 0x0
    u8 unk2[6]; ///< 0x2
} gfdShaderFragment;
SIZE_ASSERT(gfdShaderFragment, 8);
OFFSET_ASSERT(gfdShaderFragment, flags, 0);
OFFSET_ASSERT(gfdShaderFragment, unk2, 2);

/// Size 0x8.
typedef struct gfdShaderIDTexcoord_tag
{
    s32 in; ///< 0x0
    s32 out; ///< 0x4
} gfdShaderIDTexcoord;
SIZE_ASSERT(gfdShaderIDTexcoord, 8);
OFFSET_ASSERT(gfdShaderIDTexcoord, in, 0);
OFFSET_ASSERT(gfdShaderIDTexcoord, out, 4);

/// Size 0x1C.
typedef struct gfdShaderID_tag
{
    s16 type; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 flag[3]; ///< 0x4
    gfdShaderIDTexcoord texcoord; ///< 0x10
    s32 flagD; ///< 0x18
} gfdShaderID;
SIZE_ASSERT(gfdShaderID, 28);
OFFSET_ASSERT(gfdShaderID, type, 0);
OFFSET_ASSERT(gfdShaderID, unk2, 2);
OFFSET_ASSERT(gfdShaderID, flag, 4);
OFFSET_ASSERT(gfdShaderID, texcoord, 16);
OFFSET_ASSERT(gfdShaderID, flagD, 24);

/// Size 0x38.
typedef struct gfdShaderInstance_tag
{
    u8 unk0[4]; ///< 0x0
    s16 type; ///< 0x4
    u8 unk6[18]; ///< 0x6
    s32 texcoordOut; ///< 0x18
    s32 flagD; ///< 0x1C
    s64 offset; ///< 0x20
    gfdShaderLinkNext *pNext; ///< 0x28
    gfdShaderLinkPrev *pPrev; ///< 0x30
} gfdShaderInstance;
SIZE_ASSERT(gfdShaderInstance, 56);
OFFSET_ASSERT(gfdShaderInstance, unk0, 0);
OFFSET_ASSERT(gfdShaderInstance, type, 4);
OFFSET_ASSERT(gfdShaderInstance, unk6, 6);
OFFSET_ASSERT(gfdShaderInstance, texcoordOut, 24);
OFFSET_ASSERT(gfdShaderInstance, flagD, 28);
OFFSET_ASSERT(gfdShaderInstance, offset, 32);
OFFSET_ASSERT(gfdShaderInstance, pNext, 40);
OFFSET_ASSERT(gfdShaderInstance, pPrev, 48);

/// Size 0x38.
typedef struct gfdShaderLinkNext_tag
{
    u8 unk0[48]; ///< 0x0
    s64 value; ///< 0x30
} gfdShaderLinkNext;
SIZE_ASSERT(gfdShaderLinkNext, 56);
OFFSET_ASSERT(gfdShaderLinkNext, unk0, 0);
OFFSET_ASSERT(gfdShaderLinkNext, value, 48);

/// Size 0x30.
typedef struct gfdShaderLinkPrev_tag
{
    u8 unk0[40]; ///< 0x0
    s64 value; ///< 0x28
} gfdShaderLinkPrev;
SIZE_ASSERT(gfdShaderLinkPrev, 48);
OFFSET_ASSERT(gfdShaderLinkPrev, unk0, 0);
OFFSET_ASSERT(gfdShaderLinkPrev, value, 40);

/// Size 0x28.
typedef struct gfdShaderObjectBlock_tag
{
    u8 unk0[32]; ///< 0x0
    s64 offset; ///< 0x20
} gfdShaderObjectBlock;
SIZE_ASSERT(gfdShaderObjectBlock, 40);
OFFSET_ASSERT(gfdShaderObjectBlock, unk0, 0);
OFFSET_ASSERT(gfdShaderObjectBlock, offset, 32);

/// Size 0x28.
typedef struct gfdShaderRequest_tag
{
    u8 unk0[4]; ///< 0x0
    u8 keyHash[28]; ///< 0x4
    s64 offset; ///< 0x20
} gfdShaderRequest;
SIZE_ASSERT(gfdShaderRequest, 40);
OFFSET_ASSERT(gfdShaderRequest, unk0, 0);
OFFSET_ASSERT(gfdShaderRequest, keyHash, 4);
OFFSET_ASSERT(gfdShaderRequest, offset, 32);

/// Size 0x40.
typedef struct gfdShaderVertexEntry_tag
{
    u8 unk0[4]; ///< 0x0
    s16 type; ///< 0x4
    u8 unk6[18]; ///< 0x6
    s32 texcoordOut; ///< 0x18
    s32 flagD; ///< 0x1C
    s64 offset; ///< 0x20
    s32 refCount; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 pPrev; ///< 0x30
    s64 pNext; ///< 0x38
} gfdShaderVertexEntry;
SIZE_ASSERT(gfdShaderVertexEntry, 64);
OFFSET_ASSERT(gfdShaderVertexEntry, unk0, 0);
OFFSET_ASSERT(gfdShaderVertexEntry, type, 4);
OFFSET_ASSERT(gfdShaderVertexEntry, unk6, 6);
OFFSET_ASSERT(gfdShaderVertexEntry, texcoordOut, 24);
OFFSET_ASSERT(gfdShaderVertexEntry, flagD, 28);
OFFSET_ASSERT(gfdShaderVertexEntry, offset, 32);
OFFSET_ASSERT(gfdShaderVertexEntry, refCount, 40);
OFFSET_ASSERT(gfdShaderVertexEntry, unk2c, 44);
OFFSET_ASSERT(gfdShaderVertexEntry, pPrev, 48);
OFFSET_ASSERT(gfdShaderVertexEntry, pNext, 56);

/// Size 0x40.
typedef struct gfdShaderVertexObject_tag
{
    u8 unk0[4]; ///< 0x0
    u8 keyHash[28]; ///< 0x4
    s64 pDevVertex; ///< 0x20
    s32 refCount; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 devState; ///< 0x30
    s64 pDevData; ///< 0x38
} gfdShaderVertexObject;
SIZE_ASSERT(gfdShaderVertexObject, 64);
OFFSET_ASSERT(gfdShaderVertexObject, unk0, 0);
OFFSET_ASSERT(gfdShaderVertexObject, keyHash, 4);
OFFSET_ASSERT(gfdShaderVertexObject, pDevVertex, 32);
OFFSET_ASSERT(gfdShaderVertexObject, refCount, 40);
OFFSET_ASSERT(gfdShaderVertexObject, unk2c, 44);
OFFSET_ASSERT(gfdShaderVertexObject, devState, 48);
OFFSET_ASSERT(gfdShaderVertexObject, pDevData, 56);

/// Size 0x28.
typedef struct gfdShaderVertexRef_tag
{
    u8 unk0[32]; ///< 0x0
    s64 vertexShader; ///< 0x20
} gfdShaderVertexRef;
SIZE_ASSERT(gfdShaderVertexRef, 40);
OFFSET_ASSERT(gfdShaderVertexRef, unk0, 0);
OFFSET_ASSERT(gfdShaderVertexRef, vertexShader, 32);

/// Size 0x48.
typedef struct gfdShaderVertex_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    gfdShaderID id; ///< 0x4
    u8 unk1c[4]; ///< 0x20
    u8 pad_24[4]; ///< 0x24
    void *device; ///< 0x28
    gfdReference ref; ///< 0x30
    u8 unk2c[4]; ///< 0x34
    gfdShaderVertex *prev; ///< 0x38
    gfdShaderVertex *next; ///< 0x40
} gfdShaderVertex;
SIZE_ASSERT(gfdShaderVertex, 72);
OFFSET_ASSERT(gfdShaderVertex, flags, 0);
OFFSET_ASSERT(gfdShaderVertex, unk2, 2);
OFFSET_ASSERT(gfdShaderVertex, id, 4);
OFFSET_ASSERT(gfdShaderVertex, unk1c, 32);
OFFSET_ASSERT(gfdShaderVertex, device, 40);
OFFSET_ASSERT(gfdShaderVertex, ref, 48);
OFFSET_ASSERT(gfdShaderVertex, unk2c, 52);
OFFSET_ASSERT(gfdShaderVertex, prev, 56);
OFFSET_ASSERT(gfdShaderVertex, next, 64);

/// Size 0x28.
struct gfdShader_FB2A40_ret_t
{
    u8 unk0[32]; ///< 0x0
    s64 unk20; ///< 0x20
};
SIZE_ASSERT(gfdShader_FB2A40_ret_t, 40);
OFFSET_ASSERT(gfdShader_FB2A40_ret_t, unk0, 0);
OFFSET_ASSERT(gfdShader_FB2A40_ret_t, unk20, 32);

/// Size 0x28.
struct gfdShader_FB3180_ret_t
{
    u8 unk0[32]; ///< 0x0
    s64 offset; ///< 0x20
};
SIZE_ASSERT(gfdShader_FB3180_ret_t, 40);
OFFSET_ASSERT(gfdShader_FB3180_ret_t, unk0, 0);
OFFSET_ASSERT(gfdShader_FB3180_ret_t, offset, 32);

#ifdef __cplusplus
extern "C" {
#endif
void gfdShaderInitialize(void);
s64 *gfdShaderVertexCreateFromID(gfdShaderID *a1);
s64 *gfdShaderFragmentCreateFromID(gfdShaderID *a1);
s64 gfdShaderAllocCallback(s64 a1, s64 a2) HIDDEN;
s64 gfdShaderFreeCallback(s64 a1, s64 a2) HIDDEN;
void gfdShaderVertexRelease(gfdShaderVertexEntry *entry);
void gfdShaderInstanceRelease(gfdShaderInstance *a0);
void gfdShaderClear(void);
gfdShader_FB2A40_ret_t *gfdShaderVertexFind(gfdShaderID *a0);
gfdShaderVertex *gfdShaderVertexRegist(gfdShaderID *pID, void *pCode, s32 size, u16 flags);
gfdShaderVertexObject *gfdShaderVertexCreate(gfdShaderID *id, s64 source, s32 flags);
void gfdShaderVertexReleaseDelayed(gfdShaderVertex *pShaderVp);
void gfdShaderVertexReleaseInside(gfdShaderVertexEntry *a0, s32 a1);
void gfdShaderSetProgram(u32 prio, gfdShaderVertexRef *pShader);
void gfdShaderSetVertex(void *pUnused, gfdShaderVertexRef *pRef) HIDDEN;
gfdShader_FB3180_ret_t *gfdShaderFragmentFind(gfdShaderID *a0);
gfdShaderEntry *gfdShaderEntryCreate(gfdShaderRequest *request);
gfdShaderFragment *gfdShaderFragmentRegist(gfdShaderID *pID, void *pCode, s32 size, u16 flags);
gfdShaderFragmentEntry *gfdShaderFragmentCreate(gfdShaderID *id, s64 source, s32 flags);
void gfdShaderObjectFree(gfdShaderObjectBlock *pBlock);
void gfdMaterialShaderRelease(gfdMaterialShaderHash *a0);
void gfdShaderSetVariant(u32 prio, gfdShaderFragmentRef *pShader);
void gfdShaderSetFragment(s64 a0, gfdShaderFragmentRef *a1) HIDDEN;
extern u8 outline_dds_data[1101] HIDDEN;
extern u8 noise_dds_data[9244] HIDDEN;
extern void(*gfdShaderReleaseCallback)(u64 *) HIDDEN;
extern gfdShaderVertex *gfdShaderVertexBase HIDDEN;
extern gfdShaderVertex *gfdShaderVertexQuad HIDDEN;
extern gfdShaderVertex *gfdShaderVertexFilter HIDDEN;
extern gfdShaderVertex *gfdShaderVertexTexBase HIDDEN;
extern gfdShaderVertex *gfdShaderVertexSkin HIDDEN;
extern gfdShaderVertex *gfdShaderVertexShadow HIDDEN;
extern gfdShaderVertex *gfdShaderVertexDebug HIDDEN;
extern gfdShaderVertex *gfdShaderVertexOutline HIDDEN;
extern gfdShaderVertex *gfdShaderVertexSprite HIDDEN;
extern gfdShaderVertex *gfdShaderVertexParticle HIDDEN;
extern gfdShaderVertex *gfdShaderVertexSky HIDDEN;
extern void *gfdShaderFragmentDefault HIDDEN;
extern void *gfdShaderFragmentTexDefault HIDDEN;
extern void *gfdShaderFragmentAlt HIDDEN;
extern void *gfdShaderFragmentSprite HIDDEN;
extern void *gfdShaderFragmentParticle HIDDEN;
extern void *gfdShaderFragmentShadow HIDDEN;
extern void *gfdShaderFragmentDebug HIDDEN;
extern void *gfdShaderFragmentOutline HIDDEN;
extern void *gfdShaderFragmentSkin HIDDEN;
extern gfdTexture *gfdTextureOutlineFilter HIDDEN;
extern gfdTexture *gfdTextureDebugBlank HIDDEN;
extern gfdTexture *gfdTextureMaterial HIDDEN;
#ifdef __cplusplus
}
#endif
