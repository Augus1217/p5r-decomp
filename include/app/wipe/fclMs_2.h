#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpUi.h"
#include "app/camp/cmpWidget_types.h"
#include "app/utility/utlList.h"

/// Size 0xF88.
typedef struct fclMementosShopDrawWork_tag
{
    s16 initFlags; ///< 0x0
    u8 unk2[1]; ///< 0x2
    u8 drawFlags; ///< 0x3
    u8 unk4[4]; ///< 0x4
    void *pSpriteRes; ///< 0x8
    utlListWork_s *pBgList; ///< 0x10
    void *pFirstAnim; ///< 0x18
    u32 firstNum; ///< 0x20
    s32 firstState; ///< 0x24
    s32 firstCount; ///< 0x28
    u8 unk2c[44]; ///< 0x2C
    void *pSecondAnim; ///< 0x58
    u32 secondNum; ///< 0x60
    s32 secondState; ///< 0x64
    s32 secondCount; ///< 0x68
    u8 unk6c[44]; ///< 0x6C
    void *pThirdAnim; ///< 0x98
    u32 thirdNum; ///< 0xA0
    s32 thirdState; ///< 0xA4
    s32 thirdCount; ///< 0xA8
    u8 unkac[44]; ///< 0xAC
    void *pFourthAnim; ///< 0xD8
    u32 fourthNum; ///< 0xE0
    s32 fourthState; ///< 0xE4
    s32 fourthCount; ///< 0xE8
    u8 unkec[44]; ///< 0xEC
    void *pFifthAnim; ///< 0x118
    u32 fifthNum; ///< 0x120
    s32 fifthState; ///< 0x124
    s32 fifthCount; ///< 0x128
    u8 unk12c[44]; ///< 0x12C
    cmpUiAnimObjectState *pProgAnimTop; ///< 0x158
    cmpUiAnimObjectState *pProgAnimMid; ///< 0x160
    cmpUiAnimObjectState *pProgAnimBot; ///< 0x168
    u8 unk170[1320]; ///< 0x170
    void *pObjState; ///< 0x698
    cmpPanelSearchObjAnimEntry *pEntryHead; ///< 0x6A0
    cmpPanelSearchObjAnimEntry *pEntryTail; ///< 0x6A8
    u8 unk6b0[1872]; ///< 0x6B0
    s32 stateFlags; ///< 0xE00
    u8 unke04[4]; ///< 0xE04
    s64 pMoveAnim; ///< 0xE08
    s64 pAlphaAnim; ///< 0xE10
    u8 unke18[360]; ///< 0xE18
    s64 pSpriteSet; ///< 0xF80
} fclMementosShopDrawWork;
SIZE_ASSERT(fclMementosShopDrawWork, 3976);
OFFSET_ASSERT(fclMementosShopDrawWork, initFlags, 0);
OFFSET_ASSERT(fclMementosShopDrawWork, unk2, 2);
OFFSET_ASSERT(fclMementosShopDrawWork, drawFlags, 3);
OFFSET_ASSERT(fclMementosShopDrawWork, unk4, 4);
OFFSET_ASSERT(fclMementosShopDrawWork, pSpriteRes, 8);
OFFSET_ASSERT(fclMementosShopDrawWork, pBgList, 16);
OFFSET_ASSERT(fclMementosShopDrawWork, pFirstAnim, 24);
OFFSET_ASSERT(fclMementosShopDrawWork, firstNum, 32);
OFFSET_ASSERT(fclMementosShopDrawWork, firstState, 36);
OFFSET_ASSERT(fclMementosShopDrawWork, firstCount, 40);
OFFSET_ASSERT(fclMementosShopDrawWork, unk2c, 44);
OFFSET_ASSERT(fclMementosShopDrawWork, pSecondAnim, 88);
OFFSET_ASSERT(fclMementosShopDrawWork, secondNum, 96);
OFFSET_ASSERT(fclMementosShopDrawWork, secondState, 100);
OFFSET_ASSERT(fclMementosShopDrawWork, secondCount, 104);
OFFSET_ASSERT(fclMementosShopDrawWork, unk6c, 108);
OFFSET_ASSERT(fclMementosShopDrawWork, pThirdAnim, 152);
OFFSET_ASSERT(fclMementosShopDrawWork, thirdNum, 160);
OFFSET_ASSERT(fclMementosShopDrawWork, thirdState, 164);
OFFSET_ASSERT(fclMementosShopDrawWork, thirdCount, 168);
OFFSET_ASSERT(fclMementosShopDrawWork, unkac, 172);
OFFSET_ASSERT(fclMementosShopDrawWork, pFourthAnim, 216);
OFFSET_ASSERT(fclMementosShopDrawWork, fourthNum, 224);
OFFSET_ASSERT(fclMementosShopDrawWork, fourthState, 228);
OFFSET_ASSERT(fclMementosShopDrawWork, fourthCount, 232);
OFFSET_ASSERT(fclMementosShopDrawWork, unkec, 236);
OFFSET_ASSERT(fclMementosShopDrawWork, pFifthAnim, 280);
OFFSET_ASSERT(fclMementosShopDrawWork, fifthNum, 288);
OFFSET_ASSERT(fclMementosShopDrawWork, fifthState, 292);
OFFSET_ASSERT(fclMementosShopDrawWork, fifthCount, 296);
OFFSET_ASSERT(fclMementosShopDrawWork, unk12c, 300);
OFFSET_ASSERT(fclMementosShopDrawWork, pProgAnimTop, 344);
OFFSET_ASSERT(fclMementosShopDrawWork, pProgAnimMid, 352);
OFFSET_ASSERT(fclMementosShopDrawWork, pProgAnimBot, 360);
OFFSET_ASSERT(fclMementosShopDrawWork, unk170, 368);
OFFSET_ASSERT(fclMementosShopDrawWork, pObjState, 1688);
OFFSET_ASSERT(fclMementosShopDrawWork, pEntryHead, 1696);
OFFSET_ASSERT(fclMementosShopDrawWork, pEntryTail, 1704);
OFFSET_ASSERT(fclMementosShopDrawWork, unk6b0, 1712);
OFFSET_ASSERT(fclMementosShopDrawWork, stateFlags, 3584);
OFFSET_ASSERT(fclMementosShopDrawWork, unke04, 3588);
OFFSET_ASSERT(fclMementosShopDrawWork, pMoveAnim, 3592);
OFFSET_ASSERT(fclMementosShopDrawWork, pAlphaAnim, 3600);
OFFSET_ASSERT(fclMementosShopDrawWork, unke18, 3608);
OFFSET_ASSERT(fclMementosShopDrawWork, pSpriteSet, 3968);

/// Size 0x1898.
typedef struct fclMementosShopOverlayWork_tag
{
    u8 unk0[3]; ///< 0x0
    u8 drawFlags; ///< 0x3
    u8 unk4[2268]; ///< 0x4
    s64 pFadeTimerFirst; ///< 0x8E0
    s64 pFadeTimerSecond; ///< 0x8E8
    s64 pFadeTimerThird; ///< 0x8F0
    s64 pFadeTimerFourth; ///< 0x8F8
    u8 unk900[3984]; ///< 0x900
    s64 pOverlayTexture; ///< 0x1890
} fclMementosShopOverlayWork;
SIZE_ASSERT(fclMementosShopOverlayWork, 6296);
OFFSET_ASSERT(fclMementosShopOverlayWork, unk0, 0);
OFFSET_ASSERT(fclMementosShopOverlayWork, drawFlags, 3);
OFFSET_ASSERT(fclMementosShopOverlayWork, unk4, 4);
OFFSET_ASSERT(fclMementosShopOverlayWork, pFadeTimerFirst, 2272);
OFFSET_ASSERT(fclMementosShopOverlayWork, pFadeTimerSecond, 2280);
OFFSET_ASSERT(fclMementosShopOverlayWork, pFadeTimerThird, 2288);
OFFSET_ASSERT(fclMementosShopOverlayWork, pFadeTimerFourth, 2296);
OFFSET_ASSERT(fclMementosShopOverlayWork, unk900, 2304);
OFFSET_ASSERT(fclMementosShopOverlayWork, pOverlayTexture, 6288);

/// Size 0x18.
typedef struct fclMsAllocatorBindSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pFunc; ///< 0x10
} fclMsAllocatorBindSlot;
SIZE_ASSERT(fclMsAllocatorBindSlot, 24);
OFFSET_ASSERT(fclMsAllocatorBindSlot, unk0, 0);
OFFSET_ASSERT(fclMsAllocatorBindSlot, pFunc, 16);

/// Size 0x8.
typedef struct fclMsAllocatorBind_tag
{
    fclMsAllocatorBindSlot *pSlot; ///< 0x0
} fclMsAllocatorBind;
SIZE_ASSERT(fclMsAllocatorBind, 8);
OFFSET_ASSERT(fclMsAllocatorBind, pSlot, 0);

/// Size 0x8.
typedef struct fclMsAllocatorMainObject_tag
{
    fclMsAllocatorMainSlot *pSlot; ///< 0x0
} fclMsAllocatorMainObject;
SIZE_ASSERT(fclMsAllocatorMainObject, 8);
OFFSET_ASSERT(fclMsAllocatorMainObject, pSlot, 0);

/// Size 0x18.
typedef struct fclMsAllocatorMainSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pFunc; ///< 0x10
} fclMsAllocatorMainSlot;
SIZE_ASSERT(fclMsAllocatorMainSlot, 24);
OFFSET_ASSERT(fclMsAllocatorMainSlot, unk0, 0);
OFFSET_ASSERT(fclMsAllocatorMainSlot, pFunc, 16);

/// Size 0x8.
typedef struct fclMsAllocatorRow2_tag
{
    fclMsAllocatorRowEntry *pEntry; ///< 0x0
} fclMsAllocatorRow2;
SIZE_ASSERT(fclMsAllocatorRow2, 8);
OFFSET_ASSERT(fclMsAllocatorRow2, pEntry, 0);

/// Size 0x18.
typedef struct fclMsAllocatorRowEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pFunc; ///< 0x10
} fclMsAllocatorRowEntry;
SIZE_ASSERT(fclMsAllocatorRowEntry, 24);
OFFSET_ASSERT(fclMsAllocatorRowEntry, unk0, 0);
OFFSET_ASSERT(fclMsAllocatorRowEntry, pFunc, 16);

