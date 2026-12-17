#pragma once

#include "types.h"
#include "forward.h"

struct fldAnimWork_tag
{
    u8 unk0[12];
    s32 flags;
};
SIZE_ASSERT(fldAnimWork_tag, 16);
OFFSET_ASSERT(fldAnimWork_tag, unk0, 0);
OFFSET_ASSERT(fldAnimWork_tag, flags, 12);

struct fldMissionListAddView_tag
{
    u8 unk0[8];
    s32 mode;
    u8 flags;
    u8 unkd[59];
    s64 pMissionData;
    u8 unk50[376];
    s32 entryFlagsFirst;
    s32 entryIdFirst;
    u8 unk1d0[272];
    s32 entryFlagsSecond;
    s32 entryIdSecond;
    u8 unk2e8[272];
    s32 entryFlagsThird;
    s32 entryIdThird;
    u8 unk400[272];
    s32 entryFlagsFourth;
    s32 entryIdFourth;
    u8 unk518[272];
    s32 entryFlagsFifth;
    s32 entryIdFifth;
    u8 unk630[272];
    s32 entryFlagsSixth;
    s32 entryIdSixth;
};
SIZE_ASSERT(fldMissionListAddView_tag, 1864);
OFFSET_ASSERT(fldMissionListAddView_tag, unk0, 0);
OFFSET_ASSERT(fldMissionListAddView_tag, mode, 8);
OFFSET_ASSERT(fldMissionListAddView_tag, flags, 12);
OFFSET_ASSERT(fldMissionListAddView_tag, unkd, 13);
OFFSET_ASSERT(fldMissionListAddView_tag, pMissionData, 72);
OFFSET_ASSERT(fldMissionListAddView_tag, unk50, 80);
OFFSET_ASSERT(fldMissionListAddView_tag, entryFlagsFirst, 456);
OFFSET_ASSERT(fldMissionListAddView_tag, entryIdFirst, 460);
OFFSET_ASSERT(fldMissionListAddView_tag, unk1d0, 464);
OFFSET_ASSERT(fldMissionListAddView_tag, entryFlagsSecond, 736);
OFFSET_ASSERT(fldMissionListAddView_tag, entryIdSecond, 740);
OFFSET_ASSERT(fldMissionListAddView_tag, unk2e8, 744);
OFFSET_ASSERT(fldMissionListAddView_tag, entryFlagsThird, 1016);
OFFSET_ASSERT(fldMissionListAddView_tag, entryIdThird, 1020);
OFFSET_ASSERT(fldMissionListAddView_tag, unk400, 1024);
OFFSET_ASSERT(fldMissionListAddView_tag, entryFlagsFourth, 1296);
OFFSET_ASSERT(fldMissionListAddView_tag, entryIdFourth, 1300);
OFFSET_ASSERT(fldMissionListAddView_tag, unk518, 1304);
OFFSET_ASSERT(fldMissionListAddView_tag, entryFlagsFifth, 1576);
OFFSET_ASSERT(fldMissionListAddView_tag, entryIdFifth, 1580);
OFFSET_ASSERT(fldMissionListAddView_tag, unk630, 1584);
OFFSET_ASSERT(fldMissionListAddView_tag, entryFlagsSixth, 1856);
OFFSET_ASSERT(fldMissionListAddView_tag, entryIdSixth, 1860);

struct fldMissionListPanelRef_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fldMissionListPanelRef_tag, 80);
OFFSET_ASSERT(fldMissionListPanelRef_tag, unk0, 0);
OFFSET_ASSERT(fldMissionListPanelRef_tag, pWork, 72);

