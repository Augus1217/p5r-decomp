#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct appMouseListState_tag
{
    s32 mode; ///< 0x0
    f32 scrollPos; ///< 0x4
    s32 smoothT; ///< 0x8
    s32 state; ///< 0xC
    f32 dragPos; ///< 0x10
    f32 scale; ///< 0x14
    f32 speed; ///< 0x18
    u8 enabled; ///< 0x1C
    u8 pad_1d[3]; ///< 0x1D
} appMouseListState;
SIZE_ASSERT(appMouseListState, 32);
OFFSET_ASSERT(appMouseListState, mode, 0);
OFFSET_ASSERT(appMouseListState, scrollPos, 4);
OFFSET_ASSERT(appMouseListState, smoothT, 8);
OFFSET_ASSERT(appMouseListState, state, 12);
OFFSET_ASSERT(appMouseListState, dragPos, 16);
OFFSET_ASSERT(appMouseListState, scale, 20);
OFFSET_ASSERT(appMouseListState, speed, 24);
OFFSET_ASSERT(appMouseListState, enabled, 28);

/// Size 0x20.
typedef struct appScaleSource_tag
{
    u8 unk0[8]; ///< 0x0
    f32 scaleBase; ///< 0x8
    u8 unkc[12]; ///< 0xC
    f32 scaleCur; ///< 0x18
    u8 enabled; ///< 0x1C
    u8 pad_1d[3]; ///< 0x1D
} appScaleSource;
SIZE_ASSERT(appScaleSource, 32);
OFFSET_ASSERT(appScaleSource, unk0, 0);
OFFSET_ASSERT(appScaleSource, scaleBase, 8);
OFFSET_ASSERT(appScaleSource, unkc, 12);
OFFSET_ASSERT(appScaleSource, scaleCur, 24);
OFFSET_ASSERT(appScaleSource, enabled, 28);

/// Size 0x20.
typedef struct fldButtonDrawState_tag
{
    s64 state; ///< 0x0
    s32 alpha; ///< 0x8
    u8 unkc[16]; ///< 0xC
    u8 visible; ///< 0x1C
    u8 pad_1d[3]; ///< 0x1D
} fldButtonDrawState;
SIZE_ASSERT(fldButtonDrawState, 32);
OFFSET_ASSERT(fldButtonDrawState, state, 0);
OFFSET_ASSERT(fldButtonDrawState, alpha, 8);
OFFSET_ASSERT(fldButtonDrawState, unkc, 12);
OFFSET_ASSERT(fldButtonDrawState, visible, 28);

/// Size 0x10.
typedef struct fldMouseWorkItem_tag
{
    u8 unk0[12]; ///< 0x0
    s32 state; ///< 0xC
} fldMouseWorkItem;
SIZE_ASSERT(fldMouseWorkItem, 16);
OFFSET_ASSERT(fldMouseWorkItem, unk0, 0);
OFFSET_ASSERT(fldMouseWorkItem, state, 12);

/// Size 0x1D.
typedef struct fldMouseWorkRect_tag
{
    u8 unk0[28]; ///< 0x0
    u8 mode; ///< 0x1C
} fldMouseWorkRect;
SIZE_ASSERT(fldMouseWorkRect, 29);
OFFSET_ASSERT(fldMouseWorkRect, unk0, 0);
OFFSET_ASSERT(fldMouseWorkRect, mode, 28);

/// Size 0x8.
typedef struct gameSubButtonTableRef_tag
{
    s64 pDefaultInfo; ///< 0x0
} gameSubButtonTableRef;
SIZE_ASSERT(gameSubButtonTableRef, 8);
OFFSET_ASSERT(gameSubButtonTableRef, pDefaultInfo, 0);

/// Size 0x20.
typedef struct sprButtonDraw_tag
{
    s64 pTexture; ///< 0x0
    s64 pSprite; ///< 0x8
    s64 pMaterial; ///< 0x10
    s32 scale; ///< 0x18
    u8 isEnabled; ///< 0x1C
    u8 pad_1d[3]; ///< 0x1D
} sprButtonDraw;
SIZE_ASSERT(sprButtonDraw, 32);
OFFSET_ASSERT(sprButtonDraw, pTexture, 0);
OFFSET_ASSERT(sprButtonDraw, pSprite, 8);
OFFSET_ASSERT(sprButtonDraw, pMaterial, 16);
OFFSET_ASSERT(sprButtonDraw, scale, 24);
OFFSET_ASSERT(sprButtonDraw, isEnabled, 28);

/// Size 0x20.
typedef struct sprButtonEntryList_tag
{
    const void *pEntries; ///< 0x0
    s64 entryNum; ///< 0x8
    s64 entryId; ///< 0x10
    s64 pLoader; ///< 0x18
} sprButtonEntryList;
SIZE_ASSERT(sprButtonEntryList, 32);
OFFSET_ASSERT(sprButtonEntryList, pEntries, 0);
OFFSET_ASSERT(sprButtonEntryList, entryNum, 8);
OFFSET_ASSERT(sprButtonEntryList, entryId, 16);
OFFSET_ASSERT(sprButtonEntryList, pLoader, 24);

