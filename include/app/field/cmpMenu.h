#pragma once

#include "types.h"
#include "forward.h"

struct cmpMenuEffectWork_tag
{
    u8 unk0[28];
    f32 posX;
    f32 posY;
    u8 unk24[96];
};
SIZE_ASSERT(cmpMenuEffectWork_tag, 132);
OFFSET_ASSERT(cmpMenuEffectWork_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuEffectWork_tag, posX, 28);
OFFSET_ASSERT(cmpMenuEffectWork_tag, posY, 32);
OFFSET_ASSERT(cmpMenuEffectWork_tag, unk24, 36);

struct cmpMenuListTweenWork_tag
{
    u8 unk0[38496];
    s16 tweenIndex;
    u8 unk9662[2];
    f32 tweenTime;
    f32 tweenDuration;
    u8 unk966c[324];
    s16 curIdx;
    s16 prevIdx;
    u8 unk97b4[4];
};
SIZE_ASSERT(cmpMenuListTweenWork_tag, 38840);
OFFSET_ASSERT(cmpMenuListTweenWork_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuListTweenWork_tag, tweenIndex, 38496);
OFFSET_ASSERT(cmpMenuListTweenWork_tag, unk9662, 38498);
OFFSET_ASSERT(cmpMenuListTweenWork_tag, tweenTime, 38500);
OFFSET_ASSERT(cmpMenuListTweenWork_tag, tweenDuration, 38504);
OFFSET_ASSERT(cmpMenuListTweenWork_tag, unk966c, 38508);
OFFSET_ASSERT(cmpMenuListTweenWork_tag, curIdx, 38832);
OFFSET_ASSERT(cmpMenuListTweenWork_tag, prevIdx, 38834);
OFFSET_ASSERT(cmpMenuListTweenWork_tag, unk97b4, 38836);

struct cmpMenuParticleCategoryWork_tag
{
    u8 unk0[38264];
    s64 scale;
    u8 unk9580[360];
    s16 numUsed;
    s16 numTotal;
    u8 unk96ec[4];
};
SIZE_ASSERT(cmpMenuParticleCategoryWork_tag, 38640);
OFFSET_ASSERT(cmpMenuParticleCategoryWork_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuParticleCategoryWork_tag, scale, 38264);
OFFSET_ASSERT(cmpMenuParticleCategoryWork_tag, unk9580, 38272);
OFFSET_ASSERT(cmpMenuParticleCategoryWork_tag, numUsed, 38632);
OFFSET_ASSERT(cmpMenuParticleCategoryWork_tag, numTotal, 38634);
OFFSET_ASSERT(cmpMenuParticleCategoryWork_tag, unk96ec, 38636);

struct cmpMenuParticleItemWork_tag
{
    u8 unk0[38832];
    s16 startIdx;
    s16 endIdx;
    u8 unk97b4[269164];
    s64 unk4b320;
};
SIZE_ASSERT(cmpMenuParticleItemWork_tag, 308008);
OFFSET_ASSERT(cmpMenuParticleItemWork_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuParticleItemWork_tag, startIdx, 38832);
OFFSET_ASSERT(cmpMenuParticleItemWork_tag, endIdx, 38834);
OFFSET_ASSERT(cmpMenuParticleItemWork_tag, unk97b4, 38836);
OFFSET_ASSERT(cmpMenuParticleItemWork_tag, unk4b320, 308000);

struct cmpMenuSlideWork_tag
{
    u8 unk0[39240];
    f32 duration;
    u8 unk994c[4];
    s32 enabled;
    u8 unk9954[4];
};
SIZE_ASSERT(cmpMenuSlideWork_tag, 39256);
OFFSET_ASSERT(cmpMenuSlideWork_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuSlideWork_tag, duration, 39240);
OFFSET_ASSERT(cmpMenuSlideWork_tag, unk994c, 39244);
OFFSET_ASSERT(cmpMenuSlideWork_tag, enabled, 39248);
OFFSET_ASSERT(cmpMenuSlideWork_tag, unk9954, 39252);

