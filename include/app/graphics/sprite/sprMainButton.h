#pragma once

#include "types.h"
#include "forward.h"

struct appMouseListState_tag
{
    u8 unk0[8];
    s32 smoothT;
    u8 unkc[16];
    u8 enabled;
    u8 pad_1d[3];
};
SIZE_ASSERT(appMouseListState_tag, 32);
OFFSET_ASSERT(appMouseListState_tag, unk0, 0);
OFFSET_ASSERT(appMouseListState_tag, smoothT, 8);
OFFSET_ASSERT(appMouseListState_tag, unkc, 12);
OFFSET_ASSERT(appMouseListState_tag, enabled, 28);

struct appScaleSource_tag
{
    u8 unk0[8];
    f32 scaleBase;
    u8 unkc[12];
    f32 scaleCur;
    u8 enabled;
    u8 pad_1d[3];
};
SIZE_ASSERT(appScaleSource_tag, 32);
OFFSET_ASSERT(appScaleSource_tag, unk0, 0);
OFFSET_ASSERT(appScaleSource_tag, scaleBase, 8);
OFFSET_ASSERT(appScaleSource_tag, unkc, 12);
OFFSET_ASSERT(appScaleSource_tag, scaleCur, 24);
OFFSET_ASSERT(appScaleSource_tag, enabled, 28);

struct fldButtonDrawState_tag
{
    s64 state;
    s32 alpha;
    u8 unkc[16];
    u8 visible;
    u8 pad_1d[3];
};
SIZE_ASSERT(fldButtonDrawState_tag, 32);
OFFSET_ASSERT(fldButtonDrawState_tag, state, 0);
OFFSET_ASSERT(fldButtonDrawState_tag, alpha, 8);
OFFSET_ASSERT(fldButtonDrawState_tag, unkc, 12);
OFFSET_ASSERT(fldButtonDrawState_tag, visible, 28);

struct fldMouseWorkItem_tag
{
    u8 unk0[12];
    s32 state;
};
SIZE_ASSERT(fldMouseWorkItem_tag, 16);
OFFSET_ASSERT(fldMouseWorkItem_tag, unk0, 0);
OFFSET_ASSERT(fldMouseWorkItem_tag, state, 12);

struct fldMouseWorkRect_tag
{
    u8 unk0[28];
    u8 mode;
};
SIZE_ASSERT(fldMouseWorkRect_tag, 29);
OFFSET_ASSERT(fldMouseWorkRect_tag, unk0, 0);
OFFSET_ASSERT(fldMouseWorkRect_tag, mode, 28);

struct sprButtonDraw_tag
{
    s64 pTexture;
    s64 pSprite;
    s64 pMaterial;
    s32 scale;
    u8 isEnabled;
    u8 pad_1d[3];
};
SIZE_ASSERT(sprButtonDraw_tag, 32);
OFFSET_ASSERT(sprButtonDraw_tag, pTexture, 0);
OFFSET_ASSERT(sprButtonDraw_tag, pSprite, 8);
OFFSET_ASSERT(sprButtonDraw_tag, pMaterial, 16);
OFFSET_ASSERT(sprButtonDraw_tag, scale, 24);
OFFSET_ASSERT(sprButtonDraw_tag, isEnabled, 28);

struct sprButtonEntryList_tag
{
    u8 unk0[8];
    s64 entryNum;
    s64 entryId;
    s64 pLoader;
};
SIZE_ASSERT(sprButtonEntryList_tag, 32);
OFFSET_ASSERT(sprButtonEntryList_tag, unk0, 0);
OFFSET_ASSERT(sprButtonEntryList_tag, entryNum, 8);
OFFSET_ASSERT(sprButtonEntryList_tag, entryId, 16);
OFFSET_ASSERT(sprButtonEntryList_tag, pLoader, 24);

struct sprMainSpriteSetEntry_tag
{
    u8 unk0[156];
    s32 unk9c;
};
SIZE_ASSERT(sprMainSpriteSetEntry_tag, 160);
OFFSET_ASSERT(sprMainSpriteSetEntry_tag, unk0, 0);
OFFSET_ASSERT(sprMainSpriteSetEntry_tag, unk9c, 156);

