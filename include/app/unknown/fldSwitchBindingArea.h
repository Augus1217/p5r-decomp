#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x78.
typedef struct appSwitchBindingArea_tag
{
    s64 unk0; ///< 0x0
    fldSwitchBindingAreaRef *unk8; ///< 0x8
    u8 unk10[52]; ///< 0x10
    f32 posX; ///< 0x44
    f32 posY; ///< 0x48
    f32 width; ///< 0x4C
    f32 height; ///< 0x50
    u8 unk54[4]; ///< 0x54
    fldSwitchBindingAreaValue *pPoints; ///< 0x58
    s64 pointCount; ///< 0x60
    u8 unk68[8]; ///< 0x68
    fldSwitchBindingAreaLink *unk70; ///< 0x70
} appSwitchBindingArea;
SIZE_ASSERT(appSwitchBindingArea, 120);
OFFSET_ASSERT(appSwitchBindingArea, unk0, 0);
OFFSET_ASSERT(appSwitchBindingArea, unk8, 8);
OFFSET_ASSERT(appSwitchBindingArea, unk10, 16);
OFFSET_ASSERT(appSwitchBindingArea, posX, 68);
OFFSET_ASSERT(appSwitchBindingArea, posY, 72);
OFFSET_ASSERT(appSwitchBindingArea, width, 76);
OFFSET_ASSERT(appSwitchBindingArea, height, 80);
OFFSET_ASSERT(appSwitchBindingArea, unk54, 84);
OFFSET_ASSERT(appSwitchBindingArea, pPoints, 88);
OFFSET_ASSERT(appSwitchBindingArea, pointCount, 96);
OFFSET_ASSERT(appSwitchBindingArea, unk68, 104);
OFFSET_ASSERT(appSwitchBindingArea, unk70, 112);

/// Size 0x8.
typedef struct fldKeyhelpSlotRef_tag
{
    f32 posX; ///< 0x0
    s32 posY; ///< 0x4
} fldKeyhelpSlotRef;
SIZE_ASSERT(fldKeyhelpSlotRef, 8);
OFFSET_ASSERT(fldKeyhelpSlotRef, posX, 0);
OFFSET_ASSERT(fldKeyhelpSlotRef, posY, 4);

/// Size 0x68.
typedef struct fldRainDirVecList_tag
{
    u8 unk0[16]; ///< 0x0
    s8 isEnabled; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 vecParams; ///< 0x14
    u8 unk18[64]; ///< 0x18
    gameRainTextureValue *pVecs; ///< 0x58
    s64 vecCount; ///< 0x60
} fldRainDirVecList;
SIZE_ASSERT(fldRainDirVecList, 104);
OFFSET_ASSERT(fldRainDirVecList, unk0, 0);
OFFSET_ASSERT(fldRainDirVecList, isEnabled, 16);
OFFSET_ASSERT(fldRainDirVecList, unk11, 17);
OFFSET_ASSERT(fldRainDirVecList, vecParams, 20);
OFFSET_ASSERT(fldRainDirVecList, unk18, 24);
OFFSET_ASSERT(fldRainDirVecList, pVecs, 88);
OFFSET_ASSERT(fldRainDirVecList, vecCount, 96);

/// Size 0x68.
typedef struct fldScrKeyBinding_tag
{
    u8 unk0[68]; ///< 0x0
    f32 bounds; ///< 0x44
    u8 unk48[16]; ///< 0x48
    s64 pVertex; ///< 0x58
    s64 bindingKey; ///< 0x60
} fldScrKeyBinding;
SIZE_ASSERT(fldScrKeyBinding, 104);
OFFSET_ASSERT(fldScrKeyBinding, unk0, 0);
OFFSET_ASSERT(fldScrKeyBinding, bounds, 68);
OFFSET_ASSERT(fldScrKeyBinding, unk48, 72);
OFFSET_ASSERT(fldScrKeyBinding, pVertex, 88);
OFFSET_ASSERT(fldScrKeyBinding, bindingKey, 96);

/// Size 0x8.
typedef struct fldSelectRectAllocator_tag
{
    fldSelectRectNode *pFirstNode; ///< 0x0
} fldSelectRectAllocator;
SIZE_ASSERT(fldSelectRectAllocator, 8);
OFFSET_ASSERT(fldSelectRectAllocator, pFirstNode, 0);

/// Size 0x20.
typedef struct fldSelectRectNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pPrev; ///< 0x10
    s64 pNext; ///< 0x18
} fldSelectRectNode;
SIZE_ASSERT(fldSelectRectNode, 32);
OFFSET_ASSERT(fldSelectRectNode, unk0, 0);
OFFSET_ASSERT(fldSelectRectNode, pPrev, 16);
OFFSET_ASSERT(fldSelectRectNode, pNext, 24);

