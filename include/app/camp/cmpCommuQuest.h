#pragma once

#include "types.h"
#include "forward.h"

struct cmpCommuBurst_tag
{
    u8 unk0[1044];
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    s32 rotTime;
    f32 velX;
    f32 velY;
    f32 velZ;
    s32 velTime;
    f32 frameIndex;
    f32 sizeX;
    f32 sizeY;
    s32 sizeTime;
    f32 baseFrame;
    f32 baseX;
    f32 baseY;
    u8 unk45c[4];
    s16 burstState;
    u8 unk462[18];
    f32 itemCount;
    f32 itemTotal;
    f32 itemLeft;
    f32 srcOriginX;
    f32 srcOriginY;
    f32 srcSizeX;
    f32 srcSizeY;
    f32 dstOriginX;
    f32 dstOriginY;
    f32 dstSizeX;
    f32 dstSizeY;
    f32 endOriginX;
    f32 endOriginY;
    f32 endSizeX;
    f32 endSizeY;
    f32 goalOriginX;
    f32 goalOriginY;
    f32 goalSizeX;
    f32 goalSizeY;
    f32 clipOriginX;
    f32 clipOriginY;
    f32 clipSizeX;
    f32 clipSizeY;
    f32 pivotX;
    f32 pivotY;
    f32 pivotW;
    f32 pivotH;
    s64 pBurstRef;
    u8 unk4e8[7736];
    s64 unk2320;
};
SIZE_ASSERT(cmpCommuBurst_tag, 9000);
OFFSET_ASSERT(cmpCommuBurst_tag, unk0, 0);
OFFSET_ASSERT(cmpCommuBurst_tag, posX, 1044);
OFFSET_ASSERT(cmpCommuBurst_tag, posY, 1048);
OFFSET_ASSERT(cmpCommuBurst_tag, posZ, 1052);
OFFSET_ASSERT(cmpCommuBurst_tag, rotX, 1056);
OFFSET_ASSERT(cmpCommuBurst_tag, rotY, 1060);
OFFSET_ASSERT(cmpCommuBurst_tag, rotZ, 1064);
OFFSET_ASSERT(cmpCommuBurst_tag, rotTime, 1068);
OFFSET_ASSERT(cmpCommuBurst_tag, velX, 1072);
OFFSET_ASSERT(cmpCommuBurst_tag, velY, 1076);
OFFSET_ASSERT(cmpCommuBurst_tag, velZ, 1080);
OFFSET_ASSERT(cmpCommuBurst_tag, velTime, 1084);
OFFSET_ASSERT(cmpCommuBurst_tag, frameIndex, 1088);
OFFSET_ASSERT(cmpCommuBurst_tag, sizeX, 1092);
OFFSET_ASSERT(cmpCommuBurst_tag, sizeY, 1096);
OFFSET_ASSERT(cmpCommuBurst_tag, sizeTime, 1100);
OFFSET_ASSERT(cmpCommuBurst_tag, baseFrame, 1104);
OFFSET_ASSERT(cmpCommuBurst_tag, baseX, 1108);
OFFSET_ASSERT(cmpCommuBurst_tag, baseY, 1112);
OFFSET_ASSERT(cmpCommuBurst_tag, unk45c, 1116);
OFFSET_ASSERT(cmpCommuBurst_tag, burstState, 1120);
OFFSET_ASSERT(cmpCommuBurst_tag, unk462, 1122);
OFFSET_ASSERT(cmpCommuBurst_tag, itemCount, 1140);
OFFSET_ASSERT(cmpCommuBurst_tag, itemTotal, 1144);
OFFSET_ASSERT(cmpCommuBurst_tag, itemLeft, 1148);
OFFSET_ASSERT(cmpCommuBurst_tag, srcOriginX, 1152);
OFFSET_ASSERT(cmpCommuBurst_tag, srcOriginY, 1156);
OFFSET_ASSERT(cmpCommuBurst_tag, srcSizeX, 1160);
OFFSET_ASSERT(cmpCommuBurst_tag, srcSizeY, 1164);
OFFSET_ASSERT(cmpCommuBurst_tag, dstOriginX, 1168);
OFFSET_ASSERT(cmpCommuBurst_tag, dstOriginY, 1172);
OFFSET_ASSERT(cmpCommuBurst_tag, dstSizeX, 1176);
OFFSET_ASSERT(cmpCommuBurst_tag, dstSizeY, 1180);
OFFSET_ASSERT(cmpCommuBurst_tag, endOriginX, 1184);
OFFSET_ASSERT(cmpCommuBurst_tag, endOriginY, 1188);
OFFSET_ASSERT(cmpCommuBurst_tag, endSizeX, 1192);
OFFSET_ASSERT(cmpCommuBurst_tag, endSizeY, 1196);
OFFSET_ASSERT(cmpCommuBurst_tag, goalOriginX, 1200);
OFFSET_ASSERT(cmpCommuBurst_tag, goalOriginY, 1204);
OFFSET_ASSERT(cmpCommuBurst_tag, goalSizeX, 1208);
OFFSET_ASSERT(cmpCommuBurst_tag, goalSizeY, 1212);
OFFSET_ASSERT(cmpCommuBurst_tag, clipOriginX, 1216);
OFFSET_ASSERT(cmpCommuBurst_tag, clipOriginY, 1220);
OFFSET_ASSERT(cmpCommuBurst_tag, clipSizeX, 1224);
OFFSET_ASSERT(cmpCommuBurst_tag, clipSizeY, 1228);
OFFSET_ASSERT(cmpCommuBurst_tag, pivotX, 1232);
OFFSET_ASSERT(cmpCommuBurst_tag, pivotY, 1236);
OFFSET_ASSERT(cmpCommuBurst_tag, pivotW, 1240);
OFFSET_ASSERT(cmpCommuBurst_tag, pivotH, 1244);
OFFSET_ASSERT(cmpCommuBurst_tag, pBurstRef, 1248);
OFFSET_ASSERT(cmpCommuBurst_tag, unk4e8, 1256);
OFFSET_ASSERT(cmpCommuBurst_tag, unk2320, 8992);

