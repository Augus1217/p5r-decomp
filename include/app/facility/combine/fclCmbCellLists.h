#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xA8.
typedef struct fclCmbCellFadeLists_tag
{
    u8 unk0[88]; ///< 0x0
    s64 pFadeA; ///< 0x58
    s64 pFadeB; ///< 0x60
    s64 pFadeC; ///< 0x68
    s64 pFadeD; ///< 0x70
    s64 pFadeE; ///< 0x78
    s64 pFadeF; ///< 0x80
    s64 pFadeG; ///< 0x88
    s64 pFadeH; ///< 0x90
    s64 pFadeI; ///< 0x98
    s64 pFadeJ; ///< 0xA0
} fclCmbCellFadeLists;
SIZE_ASSERT(fclCmbCellFadeLists, 168);
OFFSET_ASSERT(fclCmbCellFadeLists, unk0, 0);
OFFSET_ASSERT(fclCmbCellFadeLists, pFadeA, 88);
OFFSET_ASSERT(fclCmbCellFadeLists, pFadeB, 96);
OFFSET_ASSERT(fclCmbCellFadeLists, pFadeC, 104);
OFFSET_ASSERT(fclCmbCellFadeLists, pFadeD, 112);
OFFSET_ASSERT(fclCmbCellFadeLists, pFadeE, 120);
OFFSET_ASSERT(fclCmbCellFadeLists, pFadeF, 128);
OFFSET_ASSERT(fclCmbCellFadeLists, pFadeG, 136);
OFFSET_ASSERT(fclCmbCellFadeLists, pFadeH, 144);
OFFSET_ASSERT(fclCmbCellFadeLists, pFadeI, 152);
OFFSET_ASSERT(fclCmbCellFadeLists, pFadeJ, 160);

