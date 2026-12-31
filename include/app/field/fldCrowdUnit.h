#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct appResrcItemB_tag
{
    u8 unk0[2]; ///< 0x0
    u8 itemNum; ///< 0x2
    u8 unk3[13]; ///< 0x3
    void *pItems; ///< 0x10
} appResrcItemB;
SIZE_ASSERT(appResrcItemB, 24);
OFFSET_ASSERT(appResrcItemB, unk0, 0);
OFFSET_ASSERT(appResrcItemB, itemNum, 2);
OFFSET_ASSERT(appResrcItemB, unk3, 3);
OFFSET_ASSERT(appResrcItemB, pItems, 16);

/// Size 0x20.
typedef struct fldCrowdLayoutSource_tag
{
    u8 unk0[4]; ///< 0x0
    s32 entryCount; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 minRange; ///< 0xC
    f32 maxRange; ///< 0x10
    u8 unk14[4]; ///< 0x14
    fldCrowdUnitEntry *pEntries; ///< 0x18
} fldCrowdLayoutSource;
SIZE_ASSERT(fldCrowdLayoutSource, 32);
OFFSET_ASSERT(fldCrowdLayoutSource, unk0, 0);
OFFSET_ASSERT(fldCrowdLayoutSource, entryCount, 4);
OFFSET_ASSERT(fldCrowdLayoutSource, unk8, 8);
OFFSET_ASSERT(fldCrowdLayoutSource, minRange, 12);
OFFSET_ASSERT(fldCrowdLayoutSource, maxRange, 16);
OFFSET_ASSERT(fldCrowdLayoutSource, unk14, 20);
OFFSET_ASSERT(fldCrowdLayoutSource, pEntries, 24);

/// Size 0x30.
union fldCrowdObject_tag_20_u
{
    u8 b[48]; ///< 0x0
    s32 w[12]; ///< 0x0
};
SIZE_ASSERT(fldCrowdObject_tag_20_u, 48);
OFFSET_ASSERT(fldCrowdObject_tag_20_u, b, 0);
OFFSET_ASSERT(fldCrowdObject_tag_20_u, w, 0);

/// Size 0x88.
typedef struct fldCrowdObject_tag
{
    s32 flags; ///< 0x0
    s32 num; ///< 0x4
    fldCrowdObject_tag_8_t *pUnit; ///< 0x8
    void *pRootNode; ///< 0x10
    s32 isActive; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    fldCrowdObject_tag_20_u cylinder; ///< 0x20
    void *pElem; ///< 0x50
    void *icnRes; ///< 0x58
    fldCrowdObject_tag_60_t *pSndAppPlayer; ///< 0x60
    s32 snd_play_cueid; ///< 0x68
    f32 snd_interior; ///< 0x6C
    f32 snd_exterior; ///< 0x70
    u8 snd_play_state; ///< 0x74
    u8 unk75[11]; ///< 0x75
    sndAppPlayer *pSndPlayer; ///< 0x80
} fldCrowdObject_t;
SIZE_ASSERT(fldCrowdObject_t, 136);
OFFSET_ASSERT(fldCrowdObject_t, flags, 0);
OFFSET_ASSERT(fldCrowdObject_t, num, 4);
OFFSET_ASSERT(fldCrowdObject_t, pUnit, 8);
OFFSET_ASSERT(fldCrowdObject_t, pRootNode, 16);
OFFSET_ASSERT(fldCrowdObject_t, isActive, 24);
OFFSET_ASSERT(fldCrowdObject_t, unk1c, 28);
OFFSET_ASSERT(fldCrowdObject_t, cylinder, 32);
OFFSET_ASSERT(fldCrowdObject_t, pElem, 80);
OFFSET_ASSERT(fldCrowdObject_t, icnRes, 88);
OFFSET_ASSERT(fldCrowdObject_t, pSndAppPlayer, 96);
OFFSET_ASSERT(fldCrowdObject_t, snd_play_cueid, 104);
OFFSET_ASSERT(fldCrowdObject_t, snd_interior, 108);
OFFSET_ASSERT(fldCrowdObject_t, snd_exterior, 112);
OFFSET_ASSERT(fldCrowdObject_t, snd_play_state, 116);
OFFSET_ASSERT(fldCrowdObject_t, unk75, 117);
OFFSET_ASSERT(fldCrowdObject_t, pSndPlayer, 128);