struct sprMainSpriteSet_tag
{
    s64 unk0;
    u8 unk8[8];
    s32 state;
    u8 unk14[4];
    s64 pPakFile;
    s64 pPakFileNx;
    s64 unk28;
    void *pEntries;
    s64 baseIndex;
    u8 unk40[16];
    void *pEntriesNx;
    s64 entryCount;
    u8 unk60[16];
    sprMainSpriteSetEntry_tag *pSetEntries;
    s64 baseIndexNx;
    u8 unk80[16];
    void *pDefEntries;
    s64 baseIndexExt;
};
SIZE_ASSERT(sprMainSpriteSet_tag, 160);
OFFSET_ASSERT(sprMainSpriteSet_tag, unk0, 0);
OFFSET_ASSERT(sprMainSpriteSet_tag, unk8, 8);
OFFSET_ASSERT(sprMainSpriteSet_tag, state, 16);
OFFSET_ASSERT(sprMainSpriteSet_tag, unk14, 20);
OFFSET_ASSERT(sprMainSpriteSet_tag, pPakFile, 24);
OFFSET_ASSERT(sprMainSpriteSet_tag, pPakFileNx, 32);
OFFSET_ASSERT(sprMainSpriteSet_tag, unk28, 40);
OFFSET_ASSERT(sprMainSpriteSet_tag, pEntries, 48);
OFFSET_ASSERT(sprMainSpriteSet_tag, baseIndex, 56);
OFFSET_ASSERT(sprMainSpriteSet_tag, unk40, 64);
OFFSET_ASSERT(sprMainSpriteSet_tag, pEntriesNx, 80);
OFFSET_ASSERT(sprMainSpriteSet_tag, entryCount, 88);
OFFSET_ASSERT(sprMainSpriteSet_tag, unk60, 96);
OFFSET_ASSERT(sprMainSpriteSet_tag, pSetEntries, 112);
OFFSET_ASSERT(sprMainSpriteSet_tag, baseIndexNx, 120);
OFFSET_ASSERT(sprMainSpriteSet_tag, unk80, 128);
OFFSET_ASSERT(sprMainSpriteSet_tag, pDefEntries, 144);
OFFSET_ASSERT(sprMainSpriteSet_tag, baseIndexExt, 152);

#ifdef __cplusplus
extern "C" {
#endif
bool sprMainIsSpriteSetReady(sprMainSpriteSet_tag *a0);
void subButtonEntryListAppend(s64 a0, char *a1, sprButtonEntryList_tag *a2, sprButtonEntryList_tag *a3);
s64 sprMainFindSpriteIndex(sprMainSpriteSet_tag *a0, s64 a1, s32 a2);
void sprMainGetSpriteSetEntry(sprMainSpriteSet_tag *a1, s64 a1_, s64 a3);
s64 subButtonInfoLoadTaskUpdate(long double a1);
void subButtonInfoLoadTaskEnd(void);
void subButtonDrawInit(sprButtonDraw_tag *a0);
void subButtonDrawNoop(void);
void subButtonDrawReset(sprButtonDraw_tag *a0);
s64 fldMouseWorkRectGetFlag(fldMouseWorkRect_tag *a0);
void sprButtonDrawSetFlag(sprButtonDraw_tag *a0, char a1);
void fldMouseWorkItemSetFlag(fldMouseWorkItem_tag *a0);
void cmpButtonDrawStateReset(fldButtonDrawState_tag *a0);
void itfButtonDrawStateReset(fldButtonDrawState_tag *a0);
void appMouseListUpdate(appMouseListState_tag *a0, f32 a1);
void appScaleSourceDrawSprite(appScaleSource_tag *a0, u32 a1, sprWork_s *a2, s32 a3, s32 a4, f32 a5, f32 a6, f32 a7);
#ifdef __cplusplus
}
#endif