/// Size 0x78.
typedef struct fldSelectRect_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
    u8 unk11[3]; ///< 0x11
    s32 unk14; ///< 0x14
    u8 unk18[44]; ///< 0x18
    f32 bounds; ///< 0x44
    u8 unk48[16]; ///< 0x48
    void *pVertexBuf; ///< 0x58
    s64 vertexNum; ///< 0x60
    s64 refCount; ///< 0x68
    fldSelectRectAllocator *pAllocator; ///< 0x70
} fldSelectRect;
SIZE_ASSERT(fldSelectRect, 120);
OFFSET_ASSERT(fldSelectRect, unk0, 0);
OFFSET_ASSERT(fldSelectRect, unk10, 16);
OFFSET_ASSERT(fldSelectRect, unk11, 17);
OFFSET_ASSERT(fldSelectRect, unk14, 20);
OFFSET_ASSERT(fldSelectRect, unk18, 24);
OFFSET_ASSERT(fldSelectRect, bounds, 68);
OFFSET_ASSERT(fldSelectRect, unk48, 72);
OFFSET_ASSERT(fldSelectRect, pVertexBuf, 88);
OFFSET_ASSERT(fldSelectRect, vertexNum, 96);
OFFSET_ASSERT(fldSelectRect, refCount, 104);
OFFSET_ASSERT(fldSelectRect, pAllocator, 112);

/// Size 0x60.
typedef struct fldSelectValueSet_tag
{
    u8 unk0[16]; ///< 0x0
    s8 isEnabled; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 id; ///< 0x14
    u8 unk18[64]; ///< 0x18
    s64 pValues; ///< 0x58
} fldSelectValueSet;
SIZE_ASSERT(fldSelectValueSet, 96);
OFFSET_ASSERT(fldSelectValueSet, unk0, 0);
OFFSET_ASSERT(fldSelectValueSet, isEnabled, 16);
OFFSET_ASSERT(fldSelectValueSet, unk11, 17);
OFFSET_ASSERT(fldSelectValueSet, id, 20);
OFFSET_ASSERT(fldSelectValueSet, unk18, 24);
OFFSET_ASSERT(fldSelectValueSet, pValues, 88);

#ifdef __cplusplus
/// Size 0x8.
class fldSwitchBindingArea
{
public:
    virtual ~fldSwitchBindingArea();
    virtual s64 HitTest(f32 *a0);
    virtual void Init(s32 *a0, char a1);
    virtual s64 Render();
};
SIZE_ASSERT(fldSwitchBindingArea, 8);
#endif

/// Size 0x20.
typedef struct fldSwitchBindingAreaLinkNode_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} fldSwitchBindingAreaLinkNode;
SIZE_ASSERT(fldSwitchBindingAreaLinkNode, 32);
OFFSET_ASSERT(fldSwitchBindingAreaLinkNode, unk0, 0);
OFFSET_ASSERT(fldSwitchBindingAreaLinkNode, unk18, 24);

/// Size 0x8.
typedef struct fldSwitchBindingAreaLink_tag
{
    fldSwitchBindingAreaLinkNode *unk0; ///< 0x0
} fldSwitchBindingAreaLink;
SIZE_ASSERT(fldSwitchBindingAreaLink, 8);
OFFSET_ASSERT(fldSwitchBindingAreaLink, unk0, 0);

/// Size 0x20.
typedef struct fldSwitchBindingAreaRefNode_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} fldSwitchBindingAreaRefNode;
SIZE_ASSERT(fldSwitchBindingAreaRefNode, 32);
OFFSET_ASSERT(fldSwitchBindingAreaRefNode, unk0, 0);
OFFSET_ASSERT(fldSwitchBindingAreaRefNode, unk18, 24);

/// Size 0x8.
typedef struct fldSwitchBindingAreaRef_tag
{
    fldSwitchBindingAreaRefNode *unk0; ///< 0x0
} fldSwitchBindingAreaRef;
SIZE_ASSERT(fldSwitchBindingAreaRef, 8);
OFFSET_ASSERT(fldSwitchBindingAreaRef, unk0, 0);

/// Size 0x8.
typedef struct fldSwitchBindingAreaValue_tag
{
    u8 unk0[4]; ///< 0x0
    f32 unk4; ///< 0x4
} fldSwitchBindingAreaValue;
SIZE_ASSERT(fldSwitchBindingAreaValue, 8);
OFFSET_ASSERT(fldSwitchBindingAreaValue, unk0, 0);
OFFSET_ASSERT(fldSwitchBindingAreaValue, unk4, 4);

/// Size 0x8.
typedef struct gameRainTextureValue_tag
{
    f32 x; ///< 0x0
    f32 value; ///< 0x4
} gameRainTextureValue;
SIZE_ASSERT(gameRainTextureValue, 8);
OFFSET_ASSERT(gameRainTextureValue, x, 0);
OFFSET_ASSERT(gameRainTextureValue, value, 4);

#ifdef __cplusplus
extern "C" {
#endif
f32 *fldSelectRectSetVertices(void *a0, fldKeyhelpSlotRef *a1, s32 a2);
f32 *fldSelectRectCopyVertices(fldSelectRect *a0, s64 *a1);
f32 fldSelectRectGetVertexX(fldSelectValueSet *a0, s32 a1);
f32 fldRainDirVecListGetMeanX(fldRainDirVecList *a0);
f32 *fldSelectRectMove(fldScrKeyBinding *a0, f32 *a1);
#ifdef __cplusplus
}
#endif