/// Size 0x18.
struct fldCrowdObject_tag_60_t
{
    u8 unk0[8]; ///< 0x0
    fldCrowdObject_tag_60_t_8_t *unk8; ///< 0x8
    fldCrowdObject_tag_60_t_10_t *pParts; ///< 0x10
};
SIZE_ASSERT(fldCrowdObject_tag_60_t, 24);
OFFSET_ASSERT(fldCrowdObject_tag_60_t, unk0, 0);
OFFSET_ASSERT(fldCrowdObject_tag_60_t, unk8, 8);
OFFSET_ASSERT(fldCrowdObject_tag_60_t, pParts, 16);

/// Size 0x11.
struct fldCrowdObject_tag_60_t_10_t
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
};
SIZE_ASSERT(fldCrowdObject_tag_60_t_10_t, 17);
OFFSET_ASSERT(fldCrowdObject_tag_60_t_10_t, unk0, 0);
OFFSET_ASSERT(fldCrowdObject_tag_60_t_10_t, flags, 16);

/// Size 0x11.
struct fldCrowdObject_tag_60_t_8_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(fldCrowdObject_tag_60_t_8_t, 17);
OFFSET_ASSERT(fldCrowdObject_tag_60_t_8_t, unk0, 0);
OFFSET_ASSERT(fldCrowdObject_tag_60_t_8_t, unk10, 16);

/// Size 0x18.
struct fldCrowdObject_tag_8_t
{
    u8 unk0[8]; ///< 0x0
    f32 scale; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pData; ///< 0x10
};
SIZE_ASSERT(fldCrowdObject_tag_8_t, 24);
OFFSET_ASSERT(fldCrowdObject_tag_8_t, unk0, 0);
OFFSET_ASSERT(fldCrowdObject_tag_8_t, scale, 8);
OFFSET_ASSERT(fldCrowdObject_tag_8_t, unkc, 12);
OFFSET_ASSERT(fldCrowdObject_tag_8_t, pData, 16);

/// Size 0x2.
typedef struct fldCrowdUnitActive_tag
{
    u8 unk0[1]; ///< 0x0
    u8 active; ///< 0x1
} fldCrowdUnitActive;
SIZE_ASSERT(fldCrowdUnitActive, 2);
OFFSET_ASSERT(fldCrowdUnitActive, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitActive, active, 1);

/// Size 0x68.
typedef struct fldCrowdUnitAlpha_tag
{
    s32 flags; ///< 0x0
    s32 num; ///< 0x4
    u8 unk8[88]; ///< 0x8
    fldCrowdUnitSlot *pData; ///< 0x60
} fldCrowdUnitAlpha;
SIZE_ASSERT(fldCrowdUnitAlpha, 104);
OFFSET_ASSERT(fldCrowdUnitAlpha, flags, 0);
OFFSET_ASSERT(fldCrowdUnitAlpha, num, 4);
OFFSET_ASSERT(fldCrowdUnitAlpha, unk8, 8);
OFFSET_ASSERT(fldCrowdUnitAlpha, pData, 96);

