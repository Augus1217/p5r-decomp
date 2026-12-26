#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpDrawBuffers.h"

/// Size 0x928.
typedef struct fclShopArcanaDrawWork_tag
{
    u8 unk0[2336]; ///< 0x0
    s64 pSprWork; ///< 0x920
} fclShopArcanaDrawWork;
SIZE_ASSERT(fclShopArcanaDrawWork, 2344);
OFFSET_ASSERT(fclShopArcanaDrawWork, unk0, 0);
OFFSET_ASSERT(fclShopArcanaDrawWork, pSprWork, 2336);

/// Size 0x14A0.
typedef struct fclShopArcanaWork_tag
{
    u8 unk0[5268]; ///< 0x0
    f32 animTime; ///< 0x1494
    f32 animPhase; ///< 0x1498
    f32 unk149c; ///< 0x149C
} fclShopArcanaWork;
SIZE_ASSERT(fclShopArcanaWork, 5280);
OFFSET_ASSERT(fclShopArcanaWork, unk0, 0);
OFFSET_ASSERT(fclShopArcanaWork, animTime, 5268);
OFFSET_ASSERT(fclShopArcanaWork, animPhase, 5272);
OFFSET_ASSERT(fclShopArcanaWork, unk149c, 5276);

/// Size 0x18.
typedef struct fclVintageShopAllocatorLink_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAllocFn; ///< 0x10
} fclVintageShopAllocatorLink;
SIZE_ASSERT(fclVintageShopAllocatorLink, 24);
OFFSET_ASSERT(fclVintageShopAllocatorLink, unk0, 0);
OFFSET_ASSERT(fclVintageShopAllocatorLink, pAllocFn, 16);

/// Size 0x8.
typedef struct fclVintageShopAllocator_tag
{
    fclVintageShopAllocatorLink *pLink; ///< 0x0
} fclVintageShopAllocator;
SIZE_ASSERT(fclVintageShopAllocator, 8);
OFFSET_ASSERT(fclVintageShopAllocator, pLink, 0);

/// Size 0x11.
typedef struct fclVintageShopBindingObject_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isBound; ///< 0x10
} fclVintageShopBindingObject;
SIZE_ASSERT(fclVintageShopBindingObject, 17);
OFFSET_ASSERT(fclVintageShopBindingObject, unk0, 0);
OFFSET_ASSERT(fclVintageShopBindingObject, isBound, 16);

/// Size 0xE58.
typedef struct fclVintageShopCountSelectList_tag
{
    u8 unk0[3668]; ///< 0x0
    s32 listCount; ///< 0xE54
} fclVintageShopCountSelectList;
SIZE_ASSERT(fclVintageShopCountSelectList, 3672);
OFFSET_ASSERT(fclVintageShopCountSelectList, unk0, 0);
OFFSET_ASSERT(fclVintageShopCountSelectList, listCount, 3668);

/// Size 0x8.
typedef struct fclVintageShopCursorState_tag
{
    s16 minIndex; ///< 0x0
    s16 maxIndex; ///< 0x2
    s16 curIndex; ///< 0x4
    s16 curSub; ///< 0x6
} fclVintageShopCursorState_t;
SIZE_ASSERT(fclVintageShopCursorState_t, 8);
OFFSET_ASSERT(fclVintageShopCursorState_t, minIndex, 0);
OFFSET_ASSERT(fclVintageShopCursorState_t, maxIndex, 2);
OFFSET_ASSERT(fclVintageShopCursorState_t, curIndex, 4);
OFFSET_ASSERT(fclVintageShopCursorState_t, curSub, 6);

