#pragma once

#include "types.h"
#include "forward.h"

struct fclCmbCellFadeLists_tag
{
    u8 unk0[88];
    s64 pFadeA;
    s64 pFadeB;
    s64 pFadeC;
    s64 pFadeD;
    s64 pFadeE;
    s64 pFadeF;
    s64 pFadeG;
    s64 pFadeH;
    s64 pFadeI;
    s64 pFadeJ;
};
SIZE_ASSERT(fclCmbCellFadeLists_tag, 168);
OFFSET_ASSERT(fclCmbCellFadeLists_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellFadeLists_tag, pFadeA, 88);
OFFSET_ASSERT(fclCmbCellFadeLists_tag, pFadeB, 96);
OFFSET_ASSERT(fclCmbCellFadeLists_tag, pFadeC, 104);
OFFSET_ASSERT(fclCmbCellFadeLists_tag, pFadeD, 112);
OFFSET_ASSERT(fclCmbCellFadeLists_tag, pFadeE, 120);
OFFSET_ASSERT(fclCmbCellFadeLists_tag, pFadeF, 128);
OFFSET_ASSERT(fclCmbCellFadeLists_tag, pFadeG, 136);
OFFSET_ASSERT(fclCmbCellFadeLists_tag, pFadeH, 144);
OFFSET_ASSERT(fclCmbCellFadeLists_tag, pFadeI, 152);
OFFSET_ASSERT(fclCmbCellFadeLists_tag, pFadeJ, 160);

struct fclCmbCellListsWork_tag
{
    s16 unk0;
    s16 unk2;
    s32 unk4;
    s32 listNum;
    s16 unkc;
    s16 isReady;
    s64 pTopList;
    s64 pMidList;
    s64 pBotList;
    s64 pLeftList;
    s64 pRightList;
    s64 pSideList;
    s64 pCornerList;
    s64 pFrameList;
    s64 pIconList;
    s64 pCellHead;
    s64 pCellTail;
    s64 pCellNext;
    s64 pCellPrev;
    s64 pCellMain;
    s64 pCellSub;
    s64 pCellSide;
    s64 pCellBack;
    s64 pCellFront;
    s64 pCellTop;
    s64 pSlotHead;
    s64 pSlotTail;
    s64 pSlotNext;
    s64 pSlotPrev;
    s64 pSlotMain;
    s64 pSlotSub;
    s32 unkd8;
    s32 unkdc;
    s32 unke0;
    s32 unke4;
    s32 unke8;
    s32 unkec;
    s32 unkf0;
    s32 unkf4;
    s32 unkf8;
    s32 unkfc;
    s32 isInit;
    u8 unk104[4];
};
SIZE_ASSERT(fclCmbCellListsWork_tag, 264);
OFFSET_ASSERT(fclCmbCellListsWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellListsWork_tag, unk2, 2);
OFFSET_ASSERT(fclCmbCellListsWork_tag, unk4, 4);
OFFSET_ASSERT(fclCmbCellListsWork_tag, listNum, 8);
OFFSET_ASSERT(fclCmbCellListsWork_tag, unkc, 12);
OFFSET_ASSERT(fclCmbCellListsWork_tag, isReady, 14);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pTopList, 16);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pMidList, 24);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pBotList, 32);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pLeftList, 40);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pRightList, 48);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pSideList, 56);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pCornerList, 64);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pFrameList, 72);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pIconList, 80);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pCellHead, 88);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pCellTail, 96);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pCellNext, 104);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pCellPrev, 112);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pCellMain, 120);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pCellSub, 128);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pCellSide, 136);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pCellBack, 144);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pCellFront, 152);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pCellTop, 160);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pSlotHead, 168);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pSlotTail, 176);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pSlotNext, 184);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pSlotPrev, 192);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pSlotMain, 200);
OFFSET_ASSERT(fclCmbCellListsWork_tag, pSlotSub, 208);
OFFSET_ASSERT(fclCmbCellListsWork_tag, unkd8, 216);
OFFSET_ASSERT(fclCmbCellListsWork_tag, unkdc, 220);
OFFSET_ASSERT(fclCmbCellListsWork_tag, unke0, 224);
OFFSET_ASSERT(fclCmbCellListsWork_tag, unke4, 228);
OFFSET_ASSERT(fclCmbCellListsWork_tag, unke8, 232);
OFFSET_ASSERT(fclCmbCellListsWork_tag, unkec, 236);
OFFSET_ASSERT(fclCmbCellListsWork_tag, unkf0, 240);
OFFSET_ASSERT(fclCmbCellListsWork_tag, unkf4, 244);
OFFSET_ASSERT(fclCmbCellListsWork_tag, unkf8, 248);
OFFSET_ASSERT(fclCmbCellListsWork_tag, unkfc, 252);
OFFSET_ASSERT(fclCmbCellListsWork_tag, isInit, 256);
OFFSET_ASSERT(fclCmbCellListsWork_tag, unk104, 260);

