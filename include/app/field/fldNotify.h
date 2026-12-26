#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xBD8.
typedef struct appTitleSaveLoadSeq_tag
{
    u8 unk0[16]; ///< 0x0
    s32 state; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pSlotHandle; ///< 0x18
    s64 pReadTask; ///< 0x20
    s32 slotIndex; ///< 0x28
    s32 slotNo; ///< 0x2C
    u8 unk30[8]; ///< 0x30
    s64 spdPlayer; ///< 0x38
    s32 unk40; ///< 0x40
    u8 unk44[12]; ///< 0x44
    s64 unk50; ///< 0x50
    s32 unk58; ///< 0x58
    u8 unk5c[12]; ///< 0x5C
    s64 unk68; ///< 0x68
    s64 unk70; ///< 0x70
    s32 unk78; ///< 0x78
    u8 unk7c[268]; ///< 0x7C
    s64 unk188; ///< 0x188
    s64 unk190; ///< 0x190
    u8 unk198[16]; ///< 0x198
    s64 unk1a8; ///< 0x1A8
    u8 unk1b0[4]; ///< 0x1B0
    s32 unk1b4; ///< 0x1B4
    s64 unk1b8; ///< 0x1B8
    s64 unk1c0; ///< 0x1C0
    s32 unk1c8; ///< 0x1C8
    u8 unk1cc[4]; ///< 0x1CC
    s64 unk1d0; ///< 0x1D0
    u8 unk1d8[2404]; ///< 0x1D8
    s32 unkb3c; ///< 0xB3C
    s32 unkb40; ///< 0xB40
    f32 unkb44; ///< 0xB44
    s32 unkb48; ///< 0xB48
    s32 unkb4c; ///< 0xB4C
    s32 unkb50; ///< 0xB50
    u8 unkb54[12]; ///< 0xB54
    s64 unkb60; ///< 0xB60
    u8 unkb68[16]; ///< 0xB68
    s64 unkb78; ///< 0xB78
    s64 unkb80; ///< 0xB80
    s64 unkb88; ///< 0xB88
    u8 unkb90[40]; ///< 0xB90
    s64 unkbb8; ///< 0xBB8
    f32 timer; ///< 0xBC0
    u8 unkbc4[4]; ///< 0xBC4
    s64 pPakFile; ///< 0xBC8
    s64 pSprHandle; ///< 0xBD0
} appTitleSaveLoadSeq;
SIZE_ASSERT(appTitleSaveLoadSeq, 3032);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk0, 0);
OFFSET_ASSERT(appTitleSaveLoadSeq, state, 16);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk14, 20);
OFFSET_ASSERT(appTitleSaveLoadSeq, pSlotHandle, 24);
OFFSET_ASSERT(appTitleSaveLoadSeq, pReadTask, 32);
OFFSET_ASSERT(appTitleSaveLoadSeq, slotIndex, 40);
OFFSET_ASSERT(appTitleSaveLoadSeq, slotNo, 44);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk30, 48);
OFFSET_ASSERT(appTitleSaveLoadSeq, spdPlayer, 56);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk40, 64);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk44, 68);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk50, 80);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk58, 88);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk5c, 92);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk68, 104);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk70, 112);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk78, 120);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk7c, 124);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk188, 392);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk190, 400);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk198, 408);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk1a8, 424);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk1b0, 432);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk1b4, 436);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk1b8, 440);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk1c0, 448);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk1c8, 456);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk1cc, 460);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk1d0, 464);
OFFSET_ASSERT(appTitleSaveLoadSeq, unk1d8, 472);
OFFSET_ASSERT(appTitleSaveLoadSeq, unkb3c, 2876);
OFFSET_ASSERT(appTitleSaveLoadSeq, unkb40, 2880);
OFFSET_ASSERT(appTitleSaveLoadSeq, unkb44, 2884);
OFFSET_ASSERT(appTitleSaveLoadSeq, unkb48, 2888);
OFFSET_ASSERT(appTitleSaveLoadSeq, unkb4c, 2892);
OFFSET_ASSERT(appTitleSaveLoadSeq, unkb50, 2896);
OFFSET_ASSERT(appTitleSaveLoadSeq, unkb54, 2900);
OFFSET_ASSERT(appTitleSaveLoadSeq, unkb60, 2912);
OFFSET_ASSERT(appTitleSaveLoadSeq, unkb68, 2920);
OFFSET_ASSERT(appTitleSaveLoadSeq, unkb78, 2936);
OFFSET_ASSERT(appTitleSaveLoadSeq, unkb80, 2944);
OFFSET_ASSERT(appTitleSaveLoadSeq, unkb88, 2952);
OFFSET_ASSERT(appTitleSaveLoadSeq, unkb90, 2960);
OFFSET_ASSERT(appTitleSaveLoadSeq, unkbb8, 3000);
OFFSET_ASSERT(appTitleSaveLoadSeq, timer, 3008);
OFFSET_ASSERT(appTitleSaveLoadSeq, unkbc4, 3012);
OFFSET_ASSERT(appTitleSaveLoadSeq, pPakFile, 3016);
OFFSET_ASSERT(appTitleSaveLoadSeq, pSprHandle, 3024);