/// Size 0x80.
typedef struct fldCrowdUnitAnimState_tag
{
    s32 flags; ///< 0x0
    s32 num; ///< 0x4
    s64 pData; ///< 0x8
    u8 unk10[32]; ///< 0x10
    s64 unk30; ///< 0x30
    u8 unk38[40]; ///< 0x38
    s64 pBase; ///< 0x60
    u8 unk68[8]; ///< 0x68
    s32 state; ///< 0x70
    s32 value; ///< 0x74
    s32 mode; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
} fldCrowdUnitAnimState;
SIZE_ASSERT(fldCrowdUnitAnimState, 128);
OFFSET_ASSERT(fldCrowdUnitAnimState, flags, 0);
OFFSET_ASSERT(fldCrowdUnitAnimState, num, 4);
OFFSET_ASSERT(fldCrowdUnitAnimState, pData, 8);
OFFSET_ASSERT(fldCrowdUnitAnimState, unk10, 16);
OFFSET_ASSERT(fldCrowdUnitAnimState, unk30, 48);
OFFSET_ASSERT(fldCrowdUnitAnimState, unk38, 56);
OFFSET_ASSERT(fldCrowdUnitAnimState, pBase, 96);
OFFSET_ASSERT(fldCrowdUnitAnimState, unk68, 104);
OFFSET_ASSERT(fldCrowdUnitAnimState, state, 112);
OFFSET_ASSERT(fldCrowdUnitAnimState, value, 116);
OFFSET_ASSERT(fldCrowdUnitAnimState, mode, 120);
OFFSET_ASSERT(fldCrowdUnitAnimState, unk7c, 124);

/// Size 0x68.
typedef struct fldCrowdUnitBase_tag
{
    s32 flags; ///< 0x0
    s32 limit; ///< 0x4
    u8 unk8[88]; ///< 0x8
    s64 pUnits; ///< 0x60
} fldCrowdUnitBase;
SIZE_ASSERT(fldCrowdUnitBase, 104);
OFFSET_ASSERT(fldCrowdUnitBase, flags, 0);
OFFSET_ASSERT(fldCrowdUnitBase, limit, 4);
OFFSET_ASSERT(fldCrowdUnitBase, unk8, 8);
OFFSET_ASSERT(fldCrowdUnitBase, pUnits, 96);

/// Size 0xD0.
typedef struct fldCrowdUnitElemBuf_tag
{
    s64 slotA; ///< 0x0
    s64 slotB; ///< 0x8
    s64 slotC; ///< 0x10
    s64 slotD; ///< 0x18
    s64 slotE; ///< 0x20
    s64 slotF; ///< 0x28
    s64 slotG; ///< 0x30
    s64 slotH; ///< 0x38
    s64 slotI; ///< 0x40
    s64 slotJ; ///< 0x48
    s64 slotK; ///< 0x50
    s64 slotL; ///< 0x58
    s64 slotM; ///< 0x60
    s64 unk68; ///< 0x68
    s64 unk70; ///< 0x70
    s64 unk78; ///< 0x78
    s64 unk80; ///< 0x80
    s64 unk88; ///< 0x88
    s64 unk90; ///< 0x90
    s64 unk98; ///< 0x98
    s64 unka0; ///< 0xA0
    s64 unka8; ///< 0xA8
    s64 unkb0; ///< 0xB0
    s64 unkb8; ///< 0xB8
    s64 unkc0; ///< 0xC0
    s64 unkc8; ///< 0xC8
} fldCrowdUnitElemBuf;
SIZE_ASSERT(fldCrowdUnitElemBuf, 208);
OFFSET_ASSERT(fldCrowdUnitElemBuf, slotA, 0);
OFFSET_ASSERT(fldCrowdUnitElemBuf, slotB, 8);
OFFSET_ASSERT(fldCrowdUnitElemBuf, slotC, 16);
OFFSET_ASSERT(fldCrowdUnitElemBuf, slotD, 24);
OFFSET_ASSERT(fldCrowdUnitElemBuf, slotE, 32);
OFFSET_ASSERT(fldCrowdUnitElemBuf, slotF, 40);
OFFSET_ASSERT(fldCrowdUnitElemBuf, slotG, 48);
OFFSET_ASSERT(fldCrowdUnitElemBuf, slotH, 56);
OFFSET_ASSERT(fldCrowdUnitElemBuf, slotI, 64);
OFFSET_ASSERT(fldCrowdUnitElemBuf, slotJ, 72);
OFFSET_ASSERT(fldCrowdUnitElemBuf, slotK, 80);
OFFSET_ASSERT(fldCrowdUnitElemBuf, slotL, 88);
OFFSET_ASSERT(fldCrowdUnitElemBuf, slotM, 96);
OFFSET_ASSERT(fldCrowdUnitElemBuf, unk68, 104);
OFFSET_ASSERT(fldCrowdUnitElemBuf, unk70, 112);
OFFSET_ASSERT(fldCrowdUnitElemBuf, unk78, 120);
OFFSET_ASSERT(fldCrowdUnitElemBuf, unk80, 128);
OFFSET_ASSERT(fldCrowdUnitElemBuf, unk88, 136);
OFFSET_ASSERT(fldCrowdUnitElemBuf, unk90, 144);
OFFSET_ASSERT(fldCrowdUnitElemBuf, unk98, 152);
OFFSET_ASSERT(fldCrowdUnitElemBuf, unka0, 160);
OFFSET_ASSERT(fldCrowdUnitElemBuf, unka8, 168);
OFFSET_ASSERT(fldCrowdUnitElemBuf, unkb0, 176);
OFFSET_ASSERT(fldCrowdUnitElemBuf, unkb8, 184);
OFFSET_ASSERT(fldCrowdUnitElemBuf, unkc0, 192);
OFFSET_ASSERT(fldCrowdUnitElemBuf, unkc8, 200);