/// Size 0x108.
typedef struct fclCmbCellListsWork_tag
{
    s16 unk0; ///< 0x0
    s16 unk2; ///< 0x2
    s32 unk4; ///< 0x4
    s32 listNum; ///< 0x8
    s16 unkc; ///< 0xC
    s16 isReady; ///< 0xE
    s64 pTopList; ///< 0x10
    s64 pMidList; ///< 0x18
    s64 pBotList; ///< 0x20
    s64 pLeftList; ///< 0x28
    s64 pRightList; ///< 0x30
    s64 pSideList; ///< 0x38
    s64 pCornerList; ///< 0x40
    s64 pFrameList; ///< 0x48
    s64 pIconList; ///< 0x50
    s64 pCellHead; ///< 0x58
    s64 pCellTail; ///< 0x60
    s64 pCellNext; ///< 0x68
    s64 pCellPrev; ///< 0x70
    s64 pCellMain; ///< 0x78
    s64 pCellSub; ///< 0x80
    s64 pCellSide; ///< 0x88
    s64 pCellBack; ///< 0x90
    s64 pCellFront; ///< 0x98
    s64 pCellTop; ///< 0xA0
    s64 pSlotHead; ///< 0xA8
    s64 pSlotTail; ///< 0xB0
    s64 pSlotNext; ///< 0xB8
    s64 pSlotPrev; ///< 0xC0
    s64 pSlotMain; ///< 0xC8
    s64 pSlotSub; ///< 0xD0
    s32 unkd8; ///< 0xD8
    s32 unkdc; ///< 0xDC
    s32 unke0; ///< 0xE0
    s32 unke4; ///< 0xE4
    s32 unke8; ///< 0xE8
    s32 unkec; ///< 0xEC
    s32 unkf0; ///< 0xF0
    s32 unkf4; ///< 0xF4
    s32 unkf8; ///< 0xF8
    s32 unkfc; ///< 0xFC
    s32 isInit; ///< 0x100
    u8 unk104[4]; ///< 0x104
} fclCmbCellListsWork;
SIZE_ASSERT(fclCmbCellListsWork, 264);
OFFSET_ASSERT(fclCmbCellListsWork, unk0, 0);
OFFSET_ASSERT(fclCmbCellListsWork, unk2, 2);
OFFSET_ASSERT(fclCmbCellListsWork, unk4, 4);
OFFSET_ASSERT(fclCmbCellListsWork, listNum, 8);
OFFSET_ASSERT(fclCmbCellListsWork, unkc, 12);
OFFSET_ASSERT(fclCmbCellListsWork, isReady, 14);
OFFSET_ASSERT(fclCmbCellListsWork, pTopList, 16);
OFFSET_ASSERT(fclCmbCellListsWork, pMidList, 24);
OFFSET_ASSERT(fclCmbCellListsWork, pBotList, 32);
OFFSET_ASSERT(fclCmbCellListsWork, pLeftList, 40);
OFFSET_ASSERT(fclCmbCellListsWork, pRightList, 48);
OFFSET_ASSERT(fclCmbCellListsWork, pSideList, 56);
OFFSET_ASSERT(fclCmbCellListsWork, pCornerList, 64);
OFFSET_ASSERT(fclCmbCellListsWork, pFrameList, 72);
OFFSET_ASSERT(fclCmbCellListsWork, pIconList, 80);
OFFSET_ASSERT(fclCmbCellListsWork, pCellHead, 88);
OFFSET_ASSERT(fclCmbCellListsWork, pCellTail, 96);
OFFSET_ASSERT(fclCmbCellListsWork, pCellNext, 104);
OFFSET_ASSERT(fclCmbCellListsWork, pCellPrev, 112);
OFFSET_ASSERT(fclCmbCellListsWork, pCellMain, 120);
OFFSET_ASSERT(fclCmbCellListsWork, pCellSub, 128);
OFFSET_ASSERT(fclCmbCellListsWork, pCellSide, 136);
OFFSET_ASSERT(fclCmbCellListsWork, pCellBack, 144);
OFFSET_ASSERT(fclCmbCellListsWork, pCellFront, 152);
OFFSET_ASSERT(fclCmbCellListsWork, pCellTop, 160);
OFFSET_ASSERT(fclCmbCellListsWork, pSlotHead, 168);
OFFSET_ASSERT(fclCmbCellListsWork, pSlotTail, 176);
OFFSET_ASSERT(fclCmbCellListsWork, pSlotNext, 184);
OFFSET_ASSERT(fclCmbCellListsWork, pSlotPrev, 192);
OFFSET_ASSERT(fclCmbCellListsWork, pSlotMain, 200);
OFFSET_ASSERT(fclCmbCellListsWork, pSlotSub, 208);
OFFSET_ASSERT(fclCmbCellListsWork, unkd8, 216);
OFFSET_ASSERT(fclCmbCellListsWork, unkdc, 220);
OFFSET_ASSERT(fclCmbCellListsWork, unke0, 224);
OFFSET_ASSERT(fclCmbCellListsWork, unke4, 228);
OFFSET_ASSERT(fclCmbCellListsWork, unke8, 232);
OFFSET_ASSERT(fclCmbCellListsWork, unkec, 236);
OFFSET_ASSERT(fclCmbCellListsWork, unkf0, 240);
OFFSET_ASSERT(fclCmbCellListsWork, unkf4, 244);
OFFSET_ASSERT(fclCmbCellListsWork, unkf8, 248);
OFFSET_ASSERT(fclCmbCellListsWork, unkfc, 252);
OFFSET_ASSERT(fclCmbCellListsWork, isInit, 256);
OFFSET_ASSERT(fclCmbCellListsWork, unk104, 260);