/// Size 0x18.
typedef struct fclMsAllocatorSwitchSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pFunc; ///< 0x10
} fclMsAllocatorSwitchSlot;
SIZE_ASSERT(fclMsAllocatorSwitchSlot, 24);
OFFSET_ASSERT(fclMsAllocatorSwitchSlot, unk0, 0);
OFFSET_ASSERT(fclMsAllocatorSwitchSlot, pFunc, 16);

/// Size 0x8.
typedef struct fclMsAllocatorSwitch_tag
{
    fclMsAllocatorSwitchSlot *pSlot; ///< 0x0
} fclMsAllocatorSwitch;
SIZE_ASSERT(fclMsAllocatorSwitch, 8);
OFFSET_ASSERT(fclMsAllocatorSwitch, pSlot, 0);

/// Size 0x20.
typedef struct fclMsPanelAnimTarget_tag
{
    s64 partA; ///< 0x0
    s64 partB; ///< 0x8
    s64 partC; ///< 0x10
    s64 partD; ///< 0x18
} fclMsPanelAnimTarget;
SIZE_ASSERT(fclMsPanelAnimTarget, 32);
OFFSET_ASSERT(fclMsPanelAnimTarget, partA, 0);
OFFSET_ASSERT(fclMsPanelAnimTarget, partB, 8);
OFFSET_ASSERT(fclMsPanelAnimTarget, partC, 16);
OFFSET_ASSERT(fclMsPanelAnimTarget, partD, 24);

/// Size 0x10.
typedef struct fclMsPanelClearWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pHead; ///< 0x8
} fclMsPanelClearWork;
SIZE_ASSERT(fclMsPanelClearWork, 16);
OFFSET_ASSERT(fclMsPanelClearWork, unk0, 0);
OFFSET_ASSERT(fclMsPanelClearWork, pHead, 8);

/// Size 0x20.
typedef struct fclMsPanelCursorWork_tag
{
    u8 unk0[4]; ///< 0x0
    u16 limit; ///< 0x4
    s16 flagId; ///< 0x6
    s64 pState; ///< 0x8
    s16 unk10; ///< 0x10
    u8 unk12[6]; ///< 0x12
    s16 unk18; ///< 0x18
    u8 unk1a[6]; ///< 0x1A
} fclMsPanelCursorWork;
SIZE_ASSERT(fclMsPanelCursorWork, 32);
OFFSET_ASSERT(fclMsPanelCursorWork, unk0, 0);
OFFSET_ASSERT(fclMsPanelCursorWork, limit, 4);
OFFSET_ASSERT(fclMsPanelCursorWork, flagId, 6);
OFFSET_ASSERT(fclMsPanelCursorWork, pState, 8);
OFFSET_ASSERT(fclMsPanelCursorWork, unk10, 16);
OFFSET_ASSERT(fclMsPanelCursorWork, unk12, 18);
OFFSET_ASSERT(fclMsPanelCursorWork, unk18, 24);
OFFSET_ASSERT(fclMsPanelCursorWork, unk1a, 26);

/// Size 0x88.
typedef struct fclMsPanelDefaultSet_tag
{
    u8 unk0[32]; ///< 0x0
    cmpQuadCoords coordsA; ///< 0x20
    cmpQuadCoords coordsB; ///< 0x40
    s32 defaultFlags; ///< 0x60
    cmpQuadCoords coordsC; ///< 0x64
    s32 defaultCount; ///< 0x84
} fclMsPanelDefaultSet;
SIZE_ASSERT(fclMsPanelDefaultSet, 136);
OFFSET_ASSERT(fclMsPanelDefaultSet, unk0, 0);
OFFSET_ASSERT(fclMsPanelDefaultSet, coordsA, 32);
OFFSET_ASSERT(fclMsPanelDefaultSet, coordsB, 64);
OFFSET_ASSERT(fclMsPanelDefaultSet, defaultFlags, 96);
OFFSET_ASSERT(fclMsPanelDefaultSet, coordsC, 100);
OFFSET_ASSERT(fclMsPanelDefaultSet, defaultCount, 132);

/// Size 0x18.
typedef struct fclMsPanelPageWork_tag
{
    u16 flags; ///< 0x0
    s16 curPage; ///< 0x2
    u8 unk4[4]; ///< 0x4
    char *pData; ///< 0x8
    gfdMesh *pMesh; ///< 0x10
} fclMsPanelPageWork;
SIZE_ASSERT(fclMsPanelPageWork, 24);
OFFSET_ASSERT(fclMsPanelPageWork, flags, 0);
OFFSET_ASSERT(fclMsPanelPageWork, curPage, 2);
OFFSET_ASSERT(fclMsPanelPageWork, unk4, 4);
OFFSET_ASSERT(fclMsPanelPageWork, pData, 8);
OFFSET_ASSERT(fclMsPanelPageWork, pMesh, 16);