struct fclCombineHomeView_tag
{
    u8 unk0[16];
    s64 pListHead;
    s64 pListTail;
    s64 pListMenu;
    s64 pListItem;
    s64 pListSel;
    s64 pListCursor;
    s64 pListScroll;
    s64 pListPage;
    s64 pListFrame;
    s64 pListIcon;
    s64 pListText;
    s64 pListBox;
    s64 pListLabel;
    s64 pListButton;
    s64 pListSlot;
    s64 pListGrid;
    s64 pListRow;
    s64 pListColumn;
    s64 pListTab;
    s64 pListEntry;
    s64 pListStatus;
    s64 pListInfo;
    s64 pListHelp;
    s64 pListFooter;
    s64 pListSort;
};
SIZE_ASSERT(fclCombineHomeView_tag, 216);
OFFSET_ASSERT(fclCombineHomeView_tag, unk0, 0);
OFFSET_ASSERT(fclCombineHomeView_tag, pListHead, 16);
OFFSET_ASSERT(fclCombineHomeView_tag, pListTail, 24);
OFFSET_ASSERT(fclCombineHomeView_tag, pListMenu, 32);
OFFSET_ASSERT(fclCombineHomeView_tag, pListItem, 40);
OFFSET_ASSERT(fclCombineHomeView_tag, pListSel, 48);
OFFSET_ASSERT(fclCombineHomeView_tag, pListCursor, 56);
OFFSET_ASSERT(fclCombineHomeView_tag, pListScroll, 64);
OFFSET_ASSERT(fclCombineHomeView_tag, pListPage, 72);
OFFSET_ASSERT(fclCombineHomeView_tag, pListFrame, 80);
OFFSET_ASSERT(fclCombineHomeView_tag, pListIcon, 88);
OFFSET_ASSERT(fclCombineHomeView_tag, pListText, 96);
OFFSET_ASSERT(fclCombineHomeView_tag, pListBox, 104);
OFFSET_ASSERT(fclCombineHomeView_tag, pListLabel, 112);
OFFSET_ASSERT(fclCombineHomeView_tag, pListButton, 120);
OFFSET_ASSERT(fclCombineHomeView_tag, pListSlot, 128);
OFFSET_ASSERT(fclCombineHomeView_tag, pListGrid, 136);
OFFSET_ASSERT(fclCombineHomeView_tag, pListRow, 144);
OFFSET_ASSERT(fclCombineHomeView_tag, pListColumn, 152);
OFFSET_ASSERT(fclCombineHomeView_tag, pListTab, 160);
OFFSET_ASSERT(fclCombineHomeView_tag, pListEntry, 168);
OFFSET_ASSERT(fclCombineHomeView_tag, pListStatus, 176);
OFFSET_ASSERT(fclCombineHomeView_tag, pListInfo, 184);
OFFSET_ASSERT(fclCombineHomeView_tag, pListHelp, 192);
OFFSET_ASSERT(fclCombineHomeView_tag, pListFooter, 200);
OFFSET_ASSERT(fclCombineHomeView_tag, pListSort, 208);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclCmbCellWorkCreateLists(fclCmbCellListsWork_tag *a0);
s64 fclCmbCellWorkDestroyLists(fclCombineHomeView_tag *a0);
s64 fclListWipeResetAll(s64 a1);
s64 fclCmbCellWorkResetLists(fclCmbCellFadeLists_tag *a0);
utlListNodeWork_s *fclListScatterStart(utlListWork_s ***a0, f32 a1);
s64 fclCmbCellListsCreate(fclCmbCellListsWork_tag *a0);
s64 fclCombineHomeViewDestroyLists(fclCombineHomeView_tag *a0);
s64 fclListRadialStart(s64 a1);
void fclCmbIconSparkleStart(s64 a1);
s64 fclCmbCellWorkCreate(void);
s64 fclCombineHomeViewDestroy(fclCombineHomeView_tag *a0);
utlListNodeWork_s *fclCmbCellListsWipeStart(fclCmbCellListsWork_tag *a0);
#ifdef __cplusplus
}
#endif