/// Size 0x8.
class cmpData
{
public:
    virtual ~cmpData();
};
SIZE_ASSERT(cmpData, 8);

/// Size 0x1D0.
typedef struct fldNotifyWindowWork_tag
{
    s32 state; ///< 0x0
    s32 frameNum; ///< 0x4
    u8 unk8[452]; ///< 0x8
    s32 count; ///< 0x1CC
} fldNotifyWindowWork;
SIZE_ASSERT(fldNotifyWindowWork, 464);
OFFSET_ASSERT(fldNotifyWindowWork, state, 0);
OFFSET_ASSERT(fldNotifyWindowWork, frameNum, 4);
OFFSET_ASSERT(fldNotifyWindowWork, unk8, 8);
OFFSET_ASSERT(fldNotifyWindowWork, count, 460);

/// Size 0x50.
typedef struct fldNotifyWindow_tag
{
    u8 unk0[72]; ///< 0x0
    fldNotifyWindowWork *pWork; ///< 0x48
} fldNotifyWindow;
SIZE_ASSERT(fldNotifyWindow, 80);
OFFSET_ASSERT(fldNotifyWindow, unk0, 0);
OFFSET_ASSERT(fldNotifyWindow, pWork, 72);

/// Size 0x20.
typedef struct fldQuadFrameIndex_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[16]; ///< 0x10
} fldQuadFrameIndex;
SIZE_ASSERT(fldQuadFrameIndex, 32);
OFFSET_ASSERT(fldQuadFrameIndex, unk0, 0);
OFFSET_ASSERT(fldQuadFrameIndex, unk8, 8);
OFFSET_ASSERT(fldQuadFrameIndex, unk10, 16);

/// Size 0x50.
typedef struct fldSaveDataLoadRef_tag
{
    u8 unk0[72]; ///< 0x0
    s32 *pState; ///< 0x48
} fldSaveDataLoadRef;
SIZE_ASSERT(fldSaveDataLoadRef, 80);
OFFSET_ASSERT(fldSaveDataLoadRef, unk0, 0);
OFFSET_ASSERT(fldSaveDataLoadRef, pState, 72);