/// Size 0x10A8.
typedef struct fclVintageShopDrawParam_tag
{
    u8 unk0[2460]; ///< 0x0
    s32 mode; ///< 0x99C
    u8 unk9a0[1208]; ///< 0x9A0
    s16 shiftX; ///< 0xE58
    u8 unke5a[2]; ///< 0xE5A
    s16 shiftY; ///< 0xE5C
    u8 unke5e[582]; ///< 0xE5E
    f32 rate; ///< 0x10A4
} fclVintageShopDrawParam;
SIZE_ASSERT(fclVintageShopDrawParam, 4264);
OFFSET_ASSERT(fclVintageShopDrawParam, unk0, 0);
OFFSET_ASSERT(fclVintageShopDrawParam, mode, 2460);
OFFSET_ASSERT(fclVintageShopDrawParam, unk9a0, 2464);
OFFSET_ASSERT(fclVintageShopDrawParam, shiftX, 3672);
OFFSET_ASSERT(fclVintageShopDrawParam, unke5a, 3674);
OFFSET_ASSERT(fclVintageShopDrawParam, shiftY, 3676);
OFFSET_ASSERT(fclVintageShopDrawParam, unke5e, 3678);
OFFSET_ASSERT(fclVintageShopDrawParam, rate, 4260);

/// Size 0x97C.
typedef struct fclVintageShopDrawState_tag
{
    u8 unk0[4]; ///< 0x0
    s16 quadIndex; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 unk8; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s16 unk10; ///< 0x10
    s16 unk12; ///< 0x12
    u8 unk14[4]; ///< 0x14
    f32 scrollX; ///< 0x18
    f32 scrollY; ///< 0x1C
    cmpDrawQuadParamSet drawQuad; ///< 0x20
    u8 unkb8[36]; ///< 0xB8
    s32 unkdc; ///< 0xDC
    f32 unke0; ///< 0xE0
    u8 unke4[8]; ///< 0xE4
    s32 phase; ///< 0xEC
    u8 unkf0[148]; ///< 0xF0
    f32 scrollTarget; ///< 0x184
    u8 unk188[2032]; ///< 0x188
    s32 step; ///< 0x978
} fclVintageShopDrawState;
SIZE_ASSERT(fclVintageShopDrawState, 2428);
OFFSET_ASSERT(fclVintageShopDrawState, unk0, 0);
OFFSET_ASSERT(fclVintageShopDrawState, quadIndex, 4);
OFFSET_ASSERT(fclVintageShopDrawState, unk6, 6);
OFFSET_ASSERT(fclVintageShopDrawState, unk8, 8);
OFFSET_ASSERT(fclVintageShopDrawState, unkc, 12);
OFFSET_ASSERT(fclVintageShopDrawState, unk10, 16);
OFFSET_ASSERT(fclVintageShopDrawState, unk12, 18);
OFFSET_ASSERT(fclVintageShopDrawState, unk14, 20);
OFFSET_ASSERT(fclVintageShopDrawState, scrollX, 24);
OFFSET_ASSERT(fclVintageShopDrawState, scrollY, 28);
OFFSET_ASSERT(fclVintageShopDrawState, drawQuad, 32);
OFFSET_ASSERT(fclVintageShopDrawState, unkb8, 184);
OFFSET_ASSERT(fclVintageShopDrawState, unkdc, 220);
OFFSET_ASSERT(fclVintageShopDrawState, unke0, 224);
OFFSET_ASSERT(fclVintageShopDrawState, unke4, 228);
OFFSET_ASSERT(fclVintageShopDrawState, phase, 236);
OFFSET_ASSERT(fclVintageShopDrawState, unkf0, 240);
OFFSET_ASSERT(fclVintageShopDrawState, scrollTarget, 388);
OFFSET_ASSERT(fclVintageShopDrawState, unk188, 392);
OFFSET_ASSERT(fclVintageShopDrawState, step, 2424);

