#pragma once

#include "types.h"
#include "forward.h"

struct appTitleSaveLoadSeq_tag
{
    u8 unk0[16];
    s32 state;
    u8 unk14[4];
    s64 pSlotHandle;
    s64 pReadTask;
    s32 slotIndex;
    s32 slotNo;
    u8 unk30[8];
    s64 spdPlayer;
    s32 unk40;
    u8 unk44[12];
    s64 unk50;
    s32 unk58;
    u8 unk5c[12];
    s64 unk68;
    s64 unk70;
    s32 unk78;
    u8 unk7c[268];
    s64 unk188;
    s64 unk190;
    u8 unk198[16];
    s64 unk1a8;
    u8 unk1b0[4];
    s32 unk1b4;
    s64 unk1b8;
    s64 unk1c0;
    s32 unk1c8;
    u8 unk1cc[4];
    s64 unk1d0;
    u8 unk1d8[2404];
    s32 unkb3c;
    s32 unkb40;
    f32 unkb44;
    s32 unkb48;
    s32 unkb4c;
    s32 unkb50;
    u8 unkb54[12];
    s64 unkb60;
    u8 unkb68[16];
    s64 unkb78;
    s64 unkb80;
    s64 unkb88;
    u8 unkb90[40];
    s64 unkbb8;
    f32 timer;
    u8 unkbc4[4];
    s64 pPakFile;
    s64 pSprHandle;
};
SIZE_ASSERT(appTitleSaveLoadSeq_tag, 3032);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk0, 0);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, state, 16);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk14, 20);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, pSlotHandle, 24);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, pReadTask, 32);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, slotIndex, 40);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, slotNo, 44);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk30, 48);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, spdPlayer, 56);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk40, 64);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk44, 68);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk50, 80);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk58, 88);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk5c, 92);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk68, 104);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk70, 112);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk78, 120);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk7c, 124);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk188, 392);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk190, 400);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk198, 408);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk1a8, 424);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk1b0, 432);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk1b4, 436);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk1b8, 440);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk1c0, 448);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk1c8, 456);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk1cc, 460);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk1d0, 464);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unk1d8, 472);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unkb3c, 2876);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unkb40, 2880);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unkb44, 2884);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unkb48, 2888);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unkb4c, 2892);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unkb50, 2896);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unkb54, 2900);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unkb60, 2912);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unkb68, 2920);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unkb78, 2936);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unkb80, 2944);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unkb88, 2952);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unkb90, 2960);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unkbb8, 3000);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, timer, 3008);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, unkbc4, 3012);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, pPakFile, 3016);
OFFSET_ASSERT(appTitleSaveLoadSeq_tag, pSprHandle, 3024);

#ifdef __cplusplus
struct cmpData
{
    virtual ~cmpData();
};
#else
struct cmpData
{
    cmpData_vtbl *__vftable;
};
#endif
SIZE_ASSERT(cmpData, 8);

struct cmpData_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(cmpData_vtbl, 16);
OFFSET_ASSERT(cmpData_vtbl, dtor, 0);
OFFSET_ASSERT(cmpData_vtbl, dtor_del, 8);

struct fldNotifyWindowWork_tag
{
    u8 unk0[4];
    s32 frameNum;
    u8 unk8[452];
    s32 count;
};
SIZE_ASSERT(fldNotifyWindowWork_tag, 464);
OFFSET_ASSERT(fldNotifyWindowWork_tag, unk0, 0);
OFFSET_ASSERT(fldNotifyWindowWork_tag, frameNum, 4);
OFFSET_ASSERT(fldNotifyWindowWork_tag, unk8, 8);
OFFSET_ASSERT(fldNotifyWindowWork_tag, count, 460);

struct fldNotifyWindow_tag
{
    u8 unk0[72];
    fldNotifyWindowWork_tag *pWork;
};
SIZE_ASSERT(fldNotifyWindow_tag, 80);
OFFSET_ASSERT(fldNotifyWindow_tag, unk0, 0);
OFFSET_ASSERT(fldNotifyWindow_tag, pWork, 72);

struct fldSaveDataLoadRef_tag
{
    u8 unk0[72];
    s32 *pState;
};
SIZE_ASSERT(fldSaveDataLoadRef_tag, 80);
OFFSET_ASSERT(fldSaveDataLoadRef_tag, unk0, 0);
OFFSET_ASSERT(fldSaveDataLoadRef_tag, pState, 72);