struct cmpCommuMotion_tag
{
    u8 unk0[1120];
    s16 moveState;
    u8 unk462[2];
    u8 pad_464[4];
    s64 unk464;
    u8 unk46c[16];
    f32 unk47c;
    u8 unk480[64];
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 velX;
    f32 velY;
    f32 velZ;
    f32 speed;
    f32 unk4dc;
    u8 pad_4e4[4];
};
SIZE_ASSERT(cmpCommuMotion_tag, 1256);
OFFSET_ASSERT(cmpCommuMotion_tag, unk0, 0);
OFFSET_ASSERT(cmpCommuMotion_tag, moveState, 1120);
OFFSET_ASSERT(cmpCommuMotion_tag, unk462, 1122);
OFFSET_ASSERT(cmpCommuMotion_tag, unk464, 1128);
OFFSET_ASSERT(cmpCommuMotion_tag, unk46c, 1136);
OFFSET_ASSERT(cmpCommuMotion_tag, unk47c, 1152);
OFFSET_ASSERT(cmpCommuMotion_tag, unk480, 1156);
OFFSET_ASSERT(cmpCommuMotion_tag, posX, 1220);
OFFSET_ASSERT(cmpCommuMotion_tag, posY, 1224);
OFFSET_ASSERT(cmpCommuMotion_tag, posZ, 1228);
OFFSET_ASSERT(cmpCommuMotion_tag, velX, 1232);
OFFSET_ASSERT(cmpCommuMotion_tag, velY, 1236);
OFFSET_ASSERT(cmpCommuMotion_tag, velZ, 1240);
OFFSET_ASSERT(cmpCommuMotion_tag, speed, 1244);
OFFSET_ASSERT(cmpCommuMotion_tag, unk4dc, 1248);

struct cmpCommuQuestListAllocSlot_tag
{
    u8 unk0[24];
    s64 pAllocFn;
};
SIZE_ASSERT(cmpCommuQuestListAllocSlot_tag, 32);
OFFSET_ASSERT(cmpCommuQuestListAllocSlot_tag, unk0, 0);
OFFSET_ASSERT(cmpCommuQuestListAllocSlot_tag, pAllocFn, 24);

struct cmpCommuQuestListAllocator_tag
{
    cmpCommuQuestListAllocSlot_tag *pSlot;
};
SIZE_ASSERT(cmpCommuQuestListAllocator_tag, 8);
OFFSET_ASSERT(cmpCommuQuestListAllocator_tag, pSlot, 0);

struct cmpCommuQuestListOwnerSlot_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(cmpCommuQuestListOwnerSlot_tag, 32);
OFFSET_ASSERT(cmpCommuQuestListOwnerSlot_tag, unk0, 0);
OFFSET_ASSERT(cmpCommuQuestListOwnerSlot_tag, unk18, 24);

struct cmpCommuQuestListOwner_tag
{
    cmpCommuQuestListOwnerSlot_tag *unk0;
};
SIZE_ASSERT(cmpCommuQuestListOwner_tag, 8);
OFFSET_ASSERT(cmpCommuQuestListOwner_tag, unk0, 0);