struct fldMissionListRemoveView_tag
{
    u8 unk0[12];
    s32 flags;
    u8 unk10[440];
    s32 slotFlags;
    s32 slotId;
    u8 unk1d0[272];
    s32 rowFlags;
    s32 rowId;
    u8 unk2e8[272];
    s32 cellFlags;
    s32 cellId;
    u8 unk400[272];
    s32 itemFlags;
    s32 itemId;
    u8 unk518[272];
    s32 groupFlags;
    s32 groupId;
    u8 unk630[272];
    s32 pageFlags;
    s32 pageId;
    u8 unk748[416];
    s64 pPanel;
};
SIZE_ASSERT(fldMissionListRemoveView_tag, 2288);
OFFSET_ASSERT(fldMissionListRemoveView_tag, unk0, 0);
OFFSET_ASSERT(fldMissionListRemoveView_tag, flags, 12);
OFFSET_ASSERT(fldMissionListRemoveView_tag, unk10, 16);
OFFSET_ASSERT(fldMissionListRemoveView_tag, slotFlags, 456);
OFFSET_ASSERT(fldMissionListRemoveView_tag, slotId, 460);
OFFSET_ASSERT(fldMissionListRemoveView_tag, unk1d0, 464);
OFFSET_ASSERT(fldMissionListRemoveView_tag, rowFlags, 736);
OFFSET_ASSERT(fldMissionListRemoveView_tag, rowId, 740);
OFFSET_ASSERT(fldMissionListRemoveView_tag, unk2e8, 744);
OFFSET_ASSERT(fldMissionListRemoveView_tag, cellFlags, 1016);
OFFSET_ASSERT(fldMissionListRemoveView_tag, cellId, 1020);
OFFSET_ASSERT(fldMissionListRemoveView_tag, unk400, 1024);
OFFSET_ASSERT(fldMissionListRemoveView_tag, itemFlags, 1296);
OFFSET_ASSERT(fldMissionListRemoveView_tag, itemId, 1300);
OFFSET_ASSERT(fldMissionListRemoveView_tag, unk518, 1304);
OFFSET_ASSERT(fldMissionListRemoveView_tag, groupFlags, 1576);
OFFSET_ASSERT(fldMissionListRemoveView_tag, groupId, 1580);
OFFSET_ASSERT(fldMissionListRemoveView_tag, unk630, 1584);
OFFSET_ASSERT(fldMissionListRemoveView_tag, pageFlags, 1856);
OFFSET_ASSERT(fldMissionListRemoveView_tag, pageId, 1860);
OFFSET_ASSERT(fldMissionListRemoveView_tag, unk748, 1864);
OFFSET_ASSERT(fldMissionListRemoveView_tag, pPanel, 2280);