/// Size 0x980.
typedef struct fclVintageShopDrawWork_tag
{
    u8 unk0[8]; ///< 0x0
    s32 unk8; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s16 unk10; ///< 0x10
    s16 unk12; ///< 0x12
    u8 unk14[4]; ///< 0x14
    f32 unk18; ///< 0x18
    _C3AD596546F8B2B617B3DDAC6587CCD2 unk1c; ///< 0x1C
    u8 unk20[188]; ///< 0x20
    s32 unkdc; ///< 0xDC
    f32 unke0; ///< 0xE0
    s32 unke4; ///< 0xE4
    u8 unke8[4]; ///< 0xE8
    s32 unkec; ///< 0xEC
    u8 unkf0[2184]; ///< 0xF0
    s32 unk978; ///< 0x978
    u8 unk97c[4]; ///< 0x97C
} fclVintageShopDrawWork;
SIZE_ASSERT(fclVintageShopDrawWork, 2432);
OFFSET_ASSERT(fclVintageShopDrawWork, unk0, 0);
OFFSET_ASSERT(fclVintageShopDrawWork, unk8, 8);
OFFSET_ASSERT(fclVintageShopDrawWork, unkc, 12);
OFFSET_ASSERT(fclVintageShopDrawWork, unk10, 16);
OFFSET_ASSERT(fclVintageShopDrawWork, unk12, 18);
OFFSET_ASSERT(fclVintageShopDrawWork, unk14, 20);
OFFSET_ASSERT(fclVintageShopDrawWork, unk18, 24);
OFFSET_ASSERT(fclVintageShopDrawWork, unk1c, 28);
OFFSET_ASSERT(fclVintageShopDrawWork, unk20, 32);
OFFSET_ASSERT(fclVintageShopDrawWork, unkdc, 220);
OFFSET_ASSERT(fclVintageShopDrawWork, unke0, 224);
OFFSET_ASSERT(fclVintageShopDrawWork, unke4, 228);
OFFSET_ASSERT(fclVintageShopDrawWork, unke8, 232);
OFFSET_ASSERT(fclVintageShopDrawWork, unkec, 236);
OFFSET_ASSERT(fclVintageShopDrawWork, unkf0, 240);
OFFSET_ASSERT(fclVintageShopDrawWork, unk978, 2424);
OFFSET_ASSERT(fclVintageShopDrawWork, unk97c, 2428);

/// Size 0xF2C.
typedef struct fclVintageShopItemListWork_tag
{
    s16 itemList[1234]; ///< 0x0
    s16 itemId; ///< 0x9A4
    u8 unk9a6[2]; ///< 0x9A6
    s32 totalPrice; ///< 0x9A8
    s32 itemValue; ///< 0x9AC
    u8 unk9b0[8]; ///< 0x9B0
    s32 needUpdate; ///< 0x9B8
    u8 unk9bc[1176]; ///< 0x9BC
    s32 listCount; ///< 0xE54
    s16 scrollPos; ///< 0xE58
    u8 unke5a[206]; ///< 0xE5A
    s16 numRows; ///< 0xF28
    u8 pad_f2a[2]; ///< 0xF2A
} fclVintageShopItemListWork;
SIZE_ASSERT(fclVintageShopItemListWork, 3884);
OFFSET_ASSERT(fclVintageShopItemListWork, itemList, 0);
OFFSET_ASSERT(fclVintageShopItemListWork, itemId, 2468);
OFFSET_ASSERT(fclVintageShopItemListWork, unk9a6, 2470);
OFFSET_ASSERT(fclVintageShopItemListWork, totalPrice, 2472);
OFFSET_ASSERT(fclVintageShopItemListWork, itemValue, 2476);
OFFSET_ASSERT(fclVintageShopItemListWork, unk9b0, 2480);
OFFSET_ASSERT(fclVintageShopItemListWork, needUpdate, 2488);
OFFSET_ASSERT(fclVintageShopItemListWork, unk9bc, 2492);
OFFSET_ASSERT(fclVintageShopItemListWork, listCount, 3668);
OFFSET_ASSERT(fclVintageShopItemListWork, scrollPos, 3672);
OFFSET_ASSERT(fclVintageShopItemListWork, unke5a, 3674);
OFFSET_ASSERT(fclVintageShopItemListWork, numRows, 3880);

