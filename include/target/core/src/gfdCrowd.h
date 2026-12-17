#pragma once

#include "types.h"
#include "forward.h"

struct gfdCrowdObjectRef_tag
{
    u8 unk0[40];
    s64 pTexture;
    s64 pVertexBuf;
    s64 pResBuf;
    s64 pResBufAlt;
};
SIZE_ASSERT(gfdCrowdObjectRef_tag, 72);
OFFSET_ASSERT(gfdCrowdObjectRef_tag, unk0, 0);
OFFSET_ASSERT(gfdCrowdObjectRef_tag, pTexture, 40);
OFFSET_ASSERT(gfdCrowdObjectRef_tag, pVertexBuf, 48);
OFFSET_ASSERT(gfdCrowdObjectRef_tag, pResBuf, 56);
OFFSET_ASSERT(gfdCrowdObjectRef_tag, pResBufAlt, 64);

struct gfdCrowdUnitEffectDrawParam_tag
{
    u8 unk0[36];
    f32 alpha;
    s64 alphaFunc;
};
SIZE_ASSERT(gfdCrowdUnitEffectDrawParam_tag, 48);
OFFSET_ASSERT(gfdCrowdUnitEffectDrawParam_tag, unk0, 0);
OFFSET_ASSERT(gfdCrowdUnitEffectDrawParam_tag, alpha, 36);
OFFSET_ASSERT(gfdCrowdUnitEffectDrawParam_tag, alphaFunc, 40);

struct gfdDelayedFree_tag
{
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkc;
    u8 unk10[8];
    s64 pCrowdCtrl;
    u8 unk20[4];
    f32 timer;
    s64 pTexture;
    s64 pVertexBuffer;
    s64 pResBuffer;
    s64 pResBufferTail;
};
SIZE_ASSERT(gfdDelayedFree_tag, 72);
OFFSET_ASSERT(gfdDelayedFree_tag, unk0, 0);
OFFSET_ASSERT(gfdDelayedFree_tag, unk4, 4);
OFFSET_ASSERT(gfdDelayedFree_tag, unk8, 8);
OFFSET_ASSERT(gfdDelayedFree_tag, unkc, 12);
OFFSET_ASSERT(gfdDelayedFree_tag, unk10, 16);
OFFSET_ASSERT(gfdDelayedFree_tag, pCrowdCtrl, 24);
OFFSET_ASSERT(gfdDelayedFree_tag, unk20, 32);
OFFSET_ASSERT(gfdDelayedFree_tag, timer, 36);
OFFSET_ASSERT(gfdDelayedFree_tag, pTexture, 40);
OFFSET_ASSERT(gfdDelayedFree_tag, pVertexBuffer, 48);
OFFSET_ASSERT(gfdDelayedFree_tag, pResBuffer, 56);
OFFSET_ASSERT(gfdDelayedFree_tag, pResBufferTail, 64);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdCrowdObjectCreate(s64 desc, s64 owner, s64 count);
s64 gfdCrowdObjectRelease(gfdDelayedFree_tag *a0);
s64 gfdCrowdObjectTick(gfdDelayedFree_tag *a0, f32 a1);
void gfdCrowdUnitEffectDraw(s64 a0, gfdCrowdUnitEffectDrawParam_tag *a1);
void gfdCrowdObjectFree(gfdCrowdObjectRef_tag *obj);
#ifdef __cplusplus
}
#endif