/// Size 0xD8.
typedef struct fclCombineHomeView_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pListHead; ///< 0x10
    s64 pListTail; ///< 0x18
    s64 pListMenu; ///< 0x20
    s64 pListItem; ///< 0x28
    s64 pListSel; ///< 0x30
    s64 pListCursor; ///< 0x38
    s64 pListScroll; ///< 0x40
    s64 pListPage; ///< 0x48
    s64 pListFrame; ///< 0x50
    s64 pListIcon; ///< 0x58
    s64 pListText; ///< 0x60
    s64 pListBox; ///< 0x68
    s64 pListLabel; ///< 0x70
    s64 pListButton; ///< 0x78
    s64 pListSlot; ///< 0x80
    s64 pListGrid; ///< 0x88
    s64 pListRow; ///< 0x90
    s64 pListColumn; ///< 0x98
    s64 pListTab; ///< 0xA0
    s64 pListEntry; ///< 0xA8
    s64 pListStatus; ///< 0xB0
    s64 pListInfo; ///< 0xB8
    s64 pListHelp; ///< 0xC0
    s64 pListFooter; ///< 0xC8
    s64 pListSort; ///< 0xD0
} fclCombineHomeView;
SIZE_ASSERT(fclCombineHomeView, 216);
OFFSET_ASSERT(fclCombineHomeView, unk0, 0);
OFFSET_ASSERT(fclCombineHomeView, pListHead, 16);
OFFSET_ASSERT(fclCombineHomeView, pListTail, 24);
OFFSET_ASSERT(fclCombineHomeView, pListMenu, 32);
OFFSET_ASSERT(fclCombineHomeView, pListItem, 40);
OFFSET_ASSERT(fclCombineHomeView, pListSel, 48);
OFFSET_ASSERT(fclCombineHomeView, pListCursor, 56);
OFFSET_ASSERT(fclCombineHomeView, pListScroll, 64);
OFFSET_ASSERT(fclCombineHomeView, pListPage, 72);
OFFSET_ASSERT(fclCombineHomeView, pListFrame, 80);
OFFSET_ASSERT(fclCombineHomeView, pListIcon, 88);
OFFSET_ASSERT(fclCombineHomeView, pListText, 96);
OFFSET_ASSERT(fclCombineHomeView, pListBox, 104);
OFFSET_ASSERT(fclCombineHomeView, pListLabel, 112);
OFFSET_ASSERT(fclCombineHomeView, pListButton, 120);
OFFSET_ASSERT(fclCombineHomeView, pListSlot, 128);
OFFSET_ASSERT(fclCombineHomeView, pListGrid, 136);
OFFSET_ASSERT(fclCombineHomeView, pListRow, 144);
OFFSET_ASSERT(fclCombineHomeView, pListColumn, 152);
OFFSET_ASSERT(fclCombineHomeView, pListTab, 160);
OFFSET_ASSERT(fclCombineHomeView, pListEntry, 168);
OFFSET_ASSERT(fclCombineHomeView, pListStatus, 176);
OFFSET_ASSERT(fclCombineHomeView, pListInfo, 184);
OFFSET_ASSERT(fclCombineHomeView, pListHelp, 192);
OFFSET_ASSERT(fclCombineHomeView, pListFooter, 200);
OFFSET_ASSERT(fclCombineHomeView, pListSort, 208);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclCmbCellWorkCreateLists(fclCmbCellListsWork *a0);
s64 fclCmbCellWorkDestroyLists(fclCombineHomeView *a0);
s64 fclListWipeResetAll(s64 a1);
s64 fclCmbCellWorkResetLists(fclCmbCellFadeLists *a0);
utlListNodeWork_s *fclListScatterStart(utlListWork_s ***a0, f32 a1);
s64 fclCmbCellListsCreate(fclCmbCellListsWork *a0);
s64 fclCombineHomeViewDestroyLists(fclCombineHomeView *a0);
s64 fclListRadialStart(s64 a1);
void fclCmbIconSparkleStart(s64 a1);
s64 fclCmbCellWorkCreate(void);
s64 fclCombineHomeViewDestroy(fclCombineHomeView *a0);
utlListNodeWork_s *fclCmbCellListsWipeStart(fclCmbCellListsWork *a0);
#ifdef __cplusplus
}
#endif