/// Size 0xE18.
typedef struct fclMsPanelDrawWork_tag
{
    u8 unk0[8]; ///< 0x0
    f32 timer; ///< 0x8
    u8 unkc[6]; ///< 0xC
    s16 isActive; ///< 0x12
    s16 cellIdx; ///< 0x14
    u8 unk16[2]; ///< 0x16
    s16 entryIdx; ///< 0x18
    u8 unk1a[6]; ///< 0x1A
    s16 isEnabled; ///< 0x20
    s16 drawEntryBIdx; ///< 0x22
    u8 unk24[2]; ///< 0x24
    s16 envColorIdx; ///< 0x26
    u8 unk28[332]; ///< 0x28
    f32 elapsedBase; ///< 0x174
    u8 unk178[8]; ///< 0x178
    utlListWork_s *pList; ///< 0x180
    cmpUiAnimObjectState *pAnimBg; ///< 0x188
    u8 unk190[56]; ///< 0x190
    cmpUiAnimObjectState *pAnimFrame; ///< 0x1C8
    u8 unk1d0[56]; ///< 0x1D0
    cmpUiAnimObjectState *pAnimBar; ///< 0x208
    u8 unk210[56]; ///< 0x210
    cmpUiAnimObjectState *pAnimText; ///< 0x248
    u8 unk250[56]; ///< 0x250
    cmpUiAnimObjectState *pAnimIcon; ///< 0x288
    u8 unk290[56]; ///< 0x290
    cmpUiAnimObjectState *pAnimTop; ///< 0x2C8
    cmpUiAnimObjectState *pAnimMid; ///< 0x2D0
    cmpUiAnimObjectState *pAnimBottom; ///< 0x2D8
    u8 unk2e0[4]; ///< 0x2E0
    f32 blendFrom; ///< 0x2E4
    f32 blendAlpha; ///< 0x2E8
    f32 blendStartX; ///< 0x2EC
    f32 startY; ///< 0x2F0
    f32 blendEndX; ///< 0x2F4
    f32 endY; ///< 0x2F8
    f32 blendPivotX; ///< 0x2FC
    f32 pivotY; ///< 0x300
    f32 rotate; ///< 0x304
    f32 scale; ///< 0x308
    cmpParticleParam particleA; ///< 0x30C
    s32 colorTint; ///< 0x3C8
    s32 drawId; ///< 0x3CC
    s16 entryNum; ///< 0x3D0
    u8 unk3d2[2]; ///< 0x3D2
    f32 blendOffset; ///< 0x3D4
    f32 offsetX; ///< 0x3D8
    f32 offsetY; ///< 0x3DC
    cmpParticleParam particleB; ///< 0x3E0
    cmpParticleParam particleC; ///< 0x49C
    cmpUiAnimObjectState *pAnimCellA; ///< 0x558
    cmpUiAnimObjectState *pAnimCellB; ///< 0x560
    cmpUiAnimObjectState *pAnimCellC; ///< 0x568
    cmpUiAnimObjectState *pAnimCellD; ///< 0x570
    cmpUiAnimObjectState *pAnimCellE; ///< 0x578
    cmpUiAnimObjectState *pAnimCellF; ///< 0x580
    cmpUiAnimObjectState *pAnimCellG; ///< 0x588
    cmpUiAnimObjectState *pAnimCellH; ///< 0x590
    cmpUiAnimObjectState *pAnimCellI; ///< 0x598
    cmpUiAnimObjectState *pAnimCellJ; ///< 0x5A0
    cmpUiAnimObjectState *pAnimCellK; ///< 0x5A8
    cmpUiAnimObjectState *pAnimCellL; ///< 0x5B0
    cmpUiAnimObjectState *pAnimCellM; ///< 0x5B8
    cmpUiAnimObjectState *pAnimCellN; ///< 0x5C0
    cmpUiAnimObjectState *pAnimCellO; ///< 0x5C8
    cmpUiAnimObjectState *pAnimCellP; ///< 0x5D0
    u8 unk5d8[240]; ///< 0x5D8
    cmpUiAnimObjectState *pAnimCellQ; ///< 0x6C8
    u8 unk6d0[16]; ///< 0x6D0
    cmpPanelSearchObjAnimEntry *pSearchAnimEntry; ///< 0x6E0
    void *pSearchFlags; ///< 0x6E8
    u8 unk6f0[40]; ///< 0x6F0
    s16 mode; ///< 0x718
    u8 unk71a[2]; ///< 0x71A
    f32 colorRed; ///< 0x71C
    f32 colorGreen; ///< 0x720
    f32 colorBlue; ///< 0x724
    f32 colorAlpha; ///< 0x728
    f32 colorScale; ///< 0x72C
    void *pPanelFlags; ///< 0x730
    u32 *pIdTable; ///< 0x738
    u8 unk740[160]; ///< 0x740
    void *pItemFlags; ///< 0x7E0
    void *pAnimObj; ///< 0x7E8
    u32 *pIdList; ///< 0x7F0
    u8 unk7f8[176]; ///< 0x7F8
    void *pAnimHandleA; ///< 0x8A8
    void *pAnimHandleB; ///< 0x8B0
    void *pAnimHandleC; ///< 0x8B8
    u8 unk8c0[64]; ///< 0x8C0
    u8 drawBits; ///< 0x900
    u8 unk901[1]; ///< 0x901
    s16 tableIdx; ///< 0x902
    f32 elapsed; ///< 0x904
    f32 duration; ///< 0x908
    u8 unk90c[4]; ///< 0x90C
    s16 flags; ///< 0x910
    s16 curId; ///< 0x912
    u8 unk914[4]; ///< 0x914
    s64 pMeshPrev; ///< 0x918
    s64 pMesh; ///< 0x920
    u8 unk928[8]; ///< 0x928
    s16 subFlags; ///< 0x930
    s16 subId; ///< 0x932
    u8 unk934[4]; ///< 0x934
    s64 pMeshSubPrev; ///< 0x938
    s64 pMeshSub; ///< 0x940
    u8 unk948[8]; ///< 0x948
    s16 auxFlags; ///< 0x950
    s16 auxId; ///< 0x952
    u8 unk954[4]; ///< 0x954
    s64 pMeshAuxPrev; ///< 0x958
    s64 pMeshAux; ///< 0x960
    u8 unk968[8]; ///< 0x968
    fclMsPanelPageWork page; ///< 0x970
    u8 unk988[752]; ///< 0x988
    u8 visible; ///< 0xC78
    u8 unkc79[3]; ///< 0xC79
    f32 colorBlend; ///< 0xC7C
    u8 unkc80[100]; ///< 0xC80
    f32 colorCyan; ///< 0xCE4
    f32 colorMagenta; ///< 0xCE8
    f32 colorYellow; ///< 0xCEC
    f32 colorDodge; ///< 0xCF0
    f32 colorBurn; ///< 0xCF4
    u8 unkcf8[248]; ///< 0xCF8
    f32 fade; ///< 0xDF0
    u8 unkdf4[4]; ///< 0xDF4
    s64 pAnimState; ///< 0xDF8
    u8 unke00[8]; ///< 0xE00
    s64 pAnimStateNext; ///< 0xE08
    s64 pAnimStatePrev; ///< 0xE10
} fclMsPanelDrawWork;
SIZE_ASSERT(fclMsPanelDrawWork, 3608);
OFFSET_ASSERT(fclMsPanelDrawWork, unk0, 0);
OFFSET_ASSERT(fclMsPanelDrawWork, timer, 8);
OFFSET_ASSERT(fclMsPanelDrawWork, unkc, 12);
OFFSET_ASSERT(fclMsPanelDrawWork, isActive, 18);
OFFSET_ASSERT(fclMsPanelDrawWork, cellIdx, 20);
OFFSET_ASSERT(fclMsPanelDrawWork, unk16, 22);
OFFSET_ASSERT(fclMsPanelDrawWork, entryIdx, 24);
OFFSET_ASSERT(fclMsPanelDrawWork, unk1a, 26);
OFFSET_ASSERT(fclMsPanelDrawWork, isEnabled, 32);
OFFSET_ASSERT(fclMsPanelDrawWork, drawEntryBIdx, 34);
OFFSET_ASSERT(fclMsPanelDrawWork, unk24, 36);
OFFSET_ASSERT(fclMsPanelDrawWork, envColorIdx, 38);
OFFSET_ASSERT(fclMsPanelDrawWork, unk28, 40);
OFFSET_ASSERT(fclMsPanelDrawWork, elapsedBase, 372);
OFFSET_ASSERT(fclMsPanelDrawWork, unk178, 376);
OFFSET_ASSERT(fclMsPanelDrawWork, pList, 384);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimBg, 392);
OFFSET_ASSERT(fclMsPanelDrawWork, unk190, 400);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimFrame, 456);
OFFSET_ASSERT(fclMsPanelDrawWork, unk1d0, 464);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimBar, 520);
OFFSET_ASSERT(fclMsPanelDrawWork, unk210, 528);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimText, 584);
OFFSET_ASSERT(fclMsPanelDrawWork, unk250, 592);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimIcon, 648);
OFFSET_ASSERT(fclMsPanelDrawWork, unk290, 656);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimTop, 712);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimMid, 720);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimBottom, 728);
OFFSET_ASSERT(fclMsPanelDrawWork, unk2e0, 736);
OFFSET_ASSERT(fclMsPanelDrawWork, blendFrom, 740);
OFFSET_ASSERT(fclMsPanelDrawWork, blendAlpha, 744);
OFFSET_ASSERT(fclMsPanelDrawWork, blendStartX, 748);
OFFSET_ASSERT(fclMsPanelDrawWork, startY, 752);
OFFSET_ASSERT(fclMsPanelDrawWork, blendEndX, 756);
OFFSET_ASSERT(fclMsPanelDrawWork, endY, 760);
OFFSET_ASSERT(fclMsPanelDrawWork, blendPivotX, 764);
OFFSET_ASSERT(fclMsPanelDrawWork, pivotY, 768);
OFFSET_ASSERT(fclMsPanelDrawWork, rotate, 772);
OFFSET_ASSERT(fclMsPanelDrawWork, scale, 776);
OFFSET_ASSERT(fclMsPanelDrawWork, particleA, 780);
OFFSET_ASSERT(fclMsPanelDrawWork, colorTint, 968);
OFFSET_ASSERT(fclMsPanelDrawWork, drawId, 972);
OFFSET_ASSERT(fclMsPanelDrawWork, entryNum, 976);
OFFSET_ASSERT(fclMsPanelDrawWork, unk3d2, 978);
OFFSET_ASSERT(fclMsPanelDrawWork, blendOffset, 980);
OFFSET_ASSERT(fclMsPanelDrawWork, offsetX, 984);
OFFSET_ASSERT(fclMsPanelDrawWork, offsetY, 988);
OFFSET_ASSERT(fclMsPanelDrawWork, particleB, 992);
OFFSET_ASSERT(fclMsPanelDrawWork, particleC, 1180);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimCellA, 1368);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimCellB, 1376);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimCellC, 1384);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimCellD, 1392);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimCellE, 1400);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimCellF, 1408);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimCellG, 1416);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimCellH, 1424);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimCellI, 1432);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimCellJ, 1440);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimCellK, 1448);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimCellL, 1456);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimCellM, 1464);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimCellN, 1472);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimCellO, 1480);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimCellP, 1488);
OFFSET_ASSERT(fclMsPanelDrawWork, unk5d8, 1496);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimCellQ, 1736);
OFFSET_ASSERT(fclMsPanelDrawWork, unk6d0, 1744);
OFFSET_ASSERT(fclMsPanelDrawWork, pSearchAnimEntry, 1760);
OFFSET_ASSERT(fclMsPanelDrawWork, pSearchFlags, 1768);
OFFSET_ASSERT(fclMsPanelDrawWork, unk6f0, 1776);
OFFSET_ASSERT(fclMsPanelDrawWork, mode, 1816);
OFFSET_ASSERT(fclMsPanelDrawWork, unk71a, 1818);
OFFSET_ASSERT(fclMsPanelDrawWork, colorRed, 1820);
OFFSET_ASSERT(fclMsPanelDrawWork, colorGreen, 1824);
OFFSET_ASSERT(fclMsPanelDrawWork, colorBlue, 1828);
OFFSET_ASSERT(fclMsPanelDrawWork, colorAlpha, 1832);
OFFSET_ASSERT(fclMsPanelDrawWork, colorScale, 1836);
OFFSET_ASSERT(fclMsPanelDrawWork, pPanelFlags, 1840);
OFFSET_ASSERT(fclMsPanelDrawWork, pIdTable, 1848);
OFFSET_ASSERT(fclMsPanelDrawWork, unk740, 1856);
OFFSET_ASSERT(fclMsPanelDrawWork, pItemFlags, 2016);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimObj, 2024);
OFFSET_ASSERT(fclMsPanelDrawWork, pIdList, 2032);
OFFSET_ASSERT(fclMsPanelDrawWork, unk7f8, 2040);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimHandleA, 2216);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimHandleB, 2224);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimHandleC, 2232);
OFFSET_ASSERT(fclMsPanelDrawWork, unk8c0, 2240);
OFFSET_ASSERT(fclMsPanelDrawWork, drawBits, 2304);
OFFSET_ASSERT(fclMsPanelDrawWork, unk901, 2305);
OFFSET_ASSERT(fclMsPanelDrawWork, tableIdx, 2306);
OFFSET_ASSERT(fclMsPanelDrawWork, elapsed, 2308);
OFFSET_ASSERT(fclMsPanelDrawWork, duration, 2312);
OFFSET_ASSERT(fclMsPanelDrawWork, unk90c, 2316);
OFFSET_ASSERT(fclMsPanelDrawWork, flags, 2320);
OFFSET_ASSERT(fclMsPanelDrawWork, curId, 2322);
OFFSET_ASSERT(fclMsPanelDrawWork, unk914, 2324);
OFFSET_ASSERT(fclMsPanelDrawWork, pMeshPrev, 2328);
OFFSET_ASSERT(fclMsPanelDrawWork, pMesh, 2336);
OFFSET_ASSERT(fclMsPanelDrawWork, unk928, 2344);
OFFSET_ASSERT(fclMsPanelDrawWork, subFlags, 2352);
OFFSET_ASSERT(fclMsPanelDrawWork, subId, 2354);
OFFSET_ASSERT(fclMsPanelDrawWork, unk934, 2356);
OFFSET_ASSERT(fclMsPanelDrawWork, pMeshSubPrev, 2360);
OFFSET_ASSERT(fclMsPanelDrawWork, pMeshSub, 2368);
OFFSET_ASSERT(fclMsPanelDrawWork, unk948, 2376);
OFFSET_ASSERT(fclMsPanelDrawWork, auxFlags, 2384);
OFFSET_ASSERT(fclMsPanelDrawWork, auxId, 2386);
OFFSET_ASSERT(fclMsPanelDrawWork, unk954, 2388);
OFFSET_ASSERT(fclMsPanelDrawWork, pMeshAuxPrev, 2392);
OFFSET_ASSERT(fclMsPanelDrawWork, pMeshAux, 2400);
OFFSET_ASSERT(fclMsPanelDrawWork, unk968, 2408);
OFFSET_ASSERT(fclMsPanelDrawWork, page, 2416);
OFFSET_ASSERT(fclMsPanelDrawWork, unk988, 2440);
OFFSET_ASSERT(fclMsPanelDrawWork, visible, 3192);
OFFSET_ASSERT(fclMsPanelDrawWork, unkc79, 3193);
OFFSET_ASSERT(fclMsPanelDrawWork, colorBlend, 3196);
OFFSET_ASSERT(fclMsPanelDrawWork, unkc80, 3200);
OFFSET_ASSERT(fclMsPanelDrawWork, colorCyan, 3300);
OFFSET_ASSERT(fclMsPanelDrawWork, colorMagenta, 3304);
OFFSET_ASSERT(fclMsPanelDrawWork, colorYellow, 3308);
OFFSET_ASSERT(fclMsPanelDrawWork, colorDodge, 3312);
OFFSET_ASSERT(fclMsPanelDrawWork, colorBurn, 3316);
OFFSET_ASSERT(fclMsPanelDrawWork, unkcf8, 3320);
OFFSET_ASSERT(fclMsPanelDrawWork, fade, 3568);
OFFSET_ASSERT(fclMsPanelDrawWork, unkdf4, 3572);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimState, 3576);
OFFSET_ASSERT(fclMsPanelDrawWork, unke00, 3584);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimStateNext, 3592);
OFFSET_ASSERT(fclMsPanelDrawWork, pAnimStatePrev, 3600);