struct cmpCommuQuestListState_tag
{
    cmpCommuQuestListAllocator_tag *pAllocator;
    s64 unk10;
    s64 unk18;
    u8 unk20[8];
    cmpCommuQuestListOwner_tag *unk28;
    s64 unk30;
    s64 unk38;
    s64 unk40;
    s64 unk48;
    s64 unk50;
    s64 unk58;
};
SIZE_ASSERT(cmpCommuQuestListState_tag, 88);
OFFSET_ASSERT(cmpCommuQuestListState_tag, pAllocator, 0);
OFFSET_ASSERT(cmpCommuQuestListState_tag, unk10, 8);
OFFSET_ASSERT(cmpCommuQuestListState_tag, unk18, 16);
OFFSET_ASSERT(cmpCommuQuestListState_tag, unk20, 24);
OFFSET_ASSERT(cmpCommuQuestListState_tag, unk28, 32);
OFFSET_ASSERT(cmpCommuQuestListState_tag, unk30, 40);
OFFSET_ASSERT(cmpCommuQuestListState_tag, unk38, 48);
OFFSET_ASSERT(cmpCommuQuestListState_tag, unk40, 56);
OFFSET_ASSERT(cmpCommuQuestListState_tag, unk48, 64);
OFFSET_ASSERT(cmpCommuQuestListState_tag, unk50, 72);
OFFSET_ASSERT(cmpCommuQuestListState_tag, unk58, 80);

struct cmpCommuQuestListVtable_tag
{
    u32 *(*dtor)(cmpCommuQuestList_tag *);
    u32 *(*vf1)(cmpCommuQuestList_tag *);
    s64(*vf2)(cmpCommuQuestList_tag *);
};
SIZE_ASSERT(cmpCommuQuestListVtable_tag, 24);
OFFSET_ASSERT(cmpCommuQuestListVtable_tag, dtor, 0);
OFFSET_ASSERT(cmpCommuQuestListVtable_tag, vf1, 8);
OFFSET_ASSERT(cmpCommuQuestListVtable_tag, vf2, 16);

struct cmpCommuQuestListWork_tag
{
    s64 pVtbl;
    cmpCommuQuestListAllocator_tag *pAllocator;
    s64 listCount;
    s64 listCursor;
    u8 unk20[8];
    cmpCommuQuestListOwner_tag *pOwner;
    s64 pFirstItem;
    s64 pRefA;
    s64 pRefB;
    s64 pRefC;
    s64 pRefD;
    s64 pChild;
};
SIZE_ASSERT(cmpCommuQuestListWork_tag, 96);
OFFSET_ASSERT(cmpCommuQuestListWork_tag, pVtbl, 0);
OFFSET_ASSERT(cmpCommuQuestListWork_tag, pAllocator, 8);
OFFSET_ASSERT(cmpCommuQuestListWork_tag, listCount, 16);
OFFSET_ASSERT(cmpCommuQuestListWork_tag, listCursor, 24);
OFFSET_ASSERT(cmpCommuQuestListWork_tag, unk20, 32);
OFFSET_ASSERT(cmpCommuQuestListWork_tag, pOwner, 40);
OFFSET_ASSERT(cmpCommuQuestListWork_tag, pFirstItem, 48);
OFFSET_ASSERT(cmpCommuQuestListWork_tag, pRefA, 56);
OFFSET_ASSERT(cmpCommuQuestListWork_tag, pRefB, 64);
OFFSET_ASSERT(cmpCommuQuestListWork_tag, pRefC, 72);
OFFSET_ASSERT(cmpCommuQuestListWork_tag, pRefD, 80);
OFFSET_ASSERT(cmpCommuQuestListWork_tag, pChild, 88);

struct cmpCommuQuestList_tag
{
    cmpCommuQuestListVtable_tag *__vftable;
    cmpCommuQuestListState_tag fields;
};
SIZE_ASSERT(cmpCommuQuestList_tag, 96);
OFFSET_ASSERT(cmpCommuQuestList_tag, __vftable, 0);
OFFSET_ASSERT(cmpCommuQuestList_tag, fields, 8);

struct cmpCommuRequest_tag
{
    u8 unk0[32];
    u8 ready;
};
SIZE_ASSERT(cmpCommuRequest_tag, 33);
OFFSET_ASSERT(cmpCommuRequest_tag, unk0, 0);
OFFSET_ASSERT(cmpCommuRequest_tag, ready, 32);

struct cmpQuestCursor_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpQuestCursor_tag, 17);
OFFSET_ASSERT(cmpQuestCursor_tag, unk0, 0);
OFFSET_ASSERT(cmpQuestCursor_tag, unk10, 16);

struct cmpQuestMenuChildRef_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(cmpQuestMenuChildRef_tag, 24);
OFFSET_ASSERT(cmpQuestMenuChildRef_tag, unk0, 0);
OFFSET_ASSERT(cmpQuestMenuChildRef_tag, unk10, 16);

struct cmpQuestMenuChildRefs_tag
{
    cmpQuestMenuChildRef_tag *unk0;
};
SIZE_ASSERT(cmpQuestMenuChildRefs_tag, 8);
OFFSET_ASSERT(cmpQuestMenuChildRefs_tag, unk0, 0);