/// Size 0x8.
typedef struct fclVintageShopListCursor_tag
{
    s16 row; ///< 0x0
    s16 col; ///< 0x2
    s16 prevCol; ///< 0x4
    s16 prevRow; ///< 0x6
} fclVintageShopListCursor_t;
SIZE_ASSERT(fclVintageShopListCursor_t, 8);
OFFSET_ASSERT(fclVintageShopListCursor_t, row, 0);
OFFSET_ASSERT(fclVintageShopListCursor_t, col, 2);
OFFSET_ASSERT(fclVintageShopListCursor_t, prevCol, 4);
OFFSET_ASSERT(fclVintageShopListCursor_t, prevRow, 6);

/// Size 0x11.
typedef struct fclVintageShopListObject_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isBound; ///< 0x10
} fclVintageShopListObject;
SIZE_ASSERT(fclVintageShopListObject, 17);
OFFSET_ASSERT(fclVintageShopListObject, unk0, 0);
OFFSET_ASSERT(fclVintageShopListObject, isBound, 16);

/// Size 0x8.
typedef struct fclVintageShopListScroll_tag
{
    s16 scrollPos; ///< 0x0
    s16 scrollMax; ///< 0x2
    s16 listMin; ///< 0x4
    s16 listMax; ///< 0x6
} fclVintageShopListScroll_t;
SIZE_ASSERT(fclVintageShopListScroll_t, 8);
OFFSET_ASSERT(fclVintageShopListScroll_t, scrollPos, 0);
OFFSET_ASSERT(fclVintageShopListScroll_t, scrollMax, 2);
OFFSET_ASSERT(fclVintageShopListScroll_t, listMin, 4);
OFFSET_ASSERT(fclVintageShopListScroll_t, listMax, 6);

/// Size 0x8.
typedef struct fclVintageShopListSelect_tag
{
    s16 selIndex; ///< 0x0
    s16 selPrevIndex; ///< 0x2
    s16 selNext; ///< 0x4
    s16 selLast; ///< 0x6
} fclVintageShopListSelect_t;
SIZE_ASSERT(fclVintageShopListSelect_t, 8);
OFFSET_ASSERT(fclVintageShopListSelect_t, selIndex, 0);
OFFSET_ASSERT(fclVintageShopListSelect_t, selPrevIndex, 2);
OFFSET_ASSERT(fclVintageShopListSelect_t, selNext, 4);
OFFSET_ASSERT(fclVintageShopListSelect_t, selLast, 6);

/// Size 0x11B0.
typedef struct fclVintageShopNumSelectPanel_tag
{
    u8 unk0[4520]; ///< 0x0
    f32 posX; ///< 0x11A8
    f32 posY; ///< 0x11AC
} fclVintageShopNumSelectPanel;
SIZE_ASSERT(fclVintageShopNumSelectPanel, 4528);
OFFSET_ASSERT(fclVintageShopNumSelectPanel, unk0, 0);
OFFSET_ASSERT(fclVintageShopNumSelectPanel, posX, 4520);
OFFSET_ASSERT(fclVintageShopNumSelectPanel, posY, 4524);