/// Size 0x68.
typedef struct fldCrowdUnitEntry_tag
{
    u8 unk0[1]; ///< 0x0
    u8 flags; ///< 0x1
    u8 unk2[102]; ///< 0x2
} fldCrowdUnitEntry;
SIZE_ASSERT(fldCrowdUnitEntry, 104);
OFFSET_ASSERT(fldCrowdUnitEntry, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitEntry, flags, 1);
OFFSET_ASSERT(fldCrowdUnitEntry, unk2, 2);

/// Size 0x68.
typedef struct fldCrowdUnitFade_tag
{
    u8 unk0[4]; ///< 0x0
    s32 fadeCount; ///< 0x4
    u8 unk8[88]; ///< 0x8
    s64 pFades; ///< 0x60
} fldCrowdUnitFade;
SIZE_ASSERT(fldCrowdUnitFade, 104);
OFFSET_ASSERT(fldCrowdUnitFade, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitFade, fadeCount, 4);
OFFSET_ASSERT(fldCrowdUnitFade, unk8, 8);
OFFSET_ASSERT(fldCrowdUnitFade, pFades, 96);

/// Size 0x68.
typedef struct fldCrowdUnitFlagSet_tag
{
    u8 unk0[96]; ///< 0x0
    s64 pSlots; ///< 0x60
} fldCrowdUnitFlagSet;
SIZE_ASSERT(fldCrowdUnitFlagSet, 104);
OFFSET_ASSERT(fldCrowdUnitFlagSet, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitFlagSet, pSlots, 96);

/// Size 0x68.
typedef struct fldCrowdUnitGroup_tag
{
    u8 groupFlags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 groupState; ///< 0x4
    u8 unk8[88]; ///< 0x8
    s64 pItems; ///< 0x60
} fldCrowdUnitGroup;
SIZE_ASSERT(fldCrowdUnitGroup, 104);
OFFSET_ASSERT(fldCrowdUnitGroup, groupFlags, 0);
OFFSET_ASSERT(fldCrowdUnitGroup, unk1, 1);
OFFSET_ASSERT(fldCrowdUnitGroup, groupState, 4);
OFFSET_ASSERT(fldCrowdUnitGroup, unk8, 8);
OFFSET_ASSERT(fldCrowdUnitGroup, pItems, 96);

/// Size 0x68.
typedef struct fldCrowdUnitList_tag
{
    u8 unk0[96]; ///< 0x0
    fldCrowdUnitSlot *pUnits; ///< 0x60
} fldCrowdUnitList;
SIZE_ASSERT(fldCrowdUnitList, 104);
OFFSET_ASSERT(fldCrowdUnitList, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitList, pUnits, 96);

/// Size 0x68.
typedef struct fldCrowdUnitQuery_tag
{
    u8 unk0[96]; ///< 0x0
    s64 pSlots; ///< 0x60
} fldCrowdUnitQuery;
SIZE_ASSERT(fldCrowdUnitQuery, 104);
OFFSET_ASSERT(fldCrowdUnitQuery, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitQuery, pSlots, 96);