/// Size 0x16D0.
typedef struct fclMsPanelInitWork_tag
{
    u8 unk0[2032]; ///< 0x0
    s64 pAnimCur; ///< 0x7F0
    u8 unk7f8[96]; ///< 0x7F8
    void *pAnimSrc; ///< 0x858
    cmpFadeTimerState *pFadeTimerA; ///< 0x860
    cmpUiAnimObjectState *pAnimObjA; ///< 0x868
    cmpUiAnimObjectState *pAnimObjB; ///< 0x870
    cmpUiAnimObjectState *pAnimObjC; ///< 0x878
    cmpFadeTimerState *pFadeTimerB; ///< 0x880
    void *pAnimLink; ///< 0x888
    cmpUiAnimObjectState *pAnimObjD; ///< 0x890
    cmpFadeTimerState *pFadeTimerC; ///< 0x898
    cmpPanelSearchObjAnimEntry *pSearchEntryA; ///< 0x8A0
    cmpPanelSearchObjAnimEntry *pSearchEntryB; ///< 0x8A8
    cmpUiAnimObjectState *pAnimObjE; ///< 0x8B0
    cmpPanelSearchObjAnimEntry *pSearchEntryC; ///< 0x8B8
    cmpPanelSearchObjAnimEntry *pSearchEntryD; ///< 0x8C0
    cmpUiAnimObjectState *pAnimObjF; ///< 0x8C8
    cmpUiAnimObjectState *pAnimObjG; ///< 0x8D0
    cmpUiAnimObjectState *pAnimObjH; ///< 0x8D8
    u8 unk8e0[80]; ///< 0x8E0
    s8 flags; ///< 0x930
    u8 unk931[23]; ///< 0x931
    appResrcUnit *pResUnit; ///< 0x948
    u8 unk950[3440]; ///< 0x950
    s64 pAnimPrev; ///< 0x16C0
    s64 pAnimNext; ///< 0x16C8
} fclMsPanelInitWork;
SIZE_ASSERT(fclMsPanelInitWork, 5840);
OFFSET_ASSERT(fclMsPanelInitWork, unk0, 0);
OFFSET_ASSERT(fclMsPanelInitWork, pAnimCur, 2032);
OFFSET_ASSERT(fclMsPanelInitWork, unk7f8, 2040);
OFFSET_ASSERT(fclMsPanelInitWork, pAnimSrc, 2136);
OFFSET_ASSERT(fclMsPanelInitWork, pFadeTimerA, 2144);
OFFSET_ASSERT(fclMsPanelInitWork, pAnimObjA, 2152);
OFFSET_ASSERT(fclMsPanelInitWork, pAnimObjB, 2160);
OFFSET_ASSERT(fclMsPanelInitWork, pAnimObjC, 2168);
OFFSET_ASSERT(fclMsPanelInitWork, pFadeTimerB, 2176);
OFFSET_ASSERT(fclMsPanelInitWork, pAnimLink, 2184);
OFFSET_ASSERT(fclMsPanelInitWork, pAnimObjD, 2192);
OFFSET_ASSERT(fclMsPanelInitWork, pFadeTimerC, 2200);
OFFSET_ASSERT(fclMsPanelInitWork, pSearchEntryA, 2208);
OFFSET_ASSERT(fclMsPanelInitWork, pSearchEntryB, 2216);
OFFSET_ASSERT(fclMsPanelInitWork, pAnimObjE, 2224);
OFFSET_ASSERT(fclMsPanelInitWork, pSearchEntryC, 2232);
OFFSET_ASSERT(fclMsPanelInitWork, pSearchEntryD, 2240);
OFFSET_ASSERT(fclMsPanelInitWork, pAnimObjF, 2248);
OFFSET_ASSERT(fclMsPanelInitWork, pAnimObjG, 2256);
OFFSET_ASSERT(fclMsPanelInitWork, pAnimObjH, 2264);
OFFSET_ASSERT(fclMsPanelInitWork, unk8e0, 2272);
OFFSET_ASSERT(fclMsPanelInitWork, flags, 2352);
OFFSET_ASSERT(fclMsPanelInitWork, unk931, 2353);
OFFSET_ASSERT(fclMsPanelInitWork, pResUnit, 2376);
OFFSET_ASSERT(fclMsPanelInitWork, unk950, 2384);
OFFSET_ASSERT(fclMsPanelInitWork, pAnimPrev, 5824);
OFFSET_ASSERT(fclMsPanelInitWork, pAnimNext, 5832);

/// Size 0x80.
typedef struct fclMsPanelLayoutRecord_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    s64 unk68; ///< 0x68
    s64 unk70; ///< 0x70
    s64 unk78; ///< 0x78
} fclMsPanelLayoutRecord;
SIZE_ASSERT(fclMsPanelLayoutRecord, 128);
OFFSET_ASSERT(fclMsPanelLayoutRecord, unk0, 0);
OFFSET_ASSERT(fclMsPanelLayoutRecord, unk8, 8);
OFFSET_ASSERT(fclMsPanelLayoutRecord, unk10, 16);
OFFSET_ASSERT(fclMsPanelLayoutRecord, unk18, 24);
OFFSET_ASSERT(fclMsPanelLayoutRecord, unk20, 32);
OFFSET_ASSERT(fclMsPanelLayoutRecord, unk28, 40);
OFFSET_ASSERT(fclMsPanelLayoutRecord, unk30, 48);
OFFSET_ASSERT(fclMsPanelLayoutRecord, unk38, 56);
OFFSET_ASSERT(fclMsPanelLayoutRecord, unk40, 64);
OFFSET_ASSERT(fclMsPanelLayoutRecord, unk48, 72);
OFFSET_ASSERT(fclMsPanelLayoutRecord, unk50, 80);
OFFSET_ASSERT(fclMsPanelLayoutRecord, unk58, 88);
OFFSET_ASSERT(fclMsPanelLayoutRecord, unk60, 96);
OFFSET_ASSERT(fclMsPanelLayoutRecord, unk68, 104);
OFFSET_ASSERT(fclMsPanelLayoutRecord, unk70, 112);
OFFSET_ASSERT(fclMsPanelLayoutRecord, unk78, 120);