struct cmpQuestMenuInitParams_tag
{
    u8 unk0[12];
    s16 startIdx;
};
SIZE_ASSERT(cmpQuestMenuInitParams_tag, 14);
OFFSET_ASSERT(cmpQuestMenuInitParams_tag, unk0, 0);
OFFSET_ASSERT(cmpQuestMenuInitParams_tag, startIdx, 12);

struct cmpQuestMenuInput_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpQuestMenuInput_tag, 17);
OFFSET_ASSERT(cmpQuestMenuInput_tag, unk0, 0);
OFFSET_ASSERT(cmpQuestMenuInput_tag, unk10, 16);

struct cmpQuestMenuState_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpQuestMenuState_tag, 17);
OFFSET_ASSERT(cmpQuestMenuState_tag, unk0, 0);
OFFSET_ASSERT(cmpQuestMenuState_tag, unk10, 16);

struct cmpQuestMenu_tag
{
    u8 unk0[8];
    cmpQuestMenuChildRefs_tag *pAllocator;
    s64 unk10;
    s64 unk18;
    u8 unk20[8];
    s64 unk28;
    s64 pViewItems;
    cmpQuestCursor_tag *pCursor;
    cmpQuestMenuInput_tag *pInput;
    cmpQuestMenuState_tag *unk48;
    cmpCommuRequest_tag *pRequest;
};
SIZE_ASSERT(cmpQuestMenu_tag, 88);
OFFSET_ASSERT(cmpQuestMenu_tag, unk0, 0);
OFFSET_ASSERT(cmpQuestMenu_tag, pAllocator, 8);
OFFSET_ASSERT(cmpQuestMenu_tag, unk10, 16);
OFFSET_ASSERT(cmpQuestMenu_tag, unk18, 24);
OFFSET_ASSERT(cmpQuestMenu_tag, unk20, 32);
OFFSET_ASSERT(cmpQuestMenu_tag, unk28, 40);
OFFSET_ASSERT(cmpQuestMenu_tag, pViewItems, 48);
OFFSET_ASSERT(cmpQuestMenu_tag, pCursor, 56);
OFFSET_ASSERT(cmpQuestMenu_tag, pInput, 64);
OFFSET_ASSERT(cmpQuestMenu_tag, unk48, 72);
OFFSET_ASSERT(cmpQuestMenu_tag, pRequest, 80);

struct cmpSwitchList_tag
{
    u8 unk0[8];
    s64 pSource;
    s64 pBindings;
    s64 count;
    u8 unk20[8];
    s64 pHandler;
    s64 pRef;
};
SIZE_ASSERT(cmpSwitchList_tag, 56);
OFFSET_ASSERT(cmpSwitchList_tag, unk0, 0);
OFFSET_ASSERT(cmpSwitchList_tag, pSource, 8);
OFFSET_ASSERT(cmpSwitchList_tag, pBindings, 16);
OFFSET_ASSERT(cmpSwitchList_tag, count, 24);
OFFSET_ASSERT(cmpSwitchList_tag, unk20, 32);
OFFSET_ASSERT(cmpSwitchList_tag, pHandler, 40);
OFFSET_ASSERT(cmpSwitchList_tag, pRef, 48);

#ifdef __cplusplus
extern "C" {
#endif
void cmpCommuQuestListInit(cmpCommuQuestListWork_tag *a0, s64 a1);
u32 *cmpCommuQuestListRelease(cmpCommuQuestListWork_tag *a0);
u32 *cmpCommuQuestListDestroy(cmpCommuQuestList_tag *a1);
u32 *cmpQuestMenuInit(s64 *a0, cmpQuestMenuInitParams_tag *a1);
s64 cmpQuestMenuSetCursor(cmpQuestMenu_tag *a0, s64 a1, s64 a2);
s64 cmpQuestMenuSetInput(cmpQuestMenu_tag *a0, s64 a1, s64 a2);
s64 cmpSwitchListSet(cmpSwitchList_tag *pList, evtSwitchEntry_tag *entries, s64 count);
s64 cmpQuestMenuDirInit(cmpQuestMenu_tag *a0);
s64 cmpQuestMenuGetInputRef(cmpQuestMenu_tag *pMenu);
s64 cmpCommuGetStateBlock(s64 a1);
u32 *cmpCommuReleaseRefs(cmpQuestMenu_tag *a0);
void cmpCommuSetChildArg(cmpQuestMenu_tag *a0, s64 a1);
bool cmpCommuIsRefFlagSet(cmpQuestMenu_tag *a0);
void cmpCommuInitBurst(cmpCommuBurst_tag *a0);
void cmpCommuSetMoveState(cmpCommuMotion_tag *a0, s16 a1, s16 a2);
#ifdef __cplusplus
}
#endif