struct fldStaffRollMenu_tag
{
    s32 mode;
    u8 unk4[436];
    s64 pSprWork;
    s64 pRectColor;
    s32 subState;
    u8 unk1cc[8];
    f32 scrollPos;
    s32 index;
    s32 isActive;
    u8 unk1e0[212];
    f32 smoothPos;
    s32 endPos;
    s32 curPos;
    u8 unk2c0[8];
    s32 frame;
    u8 unk2cc[4];
    s32 choice;
    s32 sprIdx;
    u8 unk2d8[16];
    s64 pList;
    s64 pItemList;
    f32 fadeTime;
    u8 pad_2fc[4];
};
SIZE_ASSERT(fldStaffRollMenu_tag, 768);
OFFSET_ASSERT(fldStaffRollMenu_tag, mode, 0);
OFFSET_ASSERT(fldStaffRollMenu_tag, unk4, 4);
OFFSET_ASSERT(fldStaffRollMenu_tag, pSprWork, 440);
OFFSET_ASSERT(fldStaffRollMenu_tag, pRectColor, 448);
OFFSET_ASSERT(fldStaffRollMenu_tag, subState, 456);
OFFSET_ASSERT(fldStaffRollMenu_tag, unk1cc, 460);
OFFSET_ASSERT(fldStaffRollMenu_tag, scrollPos, 468);
OFFSET_ASSERT(fldStaffRollMenu_tag, index, 472);
OFFSET_ASSERT(fldStaffRollMenu_tag, isActive, 476);
OFFSET_ASSERT(fldStaffRollMenu_tag, unk1e0, 480);
OFFSET_ASSERT(fldStaffRollMenu_tag, smoothPos, 692);
OFFSET_ASSERT(fldStaffRollMenu_tag, endPos, 696);
OFFSET_ASSERT(fldStaffRollMenu_tag, curPos, 700);
OFFSET_ASSERT(fldStaffRollMenu_tag, unk2c0, 704);
OFFSET_ASSERT(fldStaffRollMenu_tag, frame, 712);
OFFSET_ASSERT(fldStaffRollMenu_tag, unk2cc, 716);
OFFSET_ASSERT(fldStaffRollMenu_tag, choice, 720);
OFFSET_ASSERT(fldStaffRollMenu_tag, sprIdx, 724);
OFFSET_ASSERT(fldStaffRollMenu_tag, unk2d8, 728);
OFFSET_ASSERT(fldStaffRollMenu_tag, pList, 744);
OFFSET_ASSERT(fldStaffRollMenu_tag, pItemList, 752);
OFFSET_ASSERT(fldStaffRollMenu_tag, fadeTime, 760);

#ifdef __cplusplus
struct gameSequenceState
{
    // layout unknown: no IDB struct
    gameSequenceState(long a0);
};
#else
#endif

#ifdef __cplusplus
extern "C" {
#endif
s64 fldNotifyWindowRequestClose(fldNotifyWindow_tag *a0);
s64 fldNotifyWindowGetState(fldNotifyWindow_tag *a0);
s64 fldNotifyWindowSetItems(fldNotifyWindow_tag *a0, u32 *a1);
ilist_s *itfFontListCreate(u64 a0, u64 a1);
s64 fldNotifyWindowOpen(fldNotifyWindow_tag *a0);
s64 fldNotifyWindowSetSelection(fldNotifyWindow_tag *a0, u32 a1);
s64 fldNotifyWindowSetMode(fldNotifyWindow_tag *a0, s32 a1);
s64 fldNotifyWindowReset(fldNotifyWindow_tag *a0);
s64 fldNotifyWindowGetResult(fldNotifyWindow_tag *a0);
s64 fldStaffRollMenuDraw(s64 a0, fldStaffRollMenu_tag *a1);
void fldStaffRollMenuDrawPanel(fldStaffRollMenu_tag *a0);
void fldStaffRollMenuDrawFrame(s64 a1, s64 a1_, s64 a3);
void fldDrawQuadFrame(fldCameraMatrix_tag *a0, s32 a1, char a2, f32 a3, f32 a4);
s64 fldListItemsDraw(ilist_s *a0, u8 a1, u32 *a2, f32 a3, f32 a4, long double a5);
s64 subSaveDataLoadStart(void);
s64 fldSaveMessageTask(gfdTask_tag *a0);
s64 fldNotifyWindowTaskDestroy(gfdTask_tag *a0);
s64 subSaveDataLoadRequest(fldClearDataCheck_tag *a0);
s64 subSaveDataLoadIsDone(fldSaveDataLoadRef_tag *a0);
s64 appTitleSaveLoadSequenceUpdate(appTitleSaveLoadSeq_tag *a0, gfdTask_tag *a1, f32 a2);
s64 itfBuildStaffRollTable(void *a1);
s64 j_gfdMemFree_18(s64 a1);
#ifdef __cplusplus
}
#endif