/// Size 0x1898.
typedef struct fclMsPanelObjectSet_tag
{
    u8 unk0[12]; ///< 0x0
    s16 unkc; ///< 0xC
    u8 unke[4]; ///< 0xE
    s16 mode; ///< 0x12
    s16 unk14; ///< 0x14
    s16 unk16; ///< 0x16
    u8 unk18[2]; ///< 0x18
    s16 unk1a; ///< 0x1A
    s16 unk1c; ///< 0x1C
    u8 unk1e[1626]; ///< 0x1E
    s32 unk678; ///< 0x678
    u8 unk67c[20]; ///< 0x67C
    s16 unk690; ///< 0x690
    u8 unk692[6]; ///< 0x692
    s64 pFlags; ///< 0x698
    s64 pAnimState; ///< 0x6A0
    s64 pAnimPrev; ///< 0x6A8
    s64 unk6b0; ///< 0x6B0
    s64 pIdsSrc; ///< 0x6B8
    s64 pIdsDst; ///< 0x6C0
    s64 pIdsRef; ///< 0x6C8
    u8 unk6d0[8]; ///< 0x6D0
    s64 pIdsLast; ///< 0x6D8
    u8 unk6e0[16]; ///< 0x6E0
    s64 unk6f0; ///< 0x6F0
    s64 unk6f8; ///< 0x6F8
    s64 unk700; ///< 0x700
    s64 unk708; ///< 0x708
    s64 unk710; ///< 0x710
    s64 unk718; ///< 0x718
    s64 unk720; ///< 0x720
    s64 unk728; ///< 0x728
    s64 unk730; ///< 0x730
    s64 unk738; ///< 0x738
    s64 unk740; ///< 0x740
    u8 unk748[8]; ///< 0x748
    s64 unk750; ///< 0x750
    s64 unk758; ///< 0x758
    s64 unk760; ///< 0x760
    s64 unk768; ///< 0x768
    s64 unk770; ///< 0x770
    u8 unk778[64]; ///< 0x778
    s64 unk7b8; ///< 0x7B8
    s64 unk7c0; ///< 0x7C0
    s64 unk7c8; ///< 0x7C8
    s64 unk7d0; ///< 0x7D0
    s64 unk7d8; ///< 0x7D8
    s64 unk7e0; ///< 0x7E0
    s64 unk7e8; ///< 0x7E8
    s64 unk7f0; ///< 0x7F0
    s64 unk7f8; ///< 0x7F8
    s64 unk800; ///< 0x800
    u8 unk808[80]; ///< 0x808
    s64 pSearchEntry; ///< 0x858
    s64 pSearchIds; ///< 0x860
    s64 pAnimNext; ///< 0x868
    s64 unk870; ///< 0x870
    s64 pVals; ///< 0x878
    s64 pValsNext; ///< 0x880
    s64 unk888; ///< 0x888
    s64 pTblHead; ///< 0x890
    s64 pTblTail; ///< 0x898
    s64 pTblMid; ///< 0x8A0
    s64 pTblEnd; ///< 0x8A8
    s64 pTblNext; ///< 0x8B0
    s64 pSearchHead; ///< 0x8B8
    s64 pSearchNext; ///< 0x8C0
    s64 unk8c8; ///< 0x8C8
    s64 unk8d0; ///< 0x8D0
    s64 unk8d8; ///< 0x8D8
    s64 unk8e0; ///< 0x8E0
    s64 unk8e8; ///< 0x8E8
    s64 unk8f0; ///< 0x8F0
    s64 unk8f8; ///< 0x8F8
    s16 unk900; ///< 0x900
    s16 unk902; ///< 0x902
    s32 unk904; ///< 0x904
    f32 unk908; ///< 0x908
    u8 unk90c[6]; ///< 0x90C
    s16 unk912; ///< 0x912
    u8 unk914[4]; ///< 0x914
    s64 unk918; ///< 0x918
    s64 unk920; ///< 0x920
    u8 unk928[10]; ///< 0x928
    s16 unk932; ///< 0x932
    u8 unk934[4]; ///< 0x934
    s64 unk938; ///< 0x938
    s64 unk940; ///< 0x940
    u8 unk948[10]; ///< 0x948
    s16 unk952; ///< 0x952
    u8 unk954[4]; ///< 0x954
    s64 unk958; ///< 0x958
    s64 unk960; ///< 0x960
    u8 unk968[1160]; ///< 0x968
    f32 unkdf0; ///< 0xDF0
    u8 unkdf4[4]; ///< 0xDF4
    s64 unkdf8; ///< 0xDF8
    u8 unke00[8]; ///< 0xE00
    s64 unke08; ///< 0xE08
    u8 unke10[984]; ///< 0xE10
    s16 unk11e8; ///< 0x11E8
    u8 unk11ea[838]; ///< 0x11EA
    s16 unk1530; ///< 0x1530
    u8 unk1532[430]; ///< 0x1532
    s16 flags; ///< 0x16E0
    s16 sortKey; ///< 0x16E2
    s16 selIdx; ///< 0x16E4
    s16 pageIdx; ///< 0x16E6
    s16 unk16e8; ///< 0x16E8
    u8 unk16ea[2]; ///< 0x16EA
    s32 unk16ec; ///< 0x16EC
    u8 unk16f0[400]; ///< 0x16F0
    s32 unk1880; ///< 0x1880
    f32 unk1884; ///< 0x1884
    u8 unk1888[8]; ///< 0x1888
    s64 unk1890; ///< 0x1890
} fclMsPanelObjectSet;
SIZE_ASSERT(fclMsPanelObjectSet, 6296);
OFFSET_ASSERT(fclMsPanelObjectSet, unk0, 0);
OFFSET_ASSERT(fclMsPanelObjectSet, unkc, 12);
OFFSET_ASSERT(fclMsPanelObjectSet, unke, 14);
OFFSET_ASSERT(fclMsPanelObjectSet, mode, 18);
OFFSET_ASSERT(fclMsPanelObjectSet, unk14, 20);
OFFSET_ASSERT(fclMsPanelObjectSet, unk16, 22);
OFFSET_ASSERT(fclMsPanelObjectSet, unk18, 24);
OFFSET_ASSERT(fclMsPanelObjectSet, unk1a, 26);
OFFSET_ASSERT(fclMsPanelObjectSet, unk1c, 28);
OFFSET_ASSERT(fclMsPanelObjectSet, unk1e, 30);
OFFSET_ASSERT(fclMsPanelObjectSet, unk678, 1656);
OFFSET_ASSERT(fclMsPanelObjectSet, unk67c, 1660);
OFFSET_ASSERT(fclMsPanelObjectSet, unk690, 1680);
OFFSET_ASSERT(fclMsPanelObjectSet, unk692, 1682);
OFFSET_ASSERT(fclMsPanelObjectSet, pFlags, 1688);
OFFSET_ASSERT(fclMsPanelObjectSet, pAnimState, 1696);
OFFSET_ASSERT(fclMsPanelObjectSet, pAnimPrev, 1704);
OFFSET_ASSERT(fclMsPanelObjectSet, unk6b0, 1712);
OFFSET_ASSERT(fclMsPanelObjectSet, pIdsSrc, 1720);
OFFSET_ASSERT(fclMsPanelObjectSet, pIdsDst, 1728);
OFFSET_ASSERT(fclMsPanelObjectSet, pIdsRef, 1736);
OFFSET_ASSERT(fclMsPanelObjectSet, unk6d0, 1744);
OFFSET_ASSERT(fclMsPanelObjectSet, pIdsLast, 1752);
OFFSET_ASSERT(fclMsPanelObjectSet, unk6e0, 1760);
OFFSET_ASSERT(fclMsPanelObjectSet, unk6f0, 1776);
OFFSET_ASSERT(fclMsPanelObjectSet, unk6f8, 1784);
OFFSET_ASSERT(fclMsPanelObjectSet, unk700, 1792);
OFFSET_ASSERT(fclMsPanelObjectSet, unk708, 1800);
OFFSET_ASSERT(fclMsPanelObjectSet, unk710, 1808);
OFFSET_ASSERT(fclMsPanelObjectSet, unk718, 1816);
OFFSET_ASSERT(fclMsPanelObjectSet, unk720, 1824);
OFFSET_ASSERT(fclMsPanelObjectSet, unk728, 1832);
OFFSET_ASSERT(fclMsPanelObjectSet, unk730, 1840);
OFFSET_ASSERT(fclMsPanelObjectSet, unk738, 1848);
OFFSET_ASSERT(fclMsPanelObjectSet, unk740, 1856);
OFFSET_ASSERT(fclMsPanelObjectSet, unk748, 1864);
OFFSET_ASSERT(fclMsPanelObjectSet, unk750, 1872);
OFFSET_ASSERT(fclMsPanelObjectSet, unk758, 1880);
OFFSET_ASSERT(fclMsPanelObjectSet, unk760, 1888);
OFFSET_ASSERT(fclMsPanelObjectSet, unk768, 1896);
OFFSET_ASSERT(fclMsPanelObjectSet, unk770, 1904);
OFFSET_ASSERT(fclMsPanelObjectSet, unk778, 1912);
OFFSET_ASSERT(fclMsPanelObjectSet, unk7b8, 1976);
OFFSET_ASSERT(fclMsPanelObjectSet, unk7c0, 1984);
OFFSET_ASSERT(fclMsPanelObjectSet, unk7c8, 1992);
OFFSET_ASSERT(fclMsPanelObjectSet, unk7d0, 2000);
OFFSET_ASSERT(fclMsPanelObjectSet, unk7d8, 2008);
OFFSET_ASSERT(fclMsPanelObjectSet, unk7e0, 2016);
OFFSET_ASSERT(fclMsPanelObjectSet, unk7e8, 2024);
OFFSET_ASSERT(fclMsPanelObjectSet, unk7f0, 2032);
OFFSET_ASSERT(fclMsPanelObjectSet, unk7f8, 2040);
OFFSET_ASSERT(fclMsPanelObjectSet, unk800, 2048);
OFFSET_ASSERT(fclMsPanelObjectSet, unk808, 2056);
OFFSET_ASSERT(fclMsPanelObjectSet, pSearchEntry, 2136);
OFFSET_ASSERT(fclMsPanelObjectSet, pSearchIds, 2144);
OFFSET_ASSERT(fclMsPanelObjectSet, pAnimNext, 2152);
OFFSET_ASSERT(fclMsPanelObjectSet, unk870, 2160);
OFFSET_ASSERT(fclMsPanelObjectSet, pVals, 2168);
OFFSET_ASSERT(fclMsPanelObjectSet, pValsNext, 2176);
OFFSET_ASSERT(fclMsPanelObjectSet, unk888, 2184);
OFFSET_ASSERT(fclMsPanelObjectSet, pTblHead, 2192);
OFFSET_ASSERT(fclMsPanelObjectSet, pTblTail, 2200);
OFFSET_ASSERT(fclMsPanelObjectSet, pTblMid, 2208);
OFFSET_ASSERT(fclMsPanelObjectSet, pTblEnd, 2216);
OFFSET_ASSERT(fclMsPanelObjectSet, pTblNext, 2224);
OFFSET_ASSERT(fclMsPanelObjectSet, pSearchHead, 2232);
OFFSET_ASSERT(fclMsPanelObjectSet, pSearchNext, 2240);
OFFSET_ASSERT(fclMsPanelObjectSet, unk8c8, 2248);
OFFSET_ASSERT(fclMsPanelObjectSet, unk8d0, 2256);
OFFSET_ASSERT(fclMsPanelObjectSet, unk8d8, 2264);
OFFSET_ASSERT(fclMsPanelObjectSet, unk8e0, 2272);
OFFSET_ASSERT(fclMsPanelObjectSet, unk8e8, 2280);
OFFSET_ASSERT(fclMsPanelObjectSet, unk8f0, 2288);
OFFSET_ASSERT(fclMsPanelObjectSet, unk8f8, 2296);
OFFSET_ASSERT(fclMsPanelObjectSet, unk900, 2304);
OFFSET_ASSERT(fclMsPanelObjectSet, unk902, 2306);
OFFSET_ASSERT(fclMsPanelObjectSet, unk904, 2308);
OFFSET_ASSERT(fclMsPanelObjectSet, unk908, 2312);
OFFSET_ASSERT(fclMsPanelObjectSet, unk90c, 2316);
OFFSET_ASSERT(fclMsPanelObjectSet, unk912, 2322);
OFFSET_ASSERT(fclMsPanelObjectSet, unk914, 2324);
OFFSET_ASSERT(fclMsPanelObjectSet, unk918, 2328);
OFFSET_ASSERT(fclMsPanelObjectSet, unk920, 2336);
OFFSET_ASSERT(fclMsPanelObjectSet, unk928, 2344);
OFFSET_ASSERT(fclMsPanelObjectSet, unk932, 2354);
OFFSET_ASSERT(fclMsPanelObjectSet, unk934, 2356);
OFFSET_ASSERT(fclMsPanelObjectSet, unk938, 2360);
OFFSET_ASSERT(fclMsPanelObjectSet, unk940, 2368);
OFFSET_ASSERT(fclMsPanelObjectSet, unk948, 2376);
OFFSET_ASSERT(fclMsPanelObjectSet, unk952, 2386);
OFFSET_ASSERT(fclMsPanelObjectSet, unk954, 2388);
OFFSET_ASSERT(fclMsPanelObjectSet, unk958, 2392);
OFFSET_ASSERT(fclMsPanelObjectSet, unk960, 2400);
OFFSET_ASSERT(fclMsPanelObjectSet, unk968, 2408);
OFFSET_ASSERT(fclMsPanelObjectSet, unkdf0, 3568);
OFFSET_ASSERT(fclMsPanelObjectSet, unkdf4, 3572);
OFFSET_ASSERT(fclMsPanelObjectSet, unkdf8, 3576);
OFFSET_ASSERT(fclMsPanelObjectSet, unke00, 3584);
OFFSET_ASSERT(fclMsPanelObjectSet, unke08, 3592);
OFFSET_ASSERT(fclMsPanelObjectSet, unke10, 3600);
OFFSET_ASSERT(fclMsPanelObjectSet, unk11e8, 4584);
OFFSET_ASSERT(fclMsPanelObjectSet, unk11ea, 4586);
OFFSET_ASSERT(fclMsPanelObjectSet, unk1530, 5424);
OFFSET_ASSERT(fclMsPanelObjectSet, unk1532, 5426);
OFFSET_ASSERT(fclMsPanelObjectSet, flags, 5856);
OFFSET_ASSERT(fclMsPanelObjectSet, sortKey, 5858);
OFFSET_ASSERT(fclMsPanelObjectSet, selIdx, 5860);
OFFSET_ASSERT(fclMsPanelObjectSet, pageIdx, 5862);
OFFSET_ASSERT(fclMsPanelObjectSet, unk16e8, 5864);
OFFSET_ASSERT(fclMsPanelObjectSet, unk16ea, 5866);
OFFSET_ASSERT(fclMsPanelObjectSet, unk16ec, 5868);
OFFSET_ASSERT(fclMsPanelObjectSet, unk16f0, 5872);
OFFSET_ASSERT(fclMsPanelObjectSet, unk1880, 6272);
OFFSET_ASSERT(fclMsPanelObjectSet, unk1884, 6276);
OFFSET_ASSERT(fclMsPanelObjectSet, unk1888, 6280);
OFFSET_ASSERT(fclMsPanelObjectSet, unk1890, 6288);