/// Size 0x10C8.
typedef struct fclVintageShopParticleWork_tag
{
    u8 unk0[4116]; ///< 0x0
    f32 posZ; ///< 0x1014
    u8 unk1018[128]; ///< 0x1018
    f32 speedFactor; ///< 0x1098
    s32 timer; ///< 0x109C
    s32 lifetime; ///< 0x10A0
    u8 unk10a4[4]; ///< 0x10A4
    s32 maxDist; ///< 0x10A8
    f32 spawnMinX; ///< 0x10AC
    f32 field_10b0; ///< 0x10B0
    f32 spawnMinY; ///< 0x10B4
    f32 field_10b8; ///< 0x10B8
    s32 baseSize; ///< 0x10BC
    u8 unk10c0[4]; ///< 0x10C0
    s32 speed; ///< 0x10C4
} fclVintageShopParticleWork;
SIZE_ASSERT(fclVintageShopParticleWork, 4296);
OFFSET_ASSERT(fclVintageShopParticleWork, unk0, 0);
OFFSET_ASSERT(fclVintageShopParticleWork, posZ, 4116);
OFFSET_ASSERT(fclVintageShopParticleWork, unk1018, 4120);
OFFSET_ASSERT(fclVintageShopParticleWork, speedFactor, 4248);
OFFSET_ASSERT(fclVintageShopParticleWork, timer, 4252);
OFFSET_ASSERT(fclVintageShopParticleWork, lifetime, 4256);
OFFSET_ASSERT(fclVintageShopParticleWork, unk10a4, 4260);
OFFSET_ASSERT(fclVintageShopParticleWork, maxDist, 4264);
OFFSET_ASSERT(fclVintageShopParticleWork, spawnMinX, 4268);
OFFSET_ASSERT(fclVintageShopParticleWork, field_10b0, 4272);
OFFSET_ASSERT(fclVintageShopParticleWork, spawnMinY, 4276);
OFFSET_ASSERT(fclVintageShopParticleWork, field_10b8, 4280);
OFFSET_ASSERT(fclVintageShopParticleWork, baseSize, 4284);
OFFSET_ASSERT(fclVintageShopParticleWork, unk10c0, 4288);
OFFSET_ASSERT(fclVintageShopParticleWork, speed, 4292);

/// Size 0x8.
typedef struct fclVintageShopScrollState_tag
{
    s16 minPos; ///< 0x0
    s16 maxPos; ///< 0x2
    s16 curPos; ///< 0x4
    s16 prevPos; ///< 0x6
} fclVintageShopScrollState_t;
SIZE_ASSERT(fclVintageShopScrollState_t, 8);
OFFSET_ASSERT(fclVintageShopScrollState_t, minPos, 0);
OFFSET_ASSERT(fclVintageShopScrollState_t, maxPos, 2);
OFFSET_ASSERT(fclVintageShopScrollState_t, curPos, 4);
OFFSET_ASSERT(fclVintageShopScrollState_t, prevPos, 6);

/// Size 0x20.
typedef struct fclVintageShopSelectDesc_tag
{
    s64 pRef; ///< 0x0
    s64 keyPair; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
} fclVintageShopSelectDesc;
SIZE_ASSERT(fclVintageShopSelectDesc, 32);
OFFSET_ASSERT(fclVintageShopSelectDesc, pRef, 0);
OFFSET_ASSERT(fclVintageShopSelectDesc, keyPair, 8);
OFFSET_ASSERT(fclVintageShopSelectDesc, unk10, 16);
OFFSET_ASSERT(fclVintageShopSelectDesc, unk18, 24);

