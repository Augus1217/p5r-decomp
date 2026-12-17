#pragma once

#include "types.h"
#include "forward.h"

struct appSwitchBindingArea_tag
{
    s64 unk0;
    fldSwitchBindingAreaRef_tag *unk8;
    u8 unk10[52];
    f32 posX;
    f32 posY;
    f32 width;
    f32 height;
    u8 unk54[4];
    fldSwitchBindingAreaValue_tag *pPoints;
    s64 pointCount;
    u8 unk68[8];
    fldSwitchBindingAreaLink_tag *unk70;
};
SIZE_ASSERT(appSwitchBindingArea_tag, 120);
OFFSET_ASSERT(appSwitchBindingArea_tag, unk0, 0);
OFFSET_ASSERT(appSwitchBindingArea_tag, unk8, 8);
OFFSET_ASSERT(appSwitchBindingArea_tag, unk10, 16);
OFFSET_ASSERT(appSwitchBindingArea_tag, posX, 68);
OFFSET_ASSERT(appSwitchBindingArea_tag, posY, 72);
OFFSET_ASSERT(appSwitchBindingArea_tag, width, 76);
OFFSET_ASSERT(appSwitchBindingArea_tag, height, 80);
OFFSET_ASSERT(appSwitchBindingArea_tag, unk54, 84);
OFFSET_ASSERT(appSwitchBindingArea_tag, pPoints, 88);
OFFSET_ASSERT(appSwitchBindingArea_tag, pointCount, 96);
OFFSET_ASSERT(appSwitchBindingArea_tag, unk68, 104);
OFFSET_ASSERT(appSwitchBindingArea_tag, unk70, 112);

struct fldKeyhelpSlotRef_tag
{
    u8 unk0[4];
    s32 posY;
};
SIZE_ASSERT(fldKeyhelpSlotRef_tag, 8);
OFFSET_ASSERT(fldKeyhelpSlotRef_tag, unk0, 0);
OFFSET_ASSERT(fldKeyhelpSlotRef_tag, posY, 4);

struct fldRainDirVecList_tag
{
    u8 unk0[88];
    gameRainTextureValue_tag *pVecs;
    s64 vecCount;
};
SIZE_ASSERT(fldRainDirVecList_tag, 104);
OFFSET_ASSERT(fldRainDirVecList_tag, unk0, 0);
OFFSET_ASSERT(fldRainDirVecList_tag, pVecs, 88);
OFFSET_ASSERT(fldRainDirVecList_tag, vecCount, 96);

struct fldScrKeyBinding_tag
{
    u8 unk0[88];
    s64 pVertex;
    s64 bindingKey;
};
SIZE_ASSERT(fldScrKeyBinding_tag, 104);
OFFSET_ASSERT(fldScrKeyBinding_tag, unk0, 0);
OFFSET_ASSERT(fldScrKeyBinding_tag, pVertex, 88);
OFFSET_ASSERT(fldScrKeyBinding_tag, bindingKey, 96);

struct fldSelectRectAllocator_tag
{
    fldSelectRectNode_tag *pFirstNode;
};
SIZE_ASSERT(fldSelectRectAllocator_tag, 8);
OFFSET_ASSERT(fldSelectRectAllocator_tag, pFirstNode, 0);

struct fldSelectRectNode_tag
{
    u8 unk0[16];
    s64 pPrev;
    s64 pNext;
};
SIZE_ASSERT(fldSelectRectNode_tag, 32);
OFFSET_ASSERT(fldSelectRectNode_tag, unk0, 0);
OFFSET_ASSERT(fldSelectRectNode_tag, pPrev, 16);
OFFSET_ASSERT(fldSelectRectNode_tag, pNext, 24);

struct fldSelectRect_tag
{
    u8 unk0[16];
    u8 unk10;
    u8 unk11[3];
    s32 unk14;
    u8 unk18[64];
    void *pVertexBuf;
    s64 vertexNum;
    u8 unk68[8];
    fldSelectRectAllocator_tag *pAllocator;
};
SIZE_ASSERT(fldSelectRect_tag, 120);
OFFSET_ASSERT(fldSelectRect_tag, unk0, 0);
OFFSET_ASSERT(fldSelectRect_tag, unk10, 16);
OFFSET_ASSERT(fldSelectRect_tag, unk11, 17);
OFFSET_ASSERT(fldSelectRect_tag, unk14, 20);
OFFSET_ASSERT(fldSelectRect_tag, unk18, 24);
OFFSET_ASSERT(fldSelectRect_tag, pVertexBuf, 88);
OFFSET_ASSERT(fldSelectRect_tag, vertexNum, 96);
OFFSET_ASSERT(fldSelectRect_tag, unk68, 104);
OFFSET_ASSERT(fldSelectRect_tag, pAllocator, 112);