/// Size 0x300.
typedef struct fldStaffRollMenu_tag
{
    s32 mode; ///< 0x0
    u8 unk4[436]; ///< 0x4
    s64 pSprWork; ///< 0x1B8
    s64 pRectColor; ///< 0x1C0
    s32 subState; ///< 0x1C8
    u8 unk1cc[8]; ///< 0x1CC
    f32 scrollPos; ///< 0x1D4
    s32 index; ///< 0x1D8
    s32 isActive; ///< 0x1DC
    u8 unk1e0[212]; ///< 0x1E0
    f32 smoothPos; ///< 0x2B4
    s32 endPos; ///< 0x2B8
    s32 curPos; ///< 0x2BC
    u8 unk2c0[8]; ///< 0x2C0
    s32 frame; ///< 0x2C8
    u8 unk2cc[4]; ///< 0x2CC
    s32 choice; ///< 0x2D0
    s32 sprIdx; ///< 0x2D4
    u8 unk2d8[16]; ///< 0x2D8
    s64 pList; ///< 0x2E8
    s64 pItemList; ///< 0x2F0
    f32 fadeTime; ///< 0x2F8
    u8 pad_2fc[4]; ///< 0x2FC
} fldStaffRollMenu;
SIZE_ASSERT(fldStaffRollMenu, 768);
OFFSET_ASSERT(fldStaffRollMenu, mode, 0);
OFFSET_ASSERT(fldStaffRollMenu, unk4, 4);
OFFSET_ASSERT(fldStaffRollMenu, pSprWork, 440);
OFFSET_ASSERT(fldStaffRollMenu, pRectColor, 448);
OFFSET_ASSERT(fldStaffRollMenu, subState, 456);
OFFSET_ASSERT(fldStaffRollMenu, unk1cc, 460);
OFFSET_ASSERT(fldStaffRollMenu, scrollPos, 468);
OFFSET_ASSERT(fldStaffRollMenu, index, 472);
OFFSET_ASSERT(fldStaffRollMenu, isActive, 476);
OFFSET_ASSERT(fldStaffRollMenu, unk1e0, 480);
OFFSET_ASSERT(fldStaffRollMenu, smoothPos, 692);
OFFSET_ASSERT(fldStaffRollMenu, endPos, 696);
OFFSET_ASSERT(fldStaffRollMenu, curPos, 700);
OFFSET_ASSERT(fldStaffRollMenu, unk2c0, 704);
OFFSET_ASSERT(fldStaffRollMenu, frame, 712);
OFFSET_ASSERT(fldStaffRollMenu, unk2cc, 716);
OFFSET_ASSERT(fldStaffRollMenu, choice, 720);
OFFSET_ASSERT(fldStaffRollMenu, sprIdx, 724);
OFFSET_ASSERT(fldStaffRollMenu, unk2d8, 728);
OFFSET_ASSERT(fldStaffRollMenu, pList, 744);
OFFSET_ASSERT(fldStaffRollMenu, pItemList, 752);
OFFSET_ASSERT(fldStaffRollMenu, fadeTime, 760);

class gameSequenceState
{
public:
    // layout unknown: no IDB struct
    gameSequenceState(s64 a0);
};

extern "C" {
s32 fldNotifyWindowRequestClose(fldNotifyWindow *pWindow);
s32 fldNotifyWindowGetState(fldNotifyWindow *pWindow);
s64 fldNotifyWindowSetItems(fldNotifyWindow *a0, u32 *a1);
ilist_s *itfFontListCreate(u64 a0, u64 a1);
s32 fldNotifyWindowOpen(fldNotifyWindow *pWindow);
s64 fldNotifyWindowSetSelection(fldNotifyWindow *a0, u32 a1);
s32 fldNotifyWindowSetMode(fldNotifyWindow *pWindow, s32 mode);
s32 fldNotifyWindowReset(fldNotifyWindow *pWindow);
s32 fldNotifyWindowGetResult(fldNotifyWindow *pWindow);
s64 fldStaffRollMenuDraw(s64 a0, fldStaffRollMenu *a1) HIDDEN;
void fldStaffRollMenuDrawPanel(fldStaffRollMenu *a0);
void fldStaffRollMenuDrawFrame(s64 a1, s64 a2, s64 a3);
void fldDrawQuadFrame(fldCameraMatrix *a0, s32 a1, char a2, f32 a3, f32 a4);
s64 fldListItemsDraw(ilist_s *a0, u8 a1, u32 *a2, f32 a3, f32 a4, long double a5);
s64 subSaveDataLoadStart(void);
s64 fldSaveMessageTask(gfdTask *a0) HIDDEN;
s64 fldNotifyWindowTaskDestroy(gfdTask *a0) HIDDEN;
s64 subSaveDataLoadRequest(fldClearDataCheck *a0);
s32 subSaveDataLoadIsDone(fldSaveDataLoadRef *a0);
s32 appTitleSaveLoadSequenceUpdate(appTitleSaveLoadSeq *a0, gfdTask *a1, f32 a2);
s64 itfBuildStaffRollTable(void *a1);
s64 j_gfdMemFree_18(s64 a1);
extern u32 fldStaffRollMenuSprIds[4] HIDDEN;
extern fldQuadFrameIndex fldQuadFrameIndices HIDDEN;
extern const char *fldStaffRollMenuTitleTexts[11] HIDDEN;
extern const char *fldStaffRollMenuSubTexts[11] HIDDEN;
extern const char *fldStaffRollMenuTitleTextsAlt[7] HIDDEN;
extern const char *fldStaffRollMenuSubTextsAlt[7] HIDDEN;
}