/// Size 0x68.
typedef struct fldCrowdUnitReadObject_tag
{
    s32 flags; ///< 0x0
    s32 entryCount; ///< 0x4
    s64 pBuf; ///< 0x8
    u8 unk10[16]; ///< 0x10
    s64 pNode; ///< 0x20
    u8 unk28[56]; ///< 0x28
    s64 pEntries; ///< 0x60
} fldCrowdUnitReadObject;
SIZE_ASSERT(fldCrowdUnitReadObject, 104);
OFFSET_ASSERT(fldCrowdUnitReadObject, flags, 0);
OFFSET_ASSERT(fldCrowdUnitReadObject, entryCount, 4);
OFFSET_ASSERT(fldCrowdUnitReadObject, pBuf, 8);
OFFSET_ASSERT(fldCrowdUnitReadObject, unk10, 16);
OFFSET_ASSERT(fldCrowdUnitReadObject, pNode, 32);
OFFSET_ASSERT(fldCrowdUnitReadObject, unk28, 40);
OFFSET_ASSERT(fldCrowdUnitReadObject, pEntries, 96);

/// Size 0x10.
typedef struct fldCrowdUnitReadWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pRes; ///< 0x8
} fldCrowdUnitReadWork;
SIZE_ASSERT(fldCrowdUnitReadWork, 16);
OFFSET_ASSERT(fldCrowdUnitReadWork, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitReadWork, pRes, 8);

/// Size 0x68.
typedef struct fldCrowdUnitSyncParam_tag
{
    s32 flags; ///< 0x0
    s32 num; ///< 0x4
    s64 pSlots; ///< 0x8
    u8 isActive; ///< 0x10
    u8 isVisible; ///< 0x11
    u8 isReady; ///< 0x12
    u8 isLoop; ///< 0x13
    s32 totalDay; ///< 0x14
    s32 dirty; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pNode; ///< 0x20
    u8 unk28[56]; ///< 0x28
    s64 pUnits; ///< 0x60
} fldCrowdUnitSyncParam;
SIZE_ASSERT(fldCrowdUnitSyncParam, 104);
OFFSET_ASSERT(fldCrowdUnitSyncParam, flags, 0);
OFFSET_ASSERT(fldCrowdUnitSyncParam, num, 4);
OFFSET_ASSERT(fldCrowdUnitSyncParam, pSlots, 8);
OFFSET_ASSERT(fldCrowdUnitSyncParam, isActive, 16);
OFFSET_ASSERT(fldCrowdUnitSyncParam, isVisible, 17);
OFFSET_ASSERT(fldCrowdUnitSyncParam, isReady, 18);
OFFSET_ASSERT(fldCrowdUnitSyncParam, isLoop, 19);
OFFSET_ASSERT(fldCrowdUnitSyncParam, totalDay, 20);
OFFSET_ASSERT(fldCrowdUnitSyncParam, dirty, 24);
OFFSET_ASSERT(fldCrowdUnitSyncParam, unk1c, 28);
OFFSET_ASSERT(fldCrowdUnitSyncParam, pNode, 32);
OFFSET_ASSERT(fldCrowdUnitSyncParam, unk28, 40);
OFFSET_ASSERT(fldCrowdUnitSyncParam, pUnits, 96);

/// Size 0x18.
typedef struct fldCrowdUnitTable_tag
{
    u8 unk0[4]; ///< 0x0
    s32 unitNum; ///< 0x4
    u8 unk8[8]; ///< 0x8
    appResrcItemB *pUnits; ///< 0x10
} fldCrowdUnitTable;
SIZE_ASSERT(fldCrowdUnitTable, 24);
OFFSET_ASSERT(fldCrowdUnitTable, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitTable, unitNum, 4);
OFFSET_ASSERT(fldCrowdUnitTable, unk8, 8);
OFFSET_ASSERT(fldCrowdUnitTable, pUnits, 16);

/// Size 0xC.
typedef struct fldCrowdUnitUpdateParam_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
} fldCrowdUnitUpdateParam;
SIZE_ASSERT(fldCrowdUnitUpdateParam, 12);
OFFSET_ASSERT(fldCrowdUnitUpdateParam, posX, 0);
OFFSET_ASSERT(fldCrowdUnitUpdateParam, posY, 4);
OFFSET_ASSERT(fldCrowdUnitUpdateParam, posZ, 8);

