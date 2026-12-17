#pragma once

#include "types.h"
#include "forward.h"

struct fldCrowdLayoutSource_tag
{
    u8 unk0[4];
    s32 entryCount;
    u8 unk8[4];
    f32 minRange;
    f32 maxRange;
    u8 unk14[4];
    fldCrowdUnitEntry_tag *pEntries;
};
SIZE_ASSERT(fldCrowdLayoutSource_tag, 32);
OFFSET_ASSERT(fldCrowdLayoutSource_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdLayoutSource_tag, entryCount, 4);
OFFSET_ASSERT(fldCrowdLayoutSource_tag, unk8, 8);
OFFSET_ASSERT(fldCrowdLayoutSource_tag, minRange, 12);
OFFSET_ASSERT(fldCrowdLayoutSource_tag, maxRange, 16);
OFFSET_ASSERT(fldCrowdLayoutSource_tag, unk14, 20);
OFFSET_ASSERT(fldCrowdLayoutSource_tag, pEntries, 24);

union fldCrowdObject_tag_20_u
{
    u8 b[48];
    s32 w[12];
};
SIZE_ASSERT(fldCrowdObject_tag_20_u, 48);
OFFSET_ASSERT(fldCrowdObject_tag_20_u, b, 0);
OFFSET_ASSERT(fldCrowdObject_tag_20_u, w, 0);

struct fldCrowdObject_tag
{
    s32 flags;
    s32 num;
    fldCrowdObject_tag_8_t *pUnit;
    void *pRootNode;
    u8 unk18[8];
    fldCrowdObject_tag_20_u cylinder;
    void *pElem;
    void *icnRes;
    fldCrowdObject_tag_60_t *pSndAppPlayer;
    s32 snd_play_cueid;
    f32 snd_interior;
    f32 snd_exterior;
    u8 snd_play_state;
    u8 unk75[11];
    u8 unk80[8];
};
SIZE_ASSERT(fldCrowdObject_tag, 136);
OFFSET_ASSERT(fldCrowdObject_tag, flags, 0);
OFFSET_ASSERT(fldCrowdObject_tag, num, 4);
OFFSET_ASSERT(fldCrowdObject_tag, pUnit, 8);
OFFSET_ASSERT(fldCrowdObject_tag, pRootNode, 16);
OFFSET_ASSERT(fldCrowdObject_tag, unk18, 24);
OFFSET_ASSERT(fldCrowdObject_tag, cylinder, 32);
OFFSET_ASSERT(fldCrowdObject_tag, pElem, 80);
OFFSET_ASSERT(fldCrowdObject_tag, icnRes, 88);
OFFSET_ASSERT(fldCrowdObject_tag, pSndAppPlayer, 96);
OFFSET_ASSERT(fldCrowdObject_tag, snd_play_cueid, 104);
OFFSET_ASSERT(fldCrowdObject_tag, snd_interior, 108);
OFFSET_ASSERT(fldCrowdObject_tag, snd_exterior, 112);
OFFSET_ASSERT(fldCrowdObject_tag, snd_play_state, 116);
OFFSET_ASSERT(fldCrowdObject_tag, unk75, 117);
OFFSET_ASSERT(fldCrowdObject_tag, unk80, 128);

struct fldCrowdObject_tag_60_t
{
    u8 unk0[8];
    fldCrowdObject_tag_60_t_8_t *unk8;
    fldCrowdObject_tag_60_t_10_t *pParts;
};
SIZE_ASSERT(fldCrowdObject_tag_60_t, 24);
OFFSET_ASSERT(fldCrowdObject_tag_60_t, unk0, 0);
OFFSET_ASSERT(fldCrowdObject_tag_60_t, unk8, 8);
OFFSET_ASSERT(fldCrowdObject_tag_60_t, pParts, 16);

struct fldCrowdObject_tag_60_t_10_t
{
    u8 unk0[16];
    u8 flags;
};
SIZE_ASSERT(fldCrowdObject_tag_60_t_10_t, 17);
OFFSET_ASSERT(fldCrowdObject_tag_60_t_10_t, unk0, 0);
OFFSET_ASSERT(fldCrowdObject_tag_60_t_10_t, flags, 16);

struct fldCrowdObject_tag_60_t_8_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldCrowdObject_tag_60_t_8_t, 17);
OFFSET_ASSERT(fldCrowdObject_tag_60_t_8_t, unk0, 0);
OFFSET_ASSERT(fldCrowdObject_tag_60_t_8_t, unk10, 16);

