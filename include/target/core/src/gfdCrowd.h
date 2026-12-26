#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x48.
typedef struct gfdCrowdObjectRef_tag
{
    u8 unk0[40]; ///< 0x0
    gfdTexture *pTexture; ///< 0x28
    gfdDeviceRenderVertexBuffer *pVertexBuf; ///< 0x30
    gfdResBuffer *pResBuf; ///< 0x38
    gfdResBuffer *pResBufAlt; ///< 0x40
} gfdCrowdObjectRef;
SIZE_ASSERT(gfdCrowdObjectRef, 72);
OFFSET_ASSERT(gfdCrowdObjectRef, unk0, 0);
OFFSET_ASSERT(gfdCrowdObjectRef, pTexture, 40);
OFFSET_ASSERT(gfdCrowdObjectRef, pVertexBuf, 48);
OFFSET_ASSERT(gfdCrowdObjectRef, pResBuf, 56);
OFFSET_ASSERT(gfdCrowdObjectRef, pResBufAlt, 64);

/// Size 0x30.
typedef struct gfdCrowdUnitEffectDrawParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unitColors[3]; ///< 0x8
    u8 unk20[4]; ///< 0x20
    f32 alpha; ///< 0x24
    s64 alphaFunc; ///< 0x28
} gfdCrowdUnitEffectDrawParam;
SIZE_ASSERT(gfdCrowdUnitEffectDrawParam, 48);
OFFSET_ASSERT(gfdCrowdUnitEffectDrawParam, unk0, 0);
OFFSET_ASSERT(gfdCrowdUnitEffectDrawParam, unitColors, 8);
OFFSET_ASSERT(gfdCrowdUnitEffectDrawParam, unk20, 32);
OFFSET_ASSERT(gfdCrowdUnitEffectDrawParam, alpha, 36);
OFFSET_ASSERT(gfdCrowdUnitEffectDrawParam, alphaFunc, 40);

/// Size 0x48.
typedef struct gfdDelayedFree_tag
{
    s32 unk0; ///< 0x0
    s32 unk4; ///< 0x4
    s32 unk8; ///< 0x8
    s32 unkc; ///< 0xC
    u8 unk10[8]; ///< 0x10
    s64 pCrowdCtrl; ///< 0x18
    u8 unk20[4]; ///< 0x20
    f32 timer; ///< 0x24
    gfdTexture *pTexture; ///< 0x28
    gfdDeviceRenderVertexBuffer *pVertexBuffer; ///< 0x30
    gfdResBuffer *pResBuffer; ///< 0x38
    gfdResBuffer *pResBufferTail; ///< 0x40
} gfdDelayedFree;
SIZE_ASSERT(gfdDelayedFree, 72);
OFFSET_ASSERT(gfdDelayedFree, unk0, 0);
OFFSET_ASSERT(gfdDelayedFree, unk4, 4);
OFFSET_ASSERT(gfdDelayedFree, unk8, 8);
OFFSET_ASSERT(gfdDelayedFree, unkc, 12);
OFFSET_ASSERT(gfdDelayedFree, unk10, 16);
OFFSET_ASSERT(gfdDelayedFree, pCrowdCtrl, 24);
OFFSET_ASSERT(gfdDelayedFree, unk20, 32);
OFFSET_ASSERT(gfdDelayedFree, timer, 36);
OFFSET_ASSERT(gfdDelayedFree, pTexture, 40);
OFFSET_ASSERT(gfdDelayedFree, pVertexBuffer, 48);
OFFSET_ASSERT(gfdDelayedFree, pResBuffer, 56);
OFFSET_ASSERT(gfdDelayedFree, pResBufferTail, 64);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdCrowdObjectCreate(s64 desc, s64 owner, s64 count);
void gfdCrowdObjectRelease(gfdDelayedFree *pObject);
s64 gfdCrowdObjectTick(gfdDelayedFree *pObject, f32 deltaTime);
void gfdCrowdUnitEffectDraw(s64 a0, gfdCrowdUnitEffectDrawParam *a1);
void gfdCrowdObjectFree(gfdCrowdObjectRef *obj) HIDDEN;
extern gfdShaderVertex *gfdShaderVertexCrowd HIDDEN;
extern void *gfdCrowdUnitEffectMaterial HIDDEN;
#ifdef __cplusplus
}
#endif