/// Size 0x70.
typedef struct fclVintageShopSelectView_tag
{
    u8 unk0[8]; ///< 0x0
    fclVintageShopAllocator *pAllocator; ///< 0x8
    s32 state; ///< 0x10
    s32 mode; ///< 0x14
    s32 listCount; ///< 0x18
    s32 selIndex; ///< 0x1C
    u8 isActive; ///< 0x20
    u8 isVisible; ///< 0x21
    u8 unk22[6]; ///< 0x22
    s64 pItems; ///< 0x28
    fclVintageShopListObject *pList; ///< 0x30
    fclVintageShopBindingObject *pBinding; ///< 0x38
    void *pTalkList; ///< 0x40
    s64 pendingCmd; ///< 0x48
    u8 unk50[16]; ///< 0x50
    void *pCmdList; ///< 0x60
    s64 pendingInput; ///< 0x68
} fclVintageShopSelectView;
SIZE_ASSERT(fclVintageShopSelectView, 112);
OFFSET_ASSERT(fclVintageShopSelectView, unk0, 0);
OFFSET_ASSERT(fclVintageShopSelectView, pAllocator, 8);
OFFSET_ASSERT(fclVintageShopSelectView, state, 16);
OFFSET_ASSERT(fclVintageShopSelectView, mode, 20);
OFFSET_ASSERT(fclVintageShopSelectView, listCount, 24);
OFFSET_ASSERT(fclVintageShopSelectView, selIndex, 28);
OFFSET_ASSERT(fclVintageShopSelectView, isActive, 32);
OFFSET_ASSERT(fclVintageShopSelectView, isVisible, 33);
OFFSET_ASSERT(fclVintageShopSelectView, unk22, 34);
OFFSET_ASSERT(fclVintageShopSelectView, pItems, 40);
OFFSET_ASSERT(fclVintageShopSelectView, pList, 48);
OFFSET_ASSERT(fclVintageShopSelectView, pBinding, 56);
OFFSET_ASSERT(fclVintageShopSelectView, pTalkList, 64);
OFFSET_ASSERT(fclVintageShopSelectView, pendingCmd, 72);
OFFSET_ASSERT(fclVintageShopSelectView, unk50, 80);
OFFSET_ASSERT(fclVintageShopSelectView, pCmdList, 96);
OFFSET_ASSERT(fclVintageShopSelectView, pendingInput, 104);

/// Size 0x1338.
typedef struct fclVintageShopSlideLoopWork_tag
{
    s8 isStarted; ///< 0x0
    s8 isFinished; ///< 0x1
    u8 unk2[4790]; ///< 0x2
    f32 curAlpha; ///< 0x12B8
    f32 curScale; ///< 0x12BC
    f32 fromAlpha; ///< 0x12C0
    f32 fromScale; ///< 0x12C4
    f32 toAlpha; ///< 0x12C8
    f32 toScale; ///< 0x12CC
    f32 curX; ///< 0x12D0
    f32 curY; ///< 0x12D4
    f32 fromX; ///< 0x12D8
    f32 fromY; ///< 0x12DC
    f32 toX; ///< 0x12E0
    f32 toY; ///< 0x12E4
    u8 unk12e8[64]; ///< 0x12E8
    f32 timer; ///< 0x1328
    f32 fadeTimer; ///< 0x132C
    f32 timeMax; ///< 0x1330
    f32 fadeTimeMax; ///< 0x1334
} fclVintageShopSlideLoopWork;
SIZE_ASSERT(fclVintageShopSlideLoopWork, 4920);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, isStarted, 0);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, isFinished, 1);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, unk2, 2);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, curAlpha, 4792);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, curScale, 4796);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, fromAlpha, 4800);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, fromScale, 4804);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, toAlpha, 4808);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, toScale, 4812);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, curX, 4816);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, curY, 4820);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, fromX, 4824);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, fromY, 4828);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, toX, 4832);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, toY, 4836);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, unk12e8, 4840);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, timer, 4904);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, fadeTimer, 4908);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, timeMax, 4912);
OFFSET_ASSERT(fclVintageShopSlideLoopWork, fadeTimeMax, 4916);