struct fldCrowdObject_tag_8_t
{
    u8 unk0[16];
    s64 pData;
};
SIZE_ASSERT(fldCrowdObject_tag_8_t, 24);
OFFSET_ASSERT(fldCrowdObject_tag_8_t, unk0, 0);
OFFSET_ASSERT(fldCrowdObject_tag_8_t, pData, 16);

struct fldCrowdUnitActive_tag
{
    u8 unk0[1];
    u8 active;
};
SIZE_ASSERT(fldCrowdUnitActive_tag, 2);
OFFSET_ASSERT(fldCrowdUnitActive_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitActive_tag, active, 1);

struct fldCrowdUnitAlpha_tag
{
    s32 flags;
    s32 num;
    u8 unk8[88];
    s64 pData;
};
SIZE_ASSERT(fldCrowdUnitAlpha_tag, 104);
OFFSET_ASSERT(fldCrowdUnitAlpha_tag, flags, 0);
OFFSET_ASSERT(fldCrowdUnitAlpha_tag, num, 4);
OFFSET_ASSERT(fldCrowdUnitAlpha_tag, unk8, 8);
OFFSET_ASSERT(fldCrowdUnitAlpha_tag, pData, 96);

struct fldCrowdUnitAnimState_tag
{
    u8 unk0[4];
    s32 num;
    u8 unk8[40];
    s64 unk30;
    u8 unk38[56];
    s32 state;
    s32 value;
    s32 mode;
    u8 unk7c[4];
};
SIZE_ASSERT(fldCrowdUnitAnimState_tag, 128);
OFFSET_ASSERT(fldCrowdUnitAnimState_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitAnimState_tag, num, 4);
OFFSET_ASSERT(fldCrowdUnitAnimState_tag, unk8, 8);
OFFSET_ASSERT(fldCrowdUnitAnimState_tag, unk30, 48);
OFFSET_ASSERT(fldCrowdUnitAnimState_tag, unk38, 56);
OFFSET_ASSERT(fldCrowdUnitAnimState_tag, state, 112);
OFFSET_ASSERT(fldCrowdUnitAnimState_tag, value, 116);
OFFSET_ASSERT(fldCrowdUnitAnimState_tag, mode, 120);
OFFSET_ASSERT(fldCrowdUnitAnimState_tag, unk7c, 124);

struct fldCrowdUnitBase_tag
{
    s32 flags;
    s32 limit;
    u8 unk8[88];
    s64 pUnits;
};
SIZE_ASSERT(fldCrowdUnitBase_tag, 104);
OFFSET_ASSERT(fldCrowdUnitBase_tag, flags, 0);
OFFSET_ASSERT(fldCrowdUnitBase_tag, limit, 4);
OFFSET_ASSERT(fldCrowdUnitBase_tag, unk8, 8);
OFFSET_ASSERT(fldCrowdUnitBase_tag, pUnits, 96);

struct fldCrowdUnitElemBuf_tag
{
    s64 slotA;
    s64 slotB;
    s64 slotC;
    s64 slotD;
    s64 slotE;
    s64 slotF;
    s64 slotG;
    s64 slotH;
    s64 slotI;
    s64 slotJ;
    s64 slotK;
    s64 slotL;
    s64 slotM;
    s64 unk68;
    s64 unk70;
    s64 unk78;
    s64 unk80;
    s64 unk88;
    s64 unk90;
    s64 unk98;
    s64 unka0;
    s64 unka8;
    s64 unkb0;
    s64 unkb8;
    s64 unkc0;
    s64 unkc8;
};
SIZE_ASSERT(fldCrowdUnitElemBuf_tag, 208);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, slotA, 0);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, slotB, 8);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, slotC, 16);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, slotD, 24);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, slotE, 32);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, slotF, 40);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, slotG, 48);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, slotH, 56);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, slotI, 64);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, slotJ, 72);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, slotK, 80);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, slotL, 88);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, slotM, 96);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, unk68, 104);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, unk70, 112);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, unk78, 120);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, unk80, 128);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, unk88, 136);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, unk90, 144);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, unk98, 152);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, unka0, 160);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, unka8, 168);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, unkb0, 176);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, unkb8, 184);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, unkc0, 192);
OFFSET_ASSERT(fldCrowdUnitElemBuf_tag, unkc8, 200);

struct fldCrowdUnitEntry_tag
{
    u8 unk0[1];
    u8 flags;
};
SIZE_ASSERT(fldCrowdUnitEntry_tag, 2);
OFFSET_ASSERT(fldCrowdUnitEntry_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitEntry_tag, flags, 1);