/// Size 0x8B8.
typedef struct fclMsPanelSlideWork_tag
{
    u8 unk0[136]; ///< 0x0
    cmpParticleParam particleParamA; ///< 0x88
    u8 unk144[660]; ///< 0x144
    cmpParticleParam particleParamB; ///< 0x3D8
    u8 unk494[260]; ///< 0x494
    cmpParticleParam particleParamC; ///< 0x598
    u8 unk654[36]; ///< 0x654
    s32 state; ///< 0x678
    u8 unk67c[84]; ///< 0x67C
    s64 pCounts; ///< 0x6D0
    s64 pTimes; ///< 0x6D8
    u8 unk6e0[408]; ///< 0x6E0
    s64 pFlags; ///< 0x878
    u8 unk880[8]; ///< 0x880
    s64 pSlots; ///< 0x888
    u8 unk890[32]; ///< 0x890
    s64 pMarks; ///< 0x8B0
} fclMsPanelSlideWork;
SIZE_ASSERT(fclMsPanelSlideWork, 2232);
OFFSET_ASSERT(fclMsPanelSlideWork, unk0, 0);
OFFSET_ASSERT(fclMsPanelSlideWork, particleParamA, 136);
OFFSET_ASSERT(fclMsPanelSlideWork, unk144, 324);
OFFSET_ASSERT(fclMsPanelSlideWork, particleParamB, 984);
OFFSET_ASSERT(fclMsPanelSlideWork, unk494, 1172);
OFFSET_ASSERT(fclMsPanelSlideWork, particleParamC, 1432);
OFFSET_ASSERT(fclMsPanelSlideWork, unk654, 1620);
OFFSET_ASSERT(fclMsPanelSlideWork, state, 1656);
OFFSET_ASSERT(fclMsPanelSlideWork, unk67c, 1660);
OFFSET_ASSERT(fclMsPanelSlideWork, pCounts, 1744);
OFFSET_ASSERT(fclMsPanelSlideWork, pTimes, 1752);
OFFSET_ASSERT(fclMsPanelSlideWork, unk6e0, 1760);
OFFSET_ASSERT(fclMsPanelSlideWork, pFlags, 2168);
OFFSET_ASSERT(fclMsPanelSlideWork, unk880, 2176);
OFFSET_ASSERT(fclMsPanelSlideWork, pSlots, 2184);
OFFSET_ASSERT(fclMsPanelSlideWork, unk890, 2192);
OFFSET_ASSERT(fclMsPanelSlideWork, pMarks, 2224);

/// Size 0x8.
typedef struct fclMsPanelStateFlags_tag
{
    s16 state; ///< 0x0
    u8 unk2[1]; ///< 0x2
    u8 flags; ///< 0x3
    s16 colIdx; ///< 0x4
    s16 rowIdx; ///< 0x6
} fclMsPanelStateFlags;
SIZE_ASSERT(fclMsPanelStateFlags, 8);
OFFSET_ASSERT(fclMsPanelStateFlags, state, 0);
OFFSET_ASSERT(fclMsPanelStateFlags, unk2, 2);
OFFSET_ASSERT(fclMsPanelStateFlags, flags, 3);
OFFSET_ASSERT(fclMsPanelStateFlags, colIdx, 4);
OFFSET_ASSERT(fclMsPanelStateFlags, rowIdx, 6);