/// Size 0xA0.
typedef struct sprMainSpriteSetEntry_tag
{
    u8 unk0[64]; ///< 0x0
    s32 key; ///< 0x40
    u8 unk44[88]; ///< 0x44
    s32 unk9c; ///< 0x9C
} sprMainSpriteSetEntry;
SIZE_ASSERT(sprMainSpriteSetEntry, 160);
OFFSET_ASSERT(sprMainSpriteSetEntry, unk0, 0);
OFFSET_ASSERT(sprMainSpriteSetEntry, key, 64);
OFFSET_ASSERT(sprMainSpriteSetEntry, unk44, 68);
OFFSET_ASSERT(sprMainSpriteSetEntry, unk9c, 156);

/// Size 0xA0.
typedef struct sprMainSpriteSet_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 state; ///< 0x10
    u8 unk14[4]; ///< 0x14
    soundWidgetPakFile *pPakFile; ///< 0x18
    soundWidgetPakFile *pPakFileNx; ///< 0x20
    s64 unk28; ///< 0x28
    void *pEntries; ///< 0x30
    s64 baseIndex; ///< 0x38
    u8 unk40[16]; ///< 0x40
    void *pEntriesNx; ///< 0x50
    s64 entryCount; ///< 0x58
    u8 unk60[16]; ///< 0x60
    sprMainSpriteSetEntry *pSetEntries; ///< 0x70
    s64 baseIndexNx; ///< 0x78
    u8 unk80[16]; ///< 0x80
    void *pDefEntries; ///< 0x90
    s64 baseIndexExt; ///< 0x98
} sprMainSpriteSet;
SIZE_ASSERT(sprMainSpriteSet, 160);
OFFSET_ASSERT(sprMainSpriteSet, unk0, 0);
OFFSET_ASSERT(sprMainSpriteSet, unk8, 8);
OFFSET_ASSERT(sprMainSpriteSet, state, 16);
OFFSET_ASSERT(sprMainSpriteSet, unk14, 20);
OFFSET_ASSERT(sprMainSpriteSet, pPakFile, 24);
OFFSET_ASSERT(sprMainSpriteSet, pPakFileNx, 32);
OFFSET_ASSERT(sprMainSpriteSet, unk28, 40);
OFFSET_ASSERT(sprMainSpriteSet, pEntries, 48);
OFFSET_ASSERT(sprMainSpriteSet, baseIndex, 56);
OFFSET_ASSERT(sprMainSpriteSet, unk40, 64);
OFFSET_ASSERT(sprMainSpriteSet, pEntriesNx, 80);
OFFSET_ASSERT(sprMainSpriteSet, entryCount, 88);
OFFSET_ASSERT(sprMainSpriteSet, unk60, 96);
OFFSET_ASSERT(sprMainSpriteSet, pSetEntries, 112);
OFFSET_ASSERT(sprMainSpriteSet, baseIndexNx, 120);
OFFSET_ASSERT(sprMainSpriteSet, unk80, 128);
OFFSET_ASSERT(sprMainSpriteSet, pDefEntries, 144);
OFFSET_ASSERT(sprMainSpriteSet, baseIndexExt, 152);

#ifdef __cplusplus
extern "C" {
#endif
bool sprMainIsSpriteSetReady(sprMainSpriteSet *pSet);
void subButtonEntryListAppend(s64 a0, char *a1, sprButtonEntryList *a2, sprButtonEntryList *a3);
s32 sprMainFindSpriteIndex(sprMainSpriteSet *a0, s64 a1, s32 a2);
void sprMainGetSpriteSetEntry(sprMainSpriteSet *a1, s64 a2, s64 a3);
s64 subButtonInfoLoadTaskUpdate(long double a1) HIDDEN;
void subButtonInfoLoadTaskEnd(void) HIDDEN;
void subButtonDrawInit(sprButtonDraw *pDraw);
void subButtonDrawNoop(void);
void subButtonDrawReset(sprButtonDraw *pDraw);
s32 fldMouseWorkRectGetFlag(fldMouseWorkRect *pRect);
void sprButtonDrawSetFlag(sprButtonDraw *pDraw, bool bEnable);
void fldMouseWorkItemSetFlag(fldMouseWorkItem *pItem);
void cmpButtonDrawStateReset(fldButtonDrawState *pState);
void itfButtonDrawStateReset(fldButtonDrawState *pState);
void appMouseListUpdate(appMouseListState *a0, f32 a1);
void appScaleSourceDrawSprite(appScaleSource *pSource, u32 prio, sprWork_s *pSprite, s32 spriteNo, s32 colorArg, f32 x, f32 y, f32 angle);
extern gameSubButtonTableRef sprMainDefaultInfoPtr HIDDEN;
#ifdef __cplusplus
}
#endif