struct fldCrowdUnitFade_tag
{
    u8 unk0[4];
    s32 fadeCount;
    u8 unk8[88];
    s64 pFades;
};
SIZE_ASSERT(fldCrowdUnitFade_tag, 104);
OFFSET_ASSERT(fldCrowdUnitFade_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitFade_tag, fadeCount, 4);
OFFSET_ASSERT(fldCrowdUnitFade_tag, unk8, 8);
OFFSET_ASSERT(fldCrowdUnitFade_tag, pFades, 96);

struct fldCrowdUnitFlagSet_tag
{
    u8 unk0[96];
    s64 pSlots;
};
SIZE_ASSERT(fldCrowdUnitFlagSet_tag, 104);
OFFSET_ASSERT(fldCrowdUnitFlagSet_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitFlagSet_tag, pSlots, 96);

struct fldCrowdUnitGroup_tag
{
    u8 groupFlags;
    u8 unk1[3];
    s32 groupState;
    u8 unk8[88];
    s64 pItems;
};
SIZE_ASSERT(fldCrowdUnitGroup_tag, 104);
OFFSET_ASSERT(fldCrowdUnitGroup_tag, groupFlags, 0);
OFFSET_ASSERT(fldCrowdUnitGroup_tag, unk1, 1);
OFFSET_ASSERT(fldCrowdUnitGroup_tag, groupState, 4);
OFFSET_ASSERT(fldCrowdUnitGroup_tag, unk8, 8);
OFFSET_ASSERT(fldCrowdUnitGroup_tag, pItems, 96);

struct fldCrowdUnitList_tag
{
    u8 unk0[96];
    s64 pUnits;
};
SIZE_ASSERT(fldCrowdUnitList_tag, 104);
OFFSET_ASSERT(fldCrowdUnitList_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitList_tag, pUnits, 96);

struct fldCrowdUnitQuery_tag
{
    u8 unk0[96];
    s64 pSlots;
};
SIZE_ASSERT(fldCrowdUnitQuery_tag, 104);
OFFSET_ASSERT(fldCrowdUnitQuery_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitQuery_tag, pSlots, 96);

struct fldCrowdUnitReadObject_tag
{
    s32 flags;
    s32 entryCount;
    s64 pBuf;
    u8 unk10[16];
    s64 pNode;
    u8 unk28[56];
    s64 pEntries;
};
SIZE_ASSERT(fldCrowdUnitReadObject_tag, 104);
OFFSET_ASSERT(fldCrowdUnitReadObject_tag, flags, 0);
OFFSET_ASSERT(fldCrowdUnitReadObject_tag, entryCount, 4);
OFFSET_ASSERT(fldCrowdUnitReadObject_tag, pBuf, 8);
OFFSET_ASSERT(fldCrowdUnitReadObject_tag, unk10, 16);
OFFSET_ASSERT(fldCrowdUnitReadObject_tag, pNode, 32);
OFFSET_ASSERT(fldCrowdUnitReadObject_tag, unk28, 40);
OFFSET_ASSERT(fldCrowdUnitReadObject_tag, pEntries, 96);

struct fldCrowdUnitReadWork_tag
{
    u8 unk0[8];
    s64 pRes;
};
SIZE_ASSERT(fldCrowdUnitReadWork_tag, 16);
OFFSET_ASSERT(fldCrowdUnitReadWork_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitReadWork_tag, pRes, 8);

struct fldCrowdUnitSyncParam_tag
{
    s32 flags;
    s32 num;
    s64 pSlots;
    u8 isActive;
    u8 isVisible;
    u8 isReady;
    u8 isLoop;
    s32 totalDay;
    s32 dirty;
    u8 unk1c[4];
    s64 pNode;
    u8 unk28[56];
    s64 pUnits;
};
SIZE_ASSERT(fldCrowdUnitSyncParam_tag, 104);
OFFSET_ASSERT(fldCrowdUnitSyncParam_tag, flags, 0);
OFFSET_ASSERT(fldCrowdUnitSyncParam_tag, num, 4);
OFFSET_ASSERT(fldCrowdUnitSyncParam_tag, pSlots, 8);
OFFSET_ASSERT(fldCrowdUnitSyncParam_tag, isActive, 16);
OFFSET_ASSERT(fldCrowdUnitSyncParam_tag, isVisible, 17);
OFFSET_ASSERT(fldCrowdUnitSyncParam_tag, isReady, 18);
OFFSET_ASSERT(fldCrowdUnitSyncParam_tag, isLoop, 19);
OFFSET_ASSERT(fldCrowdUnitSyncParam_tag, totalDay, 20);
OFFSET_ASSERT(fldCrowdUnitSyncParam_tag, dirty, 24);
OFFSET_ASSERT(fldCrowdUnitSyncParam_tag, unk1c, 28);
OFFSET_ASSERT(fldCrowdUnitSyncParam_tag, pNode, 32);
OFFSET_ASSERT(fldCrowdUnitSyncParam_tag, unk28, 40);
OFFSET_ASSERT(fldCrowdUnitSyncParam_tag, pUnits, 96);