/// Size 0x1338.
typedef struct fclVintageShopSlideWork_tag
{
    s8 isOpen; ///< 0x0
    s8 isLocked; ///< 0x1
    s8 isDirty; ///< 0x2
    u8 unk3[13]; ///< 0x3
    s8 isHidden; ///< 0x10
    u8 unk11[7]; ///< 0x11
    s8 isPending; ///< 0x18
    s8 isRequested; ///< 0x19
    u8 unk1a[4574]; ///< 0x1A
    f32 blendX; ///< 0x11F8
    f32 blendY; ///< 0x11FC
    s32 targetX; ///< 0x1200
    s32 prevX; ///< 0x1204
    s32 stepY; ///< 0x1208
    s32 isMoving; ///< 0x120C
    u8 unk1210[16]; ///< 0x1210
    f32 moveTimer; ///< 0x1220
    f32 moveTimeMax; ///< 0x1224
    u8 unk1228[8]; ///< 0x1228
    f32 delay; ///< 0x1230
    u8 unk1234[132]; ///< 0x1234
    f32 curAlpha; ///< 0x12B8
    f32 curScale; ///< 0x12BC
    f32 fromAlpha; ///< 0x12C0
    f32 fromScale; ///< 0x12C4
    f32 toAlpha; ///< 0x12C8
    f32 toScale; ///< 0x12CC
    f32 curX; ///< 0x12D0
    f32 curY; ///< 0x12D4
    f32 fromX; ///< 0x12D8
    f32 fromY; ///< 0x12DC
    f32 toX; ///< 0x12E0
    f32 toY; ///< 0x12E4
    u8 unk12e8[64]; ///< 0x12E8
    f32 timer; ///< 0x1328
    f32 fadeTimer; ///< 0x132C
    f32 timeMax; ///< 0x1330
    f32 fadeTimeMax; ///< 0x1334
} fclVintageShopSlideWork;
SIZE_ASSERT(fclVintageShopSlideWork, 4920);
OFFSET_ASSERT(fclVintageShopSlideWork, isOpen, 0);
OFFSET_ASSERT(fclVintageShopSlideWork, isLocked, 1);
OFFSET_ASSERT(fclVintageShopSlideWork, isDirty, 2);
OFFSET_ASSERT(fclVintageShopSlideWork, unk3, 3);
OFFSET_ASSERT(fclVintageShopSlideWork, isHidden, 16);
OFFSET_ASSERT(fclVintageShopSlideWork, unk11, 17);
OFFSET_ASSERT(fclVintageShopSlideWork, isPending, 24);
OFFSET_ASSERT(fclVintageShopSlideWork, isRequested, 25);
OFFSET_ASSERT(fclVintageShopSlideWork, unk1a, 26);
OFFSET_ASSERT(fclVintageShopSlideWork, blendX, 4600);
OFFSET_ASSERT(fclVintageShopSlideWork, blendY, 4604);
OFFSET_ASSERT(fclVintageShopSlideWork, targetX, 4608);
OFFSET_ASSERT(fclVintageShopSlideWork, prevX, 4612);
OFFSET_ASSERT(fclVintageShopSlideWork, stepY, 4616);
OFFSET_ASSERT(fclVintageShopSlideWork, isMoving, 4620);
OFFSET_ASSERT(fclVintageShopSlideWork, unk1210, 4624);
OFFSET_ASSERT(fclVintageShopSlideWork, moveTimer, 4640);
OFFSET_ASSERT(fclVintageShopSlideWork, moveTimeMax, 4644);
OFFSET_ASSERT(fclVintageShopSlideWork, unk1228, 4648);
OFFSET_ASSERT(fclVintageShopSlideWork, delay, 4656);
OFFSET_ASSERT(fclVintageShopSlideWork, unk1234, 4660);
OFFSET_ASSERT(fclVintageShopSlideWork, curAlpha, 4792);
OFFSET_ASSERT(fclVintageShopSlideWork, curScale, 4796);
OFFSET_ASSERT(fclVintageShopSlideWork, fromAlpha, 4800);
OFFSET_ASSERT(fclVintageShopSlideWork, fromScale, 4804);
OFFSET_ASSERT(fclVintageShopSlideWork, toAlpha, 4808);
OFFSET_ASSERT(fclVintageShopSlideWork, toScale, 4812);
OFFSET_ASSERT(fclVintageShopSlideWork, curX, 4816);
OFFSET_ASSERT(fclVintageShopSlideWork, curY, 4820);
OFFSET_ASSERT(fclVintageShopSlideWork, fromX, 4824);
OFFSET_ASSERT(fclVintageShopSlideWork, fromY, 4828);
OFFSET_ASSERT(fclVintageShopSlideWork, toX, 4832);
OFFSET_ASSERT(fclVintageShopSlideWork, toY, 4836);
OFFSET_ASSERT(fclVintageShopSlideWork, unk12e8, 4840);
OFFSET_ASSERT(fclVintageShopSlideWork, timer, 4904);
OFFSET_ASSERT(fclVintageShopSlideWork, fadeTimer, 4908);
OFFSET_ASSERT(fclVintageShopSlideWork, timeMax, 4912);
OFFSET_ASSERT(fclVintageShopSlideWork, fadeTimeMax, 4916);