struct fldMissionListWork_tag
{
    u8 unk0[8];
    s32 mode;
    u8 flags[268];
    s64 scaleX;
    s32 animTime;
    u8 pad_124[4];
    s64 scaleY;
    s32 offsetX;
    u8 pad_134[4];
    s64 offsetY;
    s64 unk138;
    u8 unk140[8];
    s32 speed;
    u8 pad_154[4];
    s64 unk14c;
    s64 unk154;
    u8 unk15c[12];
    u8 pad_174[4];
    s64 zoomX;
    s64 zoomY;
    s64 depth;
    s64 velX;
    s64 accX;
    u8 unk190[24];
    s32 unk1a8;
    u8 unk1ac[28];
    s32 unk1c8;
    u8 unk1cc[204];
    f32 homeX;
    u8 unk29c[8];
    f32 unk2a4;
    f32 unk2a8;
    u8 unk2ac[52];
    s32 unk2e0;
    u8 unk2e4[204];
    f32 homeY;
    u8 unk3b4[8];
    f32 unk3bc;
    f32 unk3c0;
    u8 unk3c4[52];
    s32 unk3f8;
    u8 unk3fc[204];
    f32 targetX;
    u8 unk4cc[8];
    f32 unk4d4;
    f32 unk4d8;
    u8 unk4dc[52];
    s32 unk510;
    u8 unk514[204];
    f32 targetY;
    u8 unk5e4[8];
    f32 unk5ec;
    f32 unk5f0;
    u8 unk5f4[52];
    s32 unk628;
    u8 unk62c[204];
    f32 ctrlX;
    u8 unk6fc[8];
    f32 unk704;
    f32 unk708;
    u8 unk70c[52];
    s32 unk740;
    u8 unk744[204];
    f32 ctrlY;
    u8 unk814[8];
    f32 unk81c;
    f32 unk820;
    u8 unk824[76];
    s32 unk870;
    u8 unk874[116];
    s64 unk8e8;
};
SIZE_ASSERT(fldMissionListWork_tag, 2304);
OFFSET_ASSERT(fldMissionListWork_tag, unk0, 0);
OFFSET_ASSERT(fldMissionListWork_tag, mode, 8);
OFFSET_ASSERT(fldMissionListWork_tag, flags, 12);
OFFSET_ASSERT(fldMissionListWork_tag, scaleX, 280);
OFFSET_ASSERT(fldMissionListWork_tag, animTime, 288);
OFFSET_ASSERT(fldMissionListWork_tag, scaleY, 296);
OFFSET_ASSERT(fldMissionListWork_tag, offsetX, 304);
OFFSET_ASSERT(fldMissionListWork_tag, offsetY, 312);
OFFSET_ASSERT(fldMissionListWork_tag, unk138, 320);
OFFSET_ASSERT(fldMissionListWork_tag, unk140, 328);
OFFSET_ASSERT(fldMissionListWork_tag, speed, 336);
OFFSET_ASSERT(fldMissionListWork_tag, unk14c, 344);
OFFSET_ASSERT(fldMissionListWork_tag, unk154, 352);
OFFSET_ASSERT(fldMissionListWork_tag, unk15c, 360);
OFFSET_ASSERT(fldMissionListWork_tag, zoomX, 376);
OFFSET_ASSERT(fldMissionListWork_tag, zoomY, 384);
OFFSET_ASSERT(fldMissionListWork_tag, depth, 392);
OFFSET_ASSERT(fldMissionListWork_tag, velX, 400);
OFFSET_ASSERT(fldMissionListWork_tag, accX, 408);
OFFSET_ASSERT(fldMissionListWork_tag, unk190, 416);
OFFSET_ASSERT(fldMissionListWork_tag, unk1a8, 440);
OFFSET_ASSERT(fldMissionListWork_tag, unk1ac, 444);
OFFSET_ASSERT(fldMissionListWork_tag, unk1c8, 472);
OFFSET_ASSERT(fldMissionListWork_tag, unk1cc, 476);
OFFSET_ASSERT(fldMissionListWork_tag, homeX, 680);
OFFSET_ASSERT(fldMissionListWork_tag, unk29c, 684);
OFFSET_ASSERT(fldMissionListWork_tag, unk2a4, 692);
OFFSET_ASSERT(fldMissionListWork_tag, unk2a8, 696);
OFFSET_ASSERT(fldMissionListWork_tag, unk2ac, 700);
OFFSET_ASSERT(fldMissionListWork_tag, unk2e0, 752);
OFFSET_ASSERT(fldMissionListWork_tag, unk2e4, 756);
OFFSET_ASSERT(fldMissionListWork_tag, homeY, 960);
OFFSET_ASSERT(fldMissionListWork_tag, unk3b4, 964);
OFFSET_ASSERT(fldMissionListWork_tag, unk3bc, 972);
OFFSET_ASSERT(fldMissionListWork_tag, unk3c0, 976);
OFFSET_ASSERT(fldMissionListWork_tag, unk3c4, 980);
OFFSET_ASSERT(fldMissionListWork_tag, unk3f8, 1032);
OFFSET_ASSERT(fldMissionListWork_tag, unk3fc, 1036);
OFFSET_ASSERT(fldMissionListWork_tag, targetX, 1240);
OFFSET_ASSERT(fldMissionListWork_tag, unk4cc, 1244);
OFFSET_ASSERT(fldMissionListWork_tag, unk4d4, 1252);
OFFSET_ASSERT(fldMissionListWork_tag, unk4d8, 1256);
OFFSET_ASSERT(fldMissionListWork_tag, unk4dc, 1260);
OFFSET_ASSERT(fldMissionListWork_tag, unk510, 1312);
OFFSET_ASSERT(fldMissionListWork_tag, unk514, 1316);
OFFSET_ASSERT(fldMissionListWork_tag, targetY, 1520);
OFFSET_ASSERT(fldMissionListWork_tag, unk5e4, 1524);
OFFSET_ASSERT(fldMissionListWork_tag, unk5ec, 1532);
OFFSET_ASSERT(fldMissionListWork_tag, unk5f0, 1536);
OFFSET_ASSERT(fldMissionListWork_tag, unk5f4, 1540);
OFFSET_ASSERT(fldMissionListWork_tag, unk628, 1592);
OFFSET_ASSERT(fldMissionListWork_tag, unk62c, 1596);
OFFSET_ASSERT(fldMissionListWork_tag, ctrlX, 1800);
OFFSET_ASSERT(fldMissionListWork_tag, unk6fc, 1804);
OFFSET_ASSERT(fldMissionListWork_tag, unk704, 1812);
OFFSET_ASSERT(fldMissionListWork_tag, unk708, 1816);
OFFSET_ASSERT(fldMissionListWork_tag, unk70c, 1820);
OFFSET_ASSERT(fldMissionListWork_tag, unk740, 1872);
OFFSET_ASSERT(fldMissionListWork_tag, unk744, 1876);
OFFSET_ASSERT(fldMissionListWork_tag, ctrlY, 2080);
OFFSET_ASSERT(fldMissionListWork_tag, unk814, 2084);
OFFSET_ASSERT(fldMissionListWork_tag, unk81c, 2092);
OFFSET_ASSERT(fldMissionListWork_tag, unk820, 2096);
OFFSET_ASSERT(fldMissionListWork_tag, unk824, 2100);
OFFSET_ASSERT(fldMissionListWork_tag, unk870, 2176);
OFFSET_ASSERT(fldMissionListWork_tag, unk874, 2180);
OFFSET_ASSERT(fldMissionListWork_tag, unk8e8, 2296);