struct fldCrowdUnitTable_tag
{
    u8 unk0[4];
    s32 unitNum;
    u8 unk8[8];
    s64 pUnits;
};
SIZE_ASSERT(fldCrowdUnitTable_tag, 24);
OFFSET_ASSERT(fldCrowdUnitTable_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitTable_tag, unitNum, 4);
OFFSET_ASSERT(fldCrowdUnitTable_tag, unk8, 8);
OFFSET_ASSERT(fldCrowdUnitTable_tag, pUnits, 16);

struct fldCrowdUnitUpdateParam_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
};
SIZE_ASSERT(fldCrowdUnitUpdateParam_tag, 12);
OFFSET_ASSERT(fldCrowdUnitUpdateParam_tag, posX, 0);
OFFSET_ASSERT(fldCrowdUnitUpdateParam_tag, posY, 4);
OFFSET_ASSERT(fldCrowdUnitUpdateParam_tag, posZ, 8);

struct fldCrowdUnitVisibility_tag
{
    u8 unk0[4];
    s32 unitCount;
    u8 unk8[88];
    s64 pUnits;
};
SIZE_ASSERT(fldCrowdUnitVisibility_tag, 104);
OFFSET_ASSERT(fldCrowdUnitVisibility_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitVisibility_tag, unitCount, 4);
OFFSET_ASSERT(fldCrowdUnitVisibility_tag, unk8, 8);
OFFSET_ASSERT(fldCrowdUnitVisibility_tag, pUnits, 96);

struct fldCrowdUnit_tag
{
    u8 flags;
    u8 unk1[3];
    s32 objectCount;
    u8 unk8[88];
    s64 pObjects;
};
SIZE_ASSERT(fldCrowdUnit_tag, 104);
OFFSET_ASSERT(fldCrowdUnit_tag, flags, 0);
OFFSET_ASSERT(fldCrowdUnit_tag, unk1, 1);
OFFSET_ASSERT(fldCrowdUnit_tag, objectCount, 4);
OFFSET_ASSERT(fldCrowdUnit_tag, unk8, 8);
OFFSET_ASSERT(fldCrowdUnit_tag, pObjects, 96);