struct cmpMenuVertexList_tag
{
    u8 unk0[8];
    s64 vertexNum;
    s64 countFlags;
    s64 pAlloc;
};
SIZE_ASSERT(cmpMenuVertexList_tag, 32);
OFFSET_ASSERT(cmpMenuVertexList_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuVertexList_tag, vertexNum, 8);
OFFSET_ASSERT(cmpMenuVertexList_tag, countFlags, 16);
OFFSET_ASSERT(cmpMenuVertexList_tag, pAlloc, 24);

struct fldKeyConfigFactoryParam_tag
{
    u8 unk0[16];
    s64 pFactory;
};
SIZE_ASSERT(fldKeyConfigFactoryParam_tag, 24);
OFFSET_ASSERT(fldKeyConfigFactoryParam_tag, unk0, 0);
OFFSET_ASSERT(fldKeyConfigFactoryParam_tag, pFactory, 16);

struct fldMenuCursorOwnerWork_tag
{
    u8 unk0[38128];
    u8 flags;
    u8 unk94f1[31];
    s64 pTween;
    s64 pTweenFrom;
    s64 pTweenTo;
};
SIZE_ASSERT(fldMenuCursorOwnerWork_tag, 38184);
OFFSET_ASSERT(fldMenuCursorOwnerWork_tag, unk0, 0);
OFFSET_ASSERT(fldMenuCursorOwnerWork_tag, flags, 38128);
OFFSET_ASSERT(fldMenuCursorOwnerWork_tag, unk94f1, 38129);
OFFSET_ASSERT(fldMenuCursorOwnerWork_tag, pTween, 38160);
OFFSET_ASSERT(fldMenuCursorOwnerWork_tag, pTweenFrom, 38168);
OFFSET_ASSERT(fldMenuCursorOwnerWork_tag, pTweenTo, 38176);

struct fldProcKeyConfigFactory_tag
{
    fldKeyConfigFactoryParam_tag *pParam;
};
SIZE_ASSERT(fldProcKeyConfigFactory_tag, 8);
OFFSET_ASSERT(fldProcKeyConfigFactory_tag, pParam, 0);

struct fldProcKeyConfigMenuParam_tag
{
    u8 unk0[8];
    fldProcKeyConfigFactory_tag *pInputSource;
    u8 unk10[12];
    f32 posX;
    f32 posY;
    u8 pad_24[4];
};
SIZE_ASSERT(fldProcKeyConfigMenuParam_tag, 40);
OFFSET_ASSERT(fldProcKeyConfigMenuParam_tag, unk0, 0);
OFFSET_ASSERT(fldProcKeyConfigMenuParam_tag, pInputSource, 8);
OFFSET_ASSERT(fldProcKeyConfigMenuParam_tag, unk10, 16);
OFFSET_ASSERT(fldProcKeyConfigMenuParam_tag, posX, 28);
OFFSET_ASSERT(fldProcKeyConfigMenuParam_tag, posY, 32);

#ifdef __cplusplus
extern "C" {
#endif
void cmpMenuCursorTweenUpdate(fldMenuCursorOwnerWork_tag *a0);
void cmpMenuListTweenUpdate(cmpMenuListTweenWork_tag *a0);
s64 cmpMenuRotTweenUpdate(cmpMenuEffectWork_tag *a0, f64 a1);
void cmpMenuSlideOffsetUpdate(cmpMenuSlideWork_tag *a0);
void cmpMenuEffectDraw(cmpMenuEffectWork_tag *a0, f32 a1, f32 a2, long double a3);
void cmpMenuPushQuadVertices(f32 a0, f32 a1, f32 a2, s64 a3, cmpMenuVertexList_tag *a4, s32 a5, s64 a6, fldPanelCallbackOwner_tag *a7);
s64 cmpMenuParticleInitCategory(cmpMenuParticleCategoryWork_tag *a0);
s64 cmpMenuParticleInitItem(cmpMenuParticleItemWork_tag *a0);
u32 *fldProcKeyConfigMenuInit(fldProcKeyConfigMenuParam_tag *a0);
#ifdef __cplusplus
}
#endif