/// Size 0x68.
typedef struct fldCrowdUnitVisibility_tag
{
    s8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 unitCount; ///< 0x4
    u8 unk8[88]; ///< 0x8
    s64 pUnits; ///< 0x60
} fldCrowdUnitVisibility;
SIZE_ASSERT(fldCrowdUnitVisibility, 104);
OFFSET_ASSERT(fldCrowdUnitVisibility, flags, 0);
OFFSET_ASSERT(fldCrowdUnitVisibility, unk1, 1);
OFFSET_ASSERT(fldCrowdUnitVisibility, unitCount, 4);
OFFSET_ASSERT(fldCrowdUnitVisibility, unk8, 8);
OFFSET_ASSERT(fldCrowdUnitVisibility, pUnits, 96);

/// Size 0x68.
typedef struct fldCrowdUnit_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 objectCount; ///< 0x4
    u8 unk8[88]; ///< 0x8
    fldCrowdUnitSlot *pObjects; ///< 0x60
} fldCrowdUnit_t;
SIZE_ASSERT(fldCrowdUnit_t, 104);
OFFSET_ASSERT(fldCrowdUnit_t, flags, 0);
OFFSET_ASSERT(fldCrowdUnit_t, unk1, 1);
OFFSET_ASSERT(fldCrowdUnit_t, objectCount, 4);
OFFSET_ASSERT(fldCrowdUnit_t, unk8, 8);
OFFSET_ASSERT(fldCrowdUnit_t, pObjects, 96);