/// Size 0x1898.
typedef struct fclMsPanelWork_tag
{
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s16 cmd; ///< 0xC
    u8 unke[1698]; ///< 0xE
    s64 pLastObj; ///< 0x6B0
    u8 unk6b8[56]; ///< 0x6B8
    s64 pObjPrev; ///< 0x6F0
    s64 pObjCur; ///< 0x6F8
    s64 pObjNext; ///< 0x700
    s64 pAnimA; ///< 0x708
    s64 pAnimB; ///< 0x710
    s64 pAnimC; ///< 0x718
    s64 pAnimD; ///< 0x720
    s64 pFlagObj; ///< 0x728
    s64 pAnimE; ///< 0x730
    s64 pItemA; ///< 0x738
    s64 pItemB; ///< 0x740
    u8 unk748[8]; ///< 0x748
    s64 pItemC; ///< 0x750
    s64 pItemD; ///< 0x758
    s64 pItemE; ///< 0x760
    s64 pItemF; ///< 0x768
    s64 pItemG; ///< 0x770
    s32 *pItemRefs[8]; ///< 0x778
    s64 pCellA; ///< 0x7B8
    s64 pCellB; ///< 0x7C0
    s64 pCellC; ///< 0x7C8
    s64 pCellD; ///< 0x7D0
    s64 pCellE; ///< 0x7D8
    s64 pFlagA; ///< 0x7E0
    s64 pFlagB; ///< 0x7E8
    s64 pCellF; ///< 0x7F0
    s64 pCellG; ///< 0x7F8
    s64 pCellH; ///< 0x800
    s32 *pSearchRefs[10]; ///< 0x808
    s64 pSearchEntry; ///< 0x858
    u8 unk860[24]; ///< 0x860
    s64 pSearchA; ///< 0x878
    s64 pSearchB; ///< 0x880
    s64 pSearchC; ///< 0x888
    u8 unk890[40]; ///< 0x890
    s64 pNodeA; ///< 0x8B8
    s64 pNodeB; ///< 0x8C0
    s64 pNodeC; ///< 0x8C8
    s64 pNodeD; ///< 0x8D0
    s64 pNodeE; ///< 0x8D8
    s64 pNodeF; ///< 0x8E0
    s64 pNodeG; ///< 0x8E8
    s64 pNodeH; ///< 0x8F0
    s64 pNodeI; ///< 0x8F8
    s16 stateBits; ///< 0x900
    s16 page; ///< 0x902
    s32 cursor; ///< 0x904
    f32 timer; ///< 0x908
    u8 unk90c[4]; ///< 0x90C
    _98941AE0DA0456EEDF8DECB24F052F31 btnState; ///< 0x910
    s16 prevPage; ///< 0x912
    u8 unk914[4]; ///< 0x914
    s64 pSelItem; ///< 0x918
    s64 pMesh; ///< 0x920
    u8 unk928[8]; ///< 0x928
    _98941AE0DA0456EEDF8DECB24F052F31 inputState; ///< 0x930
    s16 lastPage; ///< 0x932
    u8 unk934[4]; ///< 0x934
    s64 pView; ///< 0x938
    s64 pMeshB; ///< 0x940
    u8 unk948[8]; ///< 0x948
    _98941AE0DA0456EEDF8DECB24F052F31 pressState; ///< 0x950
    s16 prevCursor; ///< 0x952
    u8 unk954[4]; ///< 0x954
    s64 pObjRef; ///< 0x958
    s64 pMeshAlt; ///< 0x960
    u8 unk968[8]; ///< 0x968
    fclMsPanelPageWork pageWork; ///< 0x970
    u8 unk988[8]; ///< 0x988
    gfdEnvironment env; ///< 0x990
    f32 fadeAlpha; ///< 0xDF0
    u8 unkdf4[4]; ///< 0xDF4
    s64 pAnimFade; ///< 0xDF8
    u8 unke00[8]; ///< 0xE00
    s64 pAnimEntry; ///< 0xE08
    u8 unke10[376]; ///< 0xE10
    utlListNodeWork_s animNodeWork; ///< 0xF88
    u8 unkfc0[552]; ///< 0xFC0
    s16 isHidden; ///< 0x11E8
    u8 unk11ea[838]; ///< 0x11EA
    s16 isLocked; ///< 0x1530
    u8 unk1532[432]; ///< 0x1532
    s16 lastIdx; ///< 0x16E2
    s16 slotIdx; ///< 0x16E4
    u8 unk16e6[418]; ///< 0x16E6
    u8 workBuf[2]; ///< 0x1888
    u8 unk188a[6]; ///< 0x188A
    s64 pTex; ///< 0x1890
} fclMsPanelWork;
SIZE_ASSERT(fclMsPanelWork, 6296);
OFFSET_ASSERT(fclMsPanelWork, flags, 0);
OFFSET_ASSERT(fclMsPanelWork, unk4, 4);
OFFSET_ASSERT(fclMsPanelWork, cmd, 12);
OFFSET_ASSERT(fclMsPanelWork, unke, 14);
OFFSET_ASSERT(fclMsPanelWork, pLastObj, 1712);
OFFSET_ASSERT(fclMsPanelWork, unk6b8, 1720);
OFFSET_ASSERT(fclMsPanelWork, pObjPrev, 1776);
OFFSET_ASSERT(fclMsPanelWork, pObjCur, 1784);
OFFSET_ASSERT(fclMsPanelWork, pObjNext, 1792);
OFFSET_ASSERT(fclMsPanelWork, pAnimA, 1800);
OFFSET_ASSERT(fclMsPanelWork, pAnimB, 1808);
OFFSET_ASSERT(fclMsPanelWork, pAnimC, 1816);
OFFSET_ASSERT(fclMsPanelWork, pAnimD, 1824);
OFFSET_ASSERT(fclMsPanelWork, pFlagObj, 1832);
OFFSET_ASSERT(fclMsPanelWork, pAnimE, 1840);
OFFSET_ASSERT(fclMsPanelWork, pItemA, 1848);
OFFSET_ASSERT(fclMsPanelWork, pItemB, 1856);
OFFSET_ASSERT(fclMsPanelWork, unk748, 1864);
OFFSET_ASSERT(fclMsPanelWork, pItemC, 1872);
OFFSET_ASSERT(fclMsPanelWork, pItemD, 1880);
OFFSET_ASSERT(fclMsPanelWork, pItemE, 1888);
OFFSET_ASSERT(fclMsPanelWork, pItemF, 1896);
OFFSET_ASSERT(fclMsPanelWork, pItemG, 1904);
OFFSET_ASSERT(fclMsPanelWork, pItemRefs, 1912);
OFFSET_ASSERT(fclMsPanelWork, pCellA, 1976);
OFFSET_ASSERT(fclMsPanelWork, pCellB, 1984);
OFFSET_ASSERT(fclMsPanelWork, pCellC, 1992);
OFFSET_ASSERT(fclMsPanelWork, pCellD, 2000);
OFFSET_ASSERT(fclMsPanelWork, pCellE, 2008);
OFFSET_ASSERT(fclMsPanelWork, pFlagA, 2016);
OFFSET_ASSERT(fclMsPanelWork, pFlagB, 2024);
OFFSET_ASSERT(fclMsPanelWork, pCellF, 2032);
OFFSET_ASSERT(fclMsPanelWork, pCellG, 2040);
OFFSET_ASSERT(fclMsPanelWork, pCellH, 2048);
OFFSET_ASSERT(fclMsPanelWork, pSearchRefs, 2056);
OFFSET_ASSERT(fclMsPanelWork, pSearchEntry, 2136);
OFFSET_ASSERT(fclMsPanelWork, unk860, 2144);
OFFSET_ASSERT(fclMsPanelWork, pSearchA, 2168);
OFFSET_ASSERT(fclMsPanelWork, pSearchB, 2176);
OFFSET_ASSERT(fclMsPanelWork, pSearchC, 2184);
OFFSET_ASSERT(fclMsPanelWork, unk890, 2192);
OFFSET_ASSERT(fclMsPanelWork, pNodeA, 2232);
OFFSET_ASSERT(fclMsPanelWork, pNodeB, 2240);
OFFSET_ASSERT(fclMsPanelWork, pNodeC, 2248);
OFFSET_ASSERT(fclMsPanelWork, pNodeD, 2256);
OFFSET_ASSERT(fclMsPanelWork, pNodeE, 2264);
OFFSET_ASSERT(fclMsPanelWork, pNodeF, 2272);
OFFSET_ASSERT(fclMsPanelWork, pNodeG, 2280);
OFFSET_ASSERT(fclMsPanelWork, pNodeH, 2288);
OFFSET_ASSERT(fclMsPanelWork, pNodeI, 2296);
OFFSET_ASSERT(fclMsPanelWork, stateBits, 2304);
OFFSET_ASSERT(fclMsPanelWork, page, 2306);
OFFSET_ASSERT(fclMsPanelWork, cursor, 2308);
OFFSET_ASSERT(fclMsPanelWork, timer, 2312);
OFFSET_ASSERT(fclMsPanelWork, unk90c, 2316);
OFFSET_ASSERT(fclMsPanelWork, btnState, 2320);
OFFSET_ASSERT(fclMsPanelWork, prevPage, 2322);
OFFSET_ASSERT(fclMsPanelWork, unk914, 2324);
OFFSET_ASSERT(fclMsPanelWork, pSelItem, 2328);
OFFSET_ASSERT(fclMsPanelWork, pMesh, 2336);
OFFSET_ASSERT(fclMsPanelWork, unk928, 2344);
OFFSET_ASSERT(fclMsPanelWork, inputState, 2352);
OFFSET_ASSERT(fclMsPanelWork, lastPage, 2354);
OFFSET_ASSERT(fclMsPanelWork, unk934, 2356);
OFFSET_ASSERT(fclMsPanelWork, pView, 2360);
OFFSET_ASSERT(fclMsPanelWork, pMeshB, 2368);
OFFSET_ASSERT(fclMsPanelWork, unk948, 2376);
OFFSET_ASSERT(fclMsPanelWork, pressState, 2384);
OFFSET_ASSERT(fclMsPanelWork, prevCursor, 2386);
OFFSET_ASSERT(fclMsPanelWork, unk954, 2388);
OFFSET_ASSERT(fclMsPanelWork, pObjRef, 2392);
OFFSET_ASSERT(fclMsPanelWork, pMeshAlt, 2400);
OFFSET_ASSERT(fclMsPanelWork, unk968, 2408);
OFFSET_ASSERT(fclMsPanelWork, pageWork, 2416);
OFFSET_ASSERT(fclMsPanelWork, unk988, 2440);
OFFSET_ASSERT(fclMsPanelWork, env, 2448);
OFFSET_ASSERT(fclMsPanelWork, fadeAlpha, 3568);
OFFSET_ASSERT(fclMsPanelWork, unkdf4, 3572);
OFFSET_ASSERT(fclMsPanelWork, pAnimFade, 3576);
OFFSET_ASSERT(fclMsPanelWork, unke00, 3584);
OFFSET_ASSERT(fclMsPanelWork, pAnimEntry, 3592);
OFFSET_ASSERT(fclMsPanelWork, unke10, 3600);
OFFSET_ASSERT(fclMsPanelWork, animNodeWork, 3976);
OFFSET_ASSERT(fclMsPanelWork, unkfc0, 4032);
OFFSET_ASSERT(fclMsPanelWork, isHidden, 4584);
OFFSET_ASSERT(fclMsPanelWork, unk11ea, 4586);
OFFSET_ASSERT(fclMsPanelWork, isLocked, 5424);
OFFSET_ASSERT(fclMsPanelWork, unk1532, 5426);
OFFSET_ASSERT(fclMsPanelWork, lastIdx, 5858);
OFFSET_ASSERT(fclMsPanelWork, slotIdx, 5860);
OFFSET_ASSERT(fclMsPanelWork, unk16e6, 5862);
OFFSET_ASSERT(fclMsPanelWork, workBuf, 6280);
OFFSET_ASSERT(fclMsPanelWork, unk188a, 6282);
OFFSET_ASSERT(fclMsPanelWork, pTex, 6288);

/// Size 0x11.
typedef struct fclMsSelectListA_tag
{
    u8 unk0[16]; ///< 0x0
    u8 refUsed; ///< 0x10
} fclMsSelectListA;
SIZE_ASSERT(fclMsSelectListA, 17);
OFFSET_ASSERT(fclMsSelectListA, unk0, 0);
OFFSET_ASSERT(fclMsSelectListA, refUsed, 16);

/// Size 0x11.
typedef struct fclMsSelectListB_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclMsSelectListB;
SIZE_ASSERT(fclMsSelectListB, 17);
OFFSET_ASSERT(fclMsSelectListB, unk0, 0);
OFFSET_ASSERT(fclMsSelectListB, unk10, 16);

/// Size 0x11.
typedef struct fclMsSelectListRow2_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclMsSelectListRow2;
SIZE_ASSERT(fclMsSelectListRow2, 17);
OFFSET_ASSERT(fclMsSelectListRow2, unk0, 0);
OFFSET_ASSERT(fclMsSelectListRow2, unk10, 16);

/// Size 0x11.
typedef struct fclMsSelectListSwitch_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclMsSelectListSwitch;
SIZE_ASSERT(fclMsSelectListSwitch, 17);
OFFSET_ASSERT(fclMsSelectListSwitch, unk0, 0);
OFFSET_ASSERT(fclMsSelectListSwitch, unk10, 16);

/// Size 0x28.
typedef struct fclMsSelectViewBindWork_tag
{
    s64 pVtbl; ///< 0x0
    fclMsAllocatorBind *pAllocator; ///< 0x8
    u8 unk10[16]; ///< 0x10
    utlRefCounted2 *pRefObj; ///< 0x20
} fclMsSelectViewBindWork;
SIZE_ASSERT(fclMsSelectViewBindWork, 40);
OFFSET_ASSERT(fclMsSelectViewBindWork, pVtbl, 0);
OFFSET_ASSERT(fclMsSelectViewBindWork, pAllocator, 8);
OFFSET_ASSERT(fclMsSelectViewBindWork, unk10, 16);
OFFSET_ASSERT(fclMsSelectViewBindWork, pRefObj, 32);

/// Size 0x38.
typedef struct fclMsSelectViewMainWork_tag
{
    s64 pFuncTable; ///< 0x0
    fclMsAllocatorMainObject *pAllocator; ///< 0x8
    s32 rowCount; ///< 0x10
    s32 listCount; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s64 pRefObj; ///< 0x20
    fclMsSelectListA *pListA; ///< 0x28
    fclMsSelectListB *pListB; ///< 0x30
} fclMsSelectViewMainWork;
SIZE_ASSERT(fclMsSelectViewMainWork, 56);
OFFSET_ASSERT(fclMsSelectViewMainWork, pFuncTable, 0);
OFFSET_ASSERT(fclMsSelectViewMainWork, pAllocator, 8);
OFFSET_ASSERT(fclMsSelectViewMainWork, rowCount, 16);
OFFSET_ASSERT(fclMsSelectViewMainWork, listCount, 20);
OFFSET_ASSERT(fclMsSelectViewMainWork, unk18, 24);
OFFSET_ASSERT(fclMsSelectViewMainWork, pRefObj, 32);
OFFSET_ASSERT(fclMsSelectViewMainWork, pListA, 40);
OFFSET_ASSERT(fclMsSelectViewMainWork, pListB, 48);

/// Size 0x38.
typedef struct fclMsSelectViewRow2Work_tag
{
    s64 pVtbl; ///< 0x0
    fclMsAllocatorRow2 *pAllocator; ///< 0x8
    u8 unk10[16]; ///< 0x10
    utlRefCounted2 *pRefObj; ///< 0x20
    u8 unk28[8]; ///< 0x28
    fclMsSelectListRow2 *pList; ///< 0x30
} fclMsSelectViewRow2Work;
SIZE_ASSERT(fclMsSelectViewRow2Work, 56);
OFFSET_ASSERT(fclMsSelectViewRow2Work, pVtbl, 0);
OFFSET_ASSERT(fclMsSelectViewRow2Work, pAllocator, 8);
OFFSET_ASSERT(fclMsSelectViewRow2Work, unk10, 16);
OFFSET_ASSERT(fclMsSelectViewRow2Work, pRefObj, 32);
OFFSET_ASSERT(fclMsSelectViewRow2Work, unk28, 40);
OFFSET_ASSERT(fclMsSelectViewRow2Work, pList, 48);