struct fldPanelMissionListToggle_tag
{
    u8 unk0[72];
    s64 pSession;
};
SIZE_ASSERT(fldPanelMissionListToggle_tag, 80);
OFFSET_ASSERT(fldPanelMissionListToggle_tag, unk0, 0);
OFFSET_ASSERT(fldPanelMissionListToggle_tag, pSession, 72);

struct fldPanelMissionList_tag
{
    u8 unk0[72];
    fldPanelStateWork_tag *pWork;
};
SIZE_ASSERT(fldPanelMissionList_tag, 80);
OFFSET_ASSERT(fldPanelMissionList_tag, unk0, 0);
OFFSET_ASSERT(fldPanelMissionList_tag, pWork, 72);

struct fldPanelStateWork_tag
{
    u8 unk0[12];
    u8 flags;
};
SIZE_ASSERT(fldPanelStateWork_tag, 13);
OFFSET_ASSERT(fldPanelStateWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelStateWork_tag, flags, 12);

struct fldSlideState_tag
{
    u8 unk0[12];
    s32 phase;
    u8 unk10[2120];
    f32 slidePos;
    f32 slideVel;
    f32 offset;
    f32 speed;
    f32 accel;
    f32 vel;
    u8 unk870[52];
    f32 delayTimer;
    u8 enabled;
    u8 pad_8a9[3];
};
SIZE_ASSERT(fldSlideState_tag, 2220);
OFFSET_ASSERT(fldSlideState_tag, unk0, 0);
OFFSET_ASSERT(fldSlideState_tag, phase, 12);
OFFSET_ASSERT(fldSlideState_tag, unk10, 16);
OFFSET_ASSERT(fldSlideState_tag, slidePos, 2136);
OFFSET_ASSERT(fldSlideState_tag, slideVel, 2140);
OFFSET_ASSERT(fldSlideState_tag, offset, 2144);
OFFSET_ASSERT(fldSlideState_tag, speed, 2148);
OFFSET_ASSERT(fldSlideState_tag, accel, 2152);
OFFSET_ASSERT(fldSlideState_tag, vel, 2156);
OFFSET_ASSERT(fldSlideState_tag, unk870, 2160);
OFFSET_ASSERT(fldSlideState_tag, delayTimer, 2212);
OFFSET_ASSERT(fldSlideState_tag, enabled, 2216);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldMissionListIsFinished(void);
s64 fldMissionListGetEntryCount(void);
s64 fldMissionListIsVisible(void);
s64 fldMissionListPanelIsVisible(fldPanelMissionList_tag *a0);
void fldMissionListSetVisible(s64 a1);
void fldMissionListPanelSetVisible(fldPanelMissionList_tag *a0, char a1);
void fldMissionListSetFadeActive(s64 a0);
void fldMissionListPanelOpen(fldPanelMissionList_tag *a0);
void fldMissionListPanelSetActive(fldPanelMissionList_tag *a0, char a1);
void fldMissionListEntryStartEnter(fldPanelMissionList_tag *a0, s32 a1, f32 a2);
void fldMissionListEntryStartExit(fldMissionListPanelRef_tag *a0, s32 a1, f32 a2);
s64 fldMissionListEntryAddEnter(fldPanelMissionList_tag *a0, s64 a1);
s64 fldMissionListEntryAdd(fldMissionListAddView_tag *a0, s32 a1);
s64 fldMissionListEntryRemove(fldMissionListRemoveView_tag *a0, s64 a1);
s64 fldIsStateFlagSet(fldPanelMissionList_tag *a0);
s64 fldToggleMode(fldPanelMissionListToggle_tag *a0);
void fldUpdateSlideFade(fldSlideState_tag *a0, f32 a1);
void fldMissionListPanelUpdateAnim(fldMissionListWork_tag *a0, f32 a1);
s64 fldUpdateEntryAnims(fldAnimWork_tag *a0, f32 a1);
void fldMissionListEntryUpdateAnim(void **a1, f32 a1_);
#ifdef __cplusplus
}
#endif