/// Size 0x50.
typedef struct fldLocalBufHolder_tag
{
    u8 unk0[72]; ///< 0x0
    void *pBuf; ///< 0x48
} fldLocalBufHolder;
SIZE_ASSERT(fldLocalBufHolder, 80);
OFFSET_ASSERT(fldLocalBufHolder, unk0, 0);
OFFSET_ASSERT(fldLocalBufHolder, pBuf, 72);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldCrowdUnitCheckIdOverlap(s64 id1, s64 id2);
s32 fldCrowdUnitListGetState(fldCrowdLayoutSource *pSource);
f32 fldCrowdUnitListGetRangeX(fldCrowdLayoutSource *a0);
f32 fldCrowdUnitListGetRangeY(fldCrowdLayoutSource *a0);
void fldCrowdUnitElemStableSort(char *a0, char *a1, s64 a2, u64 a3, char *a4, s64 a5);
void fldCrowdUnitElemSortToBuf(char *a0, char *a1, s64 a2, u64 a3, char *a4);
void fldCrowdUnitElemMergeInPlace(void *a0, char *a1, char *a2, s64 a3, s64 a4, s64 a5, fldCrowdUnitElemBuf *a6, s64 a7);
void *fldCrowdUnitRead(void);
char fldCrowdUnitReadSync(fldCrowdUnitReadWork *a0, char await);
void fldCrowdUnitFree(fldCrowdUnitTable *pTable);
appResrcItemB *resrcCrowdUnitTableGetEntry(fldCrowdUnitTable *pTable, s32 index);
s32 fldCrowdUnitCreateWork(s64 a1);
s64 fldCrowdUnitCreateObject(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6);
s32 fldCrowdUnitSetupDefault(u32 *a1);
s32 fldCrowdUnitSyncModel(fldCrowdUnitSyncParam *param, u16 a1, u16 a3, appResrcUnit *unit, gfdMesh *mesh);
_VmathVector3 *fldCrowdUnitObjectGetTranslate(fldCrowdObject_t *pObject);
s32 fldCutEdit_unitUpdate(fldCrowdUnitReadObject *a0, s64 a1);
void fldCrowdUnitSetGraymobVisible(s64 a1, s64 a2, s64 a3, s64 a4);
void fldCrowdUnitSetAnim(appResrcUnit *a1, u32 a2, s32 a3);
void fldCrowdUnitAlphaUpdate(fldCrowdUnitBase *a0, s32 a1, f32 a2);
void fldCrowdUnitSetMaterialAlpha(fldCrowdUnit_t *pUnit, s32 index, f32 alpha);
s64 fldCrowdUnitDetachObject(void *a1);
s64 fldCrowdUnitObjectRead(s64 a1, s64 a2, s64 a3, s64 a4);
void fldCrowdUnitSetLoadFlag(u32 *a0, bool a1);
void fldCrowdUnitObjectAddEPL(fldCrowdObject_t *pObject, u16 major, u16 minor);
char fldCrowdUnitObjectSync(fldCrowdObject_t *pObject);
void fldCrowdUnitObjectRemove(fldCrowdObject_t *pObject);
void fldCrowdUnitObjectDetachScene(fldCrowdObject_t *pObject);
u8 *fldCrowdUnitAttachSceneNode(fldCrowdObject_t *result);
void fldCrowdUnitUpdateAnim(s32 *a1, fldCrowdUnitUpdateParam *param, long double t0, long double t1);
fldCrowdUnitVisibility *fldCrowdUnitObjectVisibleState(fldCrowdUnitVisibility *result, char a1);
void fldCrowdUnitElemSetFlag200(fldCrowdUnitFlagSet *pSet, s32 index, bool set);
void fldCrowdUnitElemSetVisible(fldCrowdUnitVisible *pUnits, s32 index, bool visible);
s32 fldCrowdUnitElemGetFlag40(fldCrowdUnitQuery *a0, s32 a1);
void fldCrowdUnitSetWait(fldCrowdObject_t *pObject, bool bWait);
s32 fldCrowdUnitGetActive(fldCrowdUnitActive *a0);
s32 fldCrowdUnitIsDisplayed(fldCrowdUnitList *a0, s32 a1);
s64 fldCrowdUnitFadeIn(s64 a1, s64 a2, s64 a3);
void fldCrowdUnitStartFade(fldCrowdUnitFade *a0, s32 a1, char a2, s32 a3);
s64 fldCrowdUnitFadeOut(s64 a1, s64 a2, s64 a3);
void fldCrowdUnitStartFadeOut(fldCrowdUnitFade *a0, s32 a1, char a2, s32 a3);
bool fldCrowdUnitGroupIsIdle(fldCrowdUnitGroup *pGroup);
void fldCrowdUnitElemStartFadeIn(fldCrowdUnit_t *a0, s32 a1, s32 a2);
void fldCrowdUnitElemStartFadeOut(fldCrowdUnit_t *a0, s32 a1, s32 a2);
void fldCrowdUnitElemSetFlag400(fldCrowdUnitFade *a0, s32 a1);
void fldCrowdUnitElemStartAlphaIn(fldCrowdUnitFade *a0, s32 a1, s32 a2);
void fldCrowdUnitElemStartAlphaOut(fldCrowdUnitFade *a0, s32 a1, s32 a2);
void fldCrowdUnitObjectSetTranslate(fldCrowdObject_t *pObject, _VmathVector3 *pPos);
void fldCrowdUnitObjectSetRotate(fldCrowdObject_t *pObject, _VmathQuat *pDir);
void fldCrowdUnitObjectSetAnimation(fldCrowdObject_t *pObject, u32 anim, f32 blend, f32 weight, u32 flags);
void fldCrowdUnitSetAnimTrack(fldCrowdUnitAnimState *a0, s32 a1, u32 a2, long double a3);
void fldCrowdUnitSetAllAlpha(fldCrowdUnitAlpha *pUnit, bool bVisible);
void fldCrowdUnitSetFlag2000(u32 *pFlags, bool set);
void fldCrowdUnitObjectSetMaterialRGB(fldCrowdObject_t *pObject, s32 index, u32 rgb);
s64 fldEPLTaskUpdate(gfdTask *a1) HIDDEN;
void fldLocalBufFree(fldLocalBufHolder *pHolder) HIDDEN;
extern u32 fldCrowdUnitDigitMask[6] HIDDEN;
extern u32 gap_list_number[11] HIDDEN;
extern u32 gap_walk_list_number[20] HIDDEN;
#ifdef __cplusplus
}
#endif