/// Size 0x38.
typedef struct fclMsSelectViewSwitchWork_tag
{
    s64 pVtbl; ///< 0x0
    fclMsAllocatorSwitch *pAllocator; ///< 0x8
    s64 dims; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 pRefObj; ///< 0x20
    u8 unk28[8]; ///< 0x28
    fclMsSelectListSwitch *pList; ///< 0x30
} fclMsSelectViewSwitchWork;
SIZE_ASSERT(fclMsSelectViewSwitchWork, 56);
OFFSET_ASSERT(fclMsSelectViewSwitchWork, pVtbl, 0);
OFFSET_ASSERT(fclMsSelectViewSwitchWork, pAllocator, 8);
OFFSET_ASSERT(fclMsSelectViewSwitchWork, dims, 16);
OFFSET_ASSERT(fclMsSelectViewSwitchWork, unk18, 24);
OFFSET_ASSERT(fclMsSelectViewSwitchWork, pRefObj, 32);
OFFSET_ASSERT(fclMsSelectViewSwitchWork, unk28, 40);
OFFSET_ASSERT(fclMsSelectViewSwitchWork, pList, 48);

/// Size 0xC.
typedef struct fclMsShopListWork_tag
{
    u8 isActive; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 cursor; ///< 0x4
    s32 num; ///< 0x8
} fclMsShopListWork;
SIZE_ASSERT(fclMsShopListWork, 12);
OFFSET_ASSERT(fclMsShopListWork, isActive, 0);
OFFSET_ASSERT(fclMsShopListWork, unk1, 1);
OFFSET_ASSERT(fclMsShopListWork, cursor, 4);
OFFSET_ASSERT(fclMsShopListWork, num, 8);

/// Size 0x16E0.
typedef struct fclMsTabSelectWork_tag
{
    u8 unk0[2072]; ///< 0x0
    s32 *selectTable[470]; ///< 0x818
    cmpUiAnimObjectState *pSelect; ///< 0x16C8
    cmpUiAnimObjectState *pTabAnim; ///< 0x16D0
    s16 tabCol; ///< 0x16D8
    s16 tabRow; ///< 0x16DA
    s16 tabStep; ///< 0x16DC
    s16 tabMode; ///< 0x16DE
} fclMsTabSelectWork;
SIZE_ASSERT(fclMsTabSelectWork, 5856);
OFFSET_ASSERT(fclMsTabSelectWork, unk0, 0);
OFFSET_ASSERT(fclMsTabSelectWork, selectTable, 2072);
OFFSET_ASSERT(fclMsTabSelectWork, pSelect, 5832);
OFFSET_ASSERT(fclMsTabSelectWork, pTabAnim, 5840);
OFFSET_ASSERT(fclMsTabSelectWork, tabCol, 5848);
OFFSET_ASSERT(fclMsTabSelectWork, tabRow, 5850);
OFFSET_ASSERT(fclMsTabSelectWork, tabStep, 5852);
OFFSET_ASSERT(fclMsTabSelectWork, tabMode, 5854);

extern "C" {
s64 fclMsSelectViewCreateMain(fclMsSelectViewMainWork *a0);
u32 *fclMsSelectViewCreateCounted(fclMsSelectViewMainWork *a0, s32 a1);
u32 *fclMsSelectViewCreateBindOnly(fclMsSelectViewBindWork *a0);
u32 *fclMsSelectViewCreateRow2(fclMsSelectViewRow2Work *a0);
u32 *fclMsSelectViewCreateSwitchRow(fclMsSelectViewSwitchWork *a0);
u32 *fclMsSelectViewCreateRow6(fclMsSelectViewRow2Work *a0);
s64 fclMementosShopStart(gfdTask *a0);
s64 fclMsProc(gfdTask *a1, long double a2) HIDDEN;
s32 fclMementosShopIsActive(void);
void fclMementosShopRequestEnd(void);
s64 fclMsShopListRefresh(void);
s64 fclMsShopListUpdate(u32 *a0, u32 *a1, fclMsShopListWork *a2);
f32 fclMsShopStateUpdate(u32 a1, u8 a2, s32 a3, u32 a4, u32 a5, u32 a6, s16 a7, sprWork_s *a8, f32 a9, f32 a10, long double a11, f32 a12, f32 a13, long double a14);
void fclMsPanelSetState(fclMsPanelWork *a0, u64 a1);
s32 *fclMsPanelDraw(fclMsPanelDrawWork *a0, f32 a1);
void fclMementosShopDraw(s64 a0, fclMementosShopDrawWork *a1) HIDDEN;
s64 fclMsPanelStateInit(s64 a1, fclMsPanelStateFlags *a2) HIDDEN;
s64 fclMementosShopDrawOverlay(s64 a0, fclMementosShopOverlayWork *a1) HIDDEN;
s64 fclMementosShopAnimSetFree(fldPanelSearchObjAnimSet *a0) HIDDEN;
void fclMsAnimObjSetupSlide(fclMsTabSelectWork *pWork, s16 tab, s16 index, bool bSlide);
void fclMsPanelAnimApplyEntry(s64 a1, s64 a2);
utlListNodeWork_s *fclMsPanelAnimInit(utlListNodeWork_s *result, u16 a1);
void fclMsPanelAnimUpdate(fclMsPanelObjectSet *a0, s64 a1);
utlListNodeWork_s *fclMsPanelAnimReset(fclMsPanelObjectSet *a0);
void wpeWipeDraw(s16 *a1);
void fclMsPanelListRebuild(s32 *a0, void *a1, void *a2, u16 a3);
void fclMsPanelSlotAnimStart(fclMsPanelObjectSet *a0);
void fclMsPanelSlotRefresh(fclMsPanelObjectSet *a0);
utlListNodeWork_s *fclMsPanelCursorAnimStart(fclMsPanelObjectSet *a0, u16 a1);
utlListNodeWork_s *fclMsPanelHideSlots(fclMsPanelObjectSet *a0);
void fclMsPanelPriceUpdate(fclMsPanelObjectSet *a0);
utlListNodeWork_s *fclMsPanelSetLevel(fclMsPanelObjectSet *a0, s16 a1);
f32 fclMsPanelSetPage(fclMsPanelPageWork *pPage, u16 page);
void fclMsPanelSetSlide(fclMsPanelSlideWork *a0, s64 a1, s64 a3);
void fclMsPanelClearAnim(fclMsPanelClearWork *a0, s64 *a1, s64 a2, u64 a3, char *a4, s64 a5);
void fclMsPanelAnimSet(fclMsPanelClearWork *a0, s64 *a1, s64 a2, u64 a3, fclMsPanelAnimTarget *a4);
void fclMsPanelCursorSet(fclMsPanelCursorWork *a0, s64 *a1, char *a2, s64 a3, s64 a4, s64 a5, void *a6, s64 a7);
utlListNodeWork_s *fclMsTabSelect(fclMsTabSelectWork *pWork, s16 tab, u16 index, s16 reverse);
void fclMsTabHighlightAnim(cmpUiAnimObjectState *pState, s16 highlight);
s64 fclMsPanelListReset(fclMsPanelPageWork *a0, s32 a1);
s64 fclMsPanelInit(fclMsPanelInitWork *a0);
void fclMsPanelRelease(u32 a1, s32 a2, u32 a3, u8 a4, u32 a5, u8 a6, u16 a7, u32 a8, f32 a9, f32 a10, long double a11, sprWork_s *a12);
f32 sprScreenSpriteDrawRotated(sprWork_s *a0, f32 a1, f32 a2, long double a3, f32 a4, s64 a5, u32 a6, u32 a7) HIDDEN;
s64 fclMsPanelEnd(u32 a0, u8 a1, u16 a2, sprWork_s *a3, f32 a4, f32 a5);
gfdTask *fclPersonaSkillCardShopTaskStart(gfdTask *pParent);
s32 fldSearchObjectUpdate(gfdTask *pTask, f32 dt) HIDDEN;
void fldTaskFreeWork(gfdTask *pTask) HIDDEN;
s32 fclPersonaSkillCardShopCheckRunning(void);
extern u32 fclMsTabParamTable[4] HIDDEN;
extern u16 fclMsTabValueTable[4] HIDDEN;
extern u16 fclMsTabIndexMap[4] HIDDEN;
extern f32 fclMsSelectWeightTableMain[8] HIDDEN;
extern f32 fclMsSelectWeightTableRow2[8] HIDDEN;
extern f32 fclMsSelectWeightTableRow6[8] HIDDEN;
extern u32 fclMsPanelParamTable[30] HIDDEN;
extern f32 fclMsPanelScaleTable[9] HIDDEN;
extern u32 fclMsEnvColorTable[518] HIDDEN;
extern s16 fclMsPanelAnimEntryTable[252] HIDDEN;
extern s16 fclMsPanelAnimEntryTableB[336] HIDDEN;
extern s16 fclMsPanelShortTable[64] HIDDEN;
extern u16 fclMsPanelIdTable[12] HIDDEN;
extern s16 fclMementosShopSpriteIdTable[7] HIDDEN;
extern u32 fclMementosShopParamTable[8] HIDDEN;
extern fclMsPanelLayoutRecord fclMsPanelLayoutTable HIDDEN;
extern f32 fclMsPanelFloatTable[32] HIDDEN;
extern u16 fclMsPanelIdTableB[22] HIDDEN;
extern evtSwitchEntry fclMsSwitchEntryA HIDDEN;
extern evtSwitchEntry fclMsSwitchEntryB HIDDEN;
extern evtSwitchEntry fclMsSwitchEntryC HIDDEN;
extern const char *gameWipeEffectName;
extern cmpQuadCoords fclMsDrawArgA HIDDEN;
extern cmpQuadCoords fclMsDrawArgB HIDDEN;
extern fclMsPanelDefaultSet fclMsPanelDefaults HIDDEN;
extern cmpQuadCoords fclMsDrawArgD HIDDEN;
extern cmpQuadCoords fclMsDrawArgE HIDDEN;
extern void *fclMementosShopResTask HIDDEN;
extern void *fclMementosShopTask HIDDEN;
}