#ifdef __cplusplus
extern "C" {
#endif
u32 *fclVintageShopSelectInit(fclVintageShopSelectView *a0);
u32 *fclVintageShopCountSelectInit(fclVintageShopSelectView *a0, fclVintageShopCountSelectList *a1);
u32 *fclVintageShopNumSelectInit(fclVintageShopSelectView *a0, fclVintageShopNumSelectPanel *a1);
u32 *fclVintageShopConfirmSelectInit(fclVintageShopSelectView *a0);
f32 fclShopArcanaDraw(fclShopArcanaWork *a0, fclShopArcanaDrawWork *a1, u8 a2);
s64 fclVintageShopUpdate(gfdTask *a1) HIDDEN;
void fclVintageShopEnd(gfdTask *pTask) HIDDEN;
s64 fclVintageShopStart(void);
s32 fclVintageShopGetResult(void);
s64 fclVintageShopGetSellNum(void);
s32 fclVintageShopBuildItemList(fclVintageShopItemListWork *a0);
s64 fclVintageShopAkumaTaskUpdate(gfdTask *a1) HIDDEN;
void fclVintageShopRelease(gfdTask *pTask) HIDDEN;
s64 fclVintageShopDrawMain(s64 a0, fclVintageShopDrawWork *a1) HIDDEN;
s32 fclVintageShopAnimUpdate(fclPsTitleAnimWork *a0);
void fclVintageShopGetSlotOffset(fclVintageShopDrawState *a0, s32 a1, char a2, fclVintageShopQuadOffset *a3);
void fclVintageShopDrawFrame(fclVintageShopDrawState *a0, fclVintageShopDrawParam *a1, u32 a2, s32 a3);
s64 fclVintageShopDrawNameLabel(s64 a1, f32 posX, f32 posY, f32 a4);
void fclVintageShopDrawSlotList(fclVintageShopDrawState *a0, s32 a1);
s32 fclVintageShopUpdateSlide(fclVintageShopSlideWork *a0);
void fclVintageShopUpdateSlideLoop(fclVintageShopSlideLoopWork *a0);
void fclVintageShopUpdateParticles(fclVintageShopParticleWork *a0);
void fclVintageShopInitKeyHelp(void);
extern f32 fclVintageShopFloatTable[8] HIDDEN;
extern fclMsPanelAnimTarget fclVintageShopPosTable HIDDEN;
extern fclMsPanelAnimTarget fclVintageShopSizeTable HIDDEN;
extern fclVintageShopSelectDesc fclVintageShopSelectDescDefault HIDDEN;
extern const char *fclVintageShopLabelNames[11] HIDDEN;
extern char fclVintageShopQuadData[0] HIDDEN;
extern fclVintageShopCursorState_t fclVintageShopCursorState HIDDEN;
extern fclVintageShopScrollState_t fclVintageShopScrollState HIDDEN;
extern fclVintageShopListCursor_t fclVintageShopListCursor HIDDEN;
extern fclVintageShopListScroll_t fclVintageShopListScroll HIDDEN;
extern fclVintageShopListSelect_t fclVintageShopListSelect HIDDEN;
extern void *fclVintageShopSwitchPrimary HIDDEN;
extern void *fclKeyHelpOkIconPtr HIDDEN;
extern void *fclVintageShopSwitchSecondary HIDDEN;
extern void *fclKeyHelpCancelIconPtr HIDDEN;
#ifdef __cplusplus
}
#endif