struct fldLocalBufHolder_tag
{
    u8 unk0[72];
    s64 pBuf;
};
SIZE_ASSERT(fldLocalBufHolder_tag, 80);
OFFSET_ASSERT(fldLocalBufHolder_tag, unk0, 0);
OFFSET_ASSERT(fldLocalBufHolder_tag, pBuf, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldCrowdUnitCheckIdOverlap(s64 id1, s64 id2);
s32 fldCrowdUnitListGetState(fldCrowdLayoutSource_tag *a0);
f32 fldCrowdUnitListGetRangeX(fldCrowdLayoutSource_tag *a0);
f32 fldCrowdUnitListGetRangeY(fldCrowdLayoutSource_tag *a0);
void fldCrowdUnitElemStableSort(char *a0, char *a1, s64 a2, u64 a3, char *a4, s64 a5);
void fldCrowdUnitElemSortToBuf(char *a0, char *a1, s64 a2, u64 a3, char *a4);
void fldCrowdUnitElemMergeInPlace(void *a0, char *a1, char *a2, s64 a3, s64 a4, s64 a5, fldCrowdUnitElemBuf_tag *a6, s64 a7);
void *fldCrowdUnitRead(void);
char fldCrowdUnitReadSync(fldCrowdUnitReadWork_tag *a0, char await);
void fldCrowdUnitFree(fldCrowdUnitTable_tag *a0);
s64 fldCrowdUnitCreateWork(s64 a1);
s64 fldCrowdUnitCreateObject(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6);
s64 fldCrowdUnitSetupDefault(u32 *a1);
s64 fldCrowdUnitSyncModel(fldCrowdUnitSyncParam_tag *param, u16 a1, u16 a3, appResrcUnit_tag *unit, gfdMesh_tag *mesh);
_VmathVector3 *fldCrowdUnitObjectGetTranslate(fldCrowdObject_tag *pObject);
s64 fldCutEdit_unitUpdate(fldCrowdUnitReadObject_tag *a0, s64 a1);
void fldCrowdUnitSetGraymobVisible(s64 a1, s64 a1_, s64 a3, s64 a4);
void fldCrowdUnitSetAnim(appResrcUnit_tag *a1, u32 a1_, s32 a3);
void fldCrowdUnitAlphaUpdate(fldCrowdUnitBase_tag *a0, s32 a1, f32 a2);
void fldCrowdUnitSetMaterialAlpha(fldCrowdUnit_tag *a0, s32 a1, f32 a2);
s64 fldCrowdUnitDetachObject(void *a1);
s64 fldCrowdUnitObjectRead(s64 a1, s64 a1_, s64 a3, s64 a4);
void fldCrowdUnitSetLoadFlag(u32 *a0, char a1);
void fldCrowdUnitObjectAddEPL(fldCrowdObject_tag *pObject, u16 major, u16 minor);
char fldCrowdUnitObjectSync(fldCrowdObject_tag *pObject);
void fldCrowdUnitObjectRemove(fldCrowdObject_tag *pObject);
void fldCrowdUnitObjectDetachScene(fldCrowdObject_tag *pObject);
u8 *fldCrowdUnitAttachSceneNode(fldCrowdObject_tag *result);
void fldCrowdUnitUpdateAnim(s32 *a1, fldCrowdUnitUpdateParam_tag *param, long double t0, long double t1);
fldCrowdUnitVisibility_tag *fldCrowdUnitObjectVisibleState(fldCrowdUnitVisibility_tag *result, char a1);
void fldCrowdUnitElemSetFlag200(fldCrowdUnitFlagSet_tag *a0, s32 a1, char a2);
void fldCrowdUnitElemSetVisible(fldCrowdUnitVisible_tag *a0, s32 a1, char a2);
s64 fldCrowdUnitElemGetFlag40(fldCrowdUnitQuery_tag *a0, s32 a1);
void fldCrowdUnitSetWait(u32 *a0, char a1);
s64 fldCrowdUnitGetActive(fldCrowdUnitActive_tag *a0);
s64 fldCrowdUnitIsDisplayed(fldCrowdUnitList_tag *a0, s32 a1);
s64 fldCrowdUnitFadeIn(s64 a1, s64 a1_, s64 a3);
void fldCrowdUnitStartFade(fldCrowdUnitFade_tag *a0, s32 a1, char a2, s32 a3);
s64 fldCrowdUnitFadeOut(s64 a1, s64 a1_, s64 a3);
void fldCrowdUnitStartFadeOut(fldCrowdUnitFade_tag *a0, s32 a1, char a2, s32 a3);
bool fldCrowdUnitGroupIsIdle(fldCrowdUnitGroup_tag *a0);
void fldCrowdUnitElemStartFadeIn(fldCrowdUnit_tag *a0, s32 a1, s32 a2);
void fldCrowdUnitElemStartFadeOut(fldCrowdUnit_tag *a0, s32 a1, s32 a2);
void fldCrowdUnitElemSetFlag400(fldCrowdUnitFade_tag *a0, s32 a1);
void fldCrowdUnitElemStartAlphaIn(fldCrowdUnitFade_tag *a0, s32 a1, s32 a2);
void fldCrowdUnitElemStartAlphaOut(fldCrowdUnitFade_tag *a0, s32 a1, s32 a2);
void fldCrowdUnitObjectSetTranslate(fldCrowdObject_tag *pObject, _VmathVector3 *pPos);
void fldCrowdUnitObjectSetRotate(fldCrowdObject_tag *pObject, _VmathQuat *pDir);
void fldCrowdUnitObjectSetAnimation(fldCrowdObject_tag *pObject, u32 anim, f32 blend, f32 weight, u32 flags);
void fldCrowdUnitSetAnimTrack(fldCrowdUnitAnimState_tag *a0, s32 a1, u32 a2, long double a3);
void fldCrowdUnitSetAllAlpha(fldCrowdUnitAlpha_tag *a0, char a1);
void fldCrowdUnitSetFlag2000(u32 *a0, char a1);
void fldCrowdUnitObjectSetMaterialRGB(fldCrowdObject_tag *pObject, s32 index, u32 rgb);
s64 fldEPLTaskUpdate(gfdTask_tag *a1);
void fldLocalBufFree(fldLocalBufHolder_tag *a0);
#ifdef __cplusplus
}
#endif