struct fldSelectValueSet_tag
{
    u8 unk0[88];
    s64 pValues;
};
SIZE_ASSERT(fldSelectValueSet_tag, 96);
OFFSET_ASSERT(fldSelectValueSet_tag, unk0, 0);
OFFSET_ASSERT(fldSelectValueSet_tag, pValues, 88);

#ifdef __cplusplus
struct fldSwitchBindingArea
{
    virtual ~fldSwitchBindingArea();
    virtual s64 HitTest(float*a0);
    virtual void Init(int*a0, char a1);
    virtual s64 Render();
};
#else
struct fldSwitchBindingArea
{
    fldSwitchBindingArea_vtbl *__vftable;
};
#endif
SIZE_ASSERT(fldSwitchBindingArea, 8);

struct fldSwitchBindingAreaLinkNode_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(fldSwitchBindingAreaLinkNode_tag, 32);
OFFSET_ASSERT(fldSwitchBindingAreaLinkNode_tag, unk0, 0);
OFFSET_ASSERT(fldSwitchBindingAreaLinkNode_tag, unk18, 24);

struct fldSwitchBindingAreaLink_tag
{
    fldSwitchBindingAreaLinkNode_tag *unk0;
};
SIZE_ASSERT(fldSwitchBindingAreaLink_tag, 8);
OFFSET_ASSERT(fldSwitchBindingAreaLink_tag, unk0, 0);

struct fldSwitchBindingAreaRefNode_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(fldSwitchBindingAreaRefNode_tag, 32);
OFFSET_ASSERT(fldSwitchBindingAreaRefNode_tag, unk0, 0);
OFFSET_ASSERT(fldSwitchBindingAreaRefNode_tag, unk18, 24);

struct fldSwitchBindingAreaRef_tag
{
    fldSwitchBindingAreaRefNode_tag *unk0;
};
SIZE_ASSERT(fldSwitchBindingAreaRef_tag, 8);
OFFSET_ASSERT(fldSwitchBindingAreaRef_tag, unk0, 0);

struct fldSwitchBindingAreaValue_tag
{
    u8 unk0[4];
    f32 unk4;
};
SIZE_ASSERT(fldSwitchBindingAreaValue_tag, 8);
OFFSET_ASSERT(fldSwitchBindingAreaValue_tag, unk0, 0);
OFFSET_ASSERT(fldSwitchBindingAreaValue_tag, unk4, 4);

struct fldSwitchBindingArea_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(s64);
    s64(*HitTest)(f32 *);
    s64(*Init)(void);
    s64(*Render)(void);
};
SIZE_ASSERT(fldSwitchBindingArea_vtbl, 40);
OFFSET_ASSERT(fldSwitchBindingArea_vtbl, dtor, 0);
OFFSET_ASSERT(fldSwitchBindingArea_vtbl, dtor_del, 8);
OFFSET_ASSERT(fldSwitchBindingArea_vtbl, HitTest, 16);
OFFSET_ASSERT(fldSwitchBindingArea_vtbl, Init, 24);
OFFSET_ASSERT(fldSwitchBindingArea_vtbl, Render, 32);

struct gameRainTextureValue_tag
{
    u8 unk0[4];
    f32 value;
};
SIZE_ASSERT(gameRainTextureValue_tag, 8);
OFFSET_ASSERT(gameRainTextureValue_tag, unk0, 0);
OFFSET_ASSERT(gameRainTextureValue_tag, value, 4);

#ifdef __cplusplus
extern "C" {
#endif
f32 *fldSelectRectSetVertices(void *a0, fldKeyhelpSlotRef_tag *a1, s32 a2);
f32 *fldSelectRectCopyVertices(fldSelectRect_tag *a0, s64 *a1);
f32 fldSelectRectGetVertexX(fldSelectValueSet_tag *a0, s32 a1);
f32 fldRainDirVecListGetMeanX(fldRainDirVecList_tag *a0);
f32 *fldSelectRectMove(fldScrKeyBinding_tag *a0, f32 *a1);
#ifdef __cplusplus
}
#endif
