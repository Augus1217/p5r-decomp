#pragma once

#include "types.h"
#include "forward.h"

struct _fclShopBaseBuyWork_t
{
    s16 flag;
    s16 memberList[10];
    s16 memberMax;
    s16 itemType;
    s16 cursor;
    s16 confCur;
    s16 equipCur;
    s16 equipSelCur;
    s16 num;
    s16 kepState;
    s16 kepItemID;
    s32 sellPrice;
};
SIZE_ASSERT(_fclShopBaseBuyWork_t, 44);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, flag, 0);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, memberList, 2);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, memberMax, 22);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, itemType, 24);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, cursor, 26);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, confCur, 28);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, equipCur, 30);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, equipSelCur, 32);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, num, 34);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, kepState, 36);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, kepItemID, 38);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, sellPrice, 40);

struct _fclShopBaseGreetWork_t
{
    s16 timer;
    s16 state;
};
SIZE_ASSERT(_fclShopBaseGreetWork_t, 4);
OFFSET_ASSERT(_fclShopBaseGreetWork_t, timer, 0);
OFFSET_ASSERT(_fclShopBaseGreetWork_t, state, 2);

struct _fclShopBaseItemList_t
{
    s32 price;
    s16 id;
    s16 num;
    s16 flag;
    s16 user;
    s32 trade[2];
};
SIZE_ASSERT(_fclShopBaseItemList_t, 20);
OFFSET_ASSERT(_fclShopBaseItemList_t, price, 0);
OFFSET_ASSERT(_fclShopBaseItemList_t, id, 4);
OFFSET_ASSERT(_fclShopBaseItemList_t, num, 6);
OFFSET_ASSERT(_fclShopBaseItemList_t, flag, 8);
OFFSET_ASSERT(_fclShopBaseItemList_t, user, 10);
OFFSET_ASSERT(_fclShopBaseItemList_t, trade, 12);

struct _fclShopBaseList_t
{
    void *pItemList;
    s32 itemNum;
    u8 unkc[4];
};
SIZE_ASSERT(_fclShopBaseList_t, 16);
OFFSET_ASSERT(_fclShopBaseList_t, pItemList, 0);
OFFSET_ASSERT(_fclShopBaseList_t, itemNum, 8);
OFFSET_ASSERT(_fclShopBaseList_t, unkc, 12);

struct _fclShopBaseItemWork_t
{
    s16 flag;
    s16 cursor;
    s16 scroll;
    s16 kepCursor[10];
    s16 kepScroll[10];
    u8 unk2e[2];
    _fclShopBaseList_t list;
};
SIZE_ASSERT(_fclShopBaseItemWork_t, 64);
OFFSET_ASSERT(_fclShopBaseItemWork_t, flag, 0);
OFFSET_ASSERT(_fclShopBaseItemWork_t, cursor, 2);
OFFSET_ASSERT(_fclShopBaseItemWork_t, scroll, 4);
OFFSET_ASSERT(_fclShopBaseItemWork_t, kepCursor, 6);
OFFSET_ASSERT(_fclShopBaseItemWork_t, kepScroll, 26);
OFFSET_ASSERT(_fclShopBaseItemWork_t, unk2e, 46);
OFFSET_ASSERT(_fclShopBaseItemWork_t, list, 48);

struct _fclShopBaseSellWork_t
{
    s16 sellType[7];
    s16 sellTypeMax;
    s16 cursor;
    s16 confCur;
    s16 allCur;
    s16 num;
    s16 prev;
};
SIZE_ASSERT(_fclShopBaseSellWork_t, 26);
OFFSET_ASSERT(_fclShopBaseSellWork_t, sellType, 0);
OFFSET_ASSERT(_fclShopBaseSellWork_t, sellTypeMax, 14);
OFFSET_ASSERT(_fclShopBaseSellWork_t, cursor, 16);
OFFSET_ASSERT(_fclShopBaseSellWork_t, confCur, 18);
OFFSET_ASSERT(_fclShopBaseSellWork_t, allCur, 20);
OFFSET_ASSERT(_fclShopBaseSellWork_t, num, 22);
OFFSET_ASSERT(_fclShopBaseSellWork_t, prev, 24);

struct _fclShopBaseTbl_t
{
    s32 type;
    s16 major;
    s16 minor;
    void *ppFileName;
    void *pPackFileName;
    s16 sprReadNum;
    s16 sprMaxNum;
    s16 tmxNum;
    s16 modelAnimeNum;
    s16 listNum;
    s16 bgmNo;
    s16 envNo;
    u8 unk26[2];
    s32 flag;
    u8 unk2c[4];
};
SIZE_ASSERT(_fclShopBaseTbl_t, 48);
OFFSET_ASSERT(_fclShopBaseTbl_t, type, 0);
OFFSET_ASSERT(_fclShopBaseTbl_t, major, 4);
OFFSET_ASSERT(_fclShopBaseTbl_t, minor, 6);
OFFSET_ASSERT(_fclShopBaseTbl_t, ppFileName, 8);
OFFSET_ASSERT(_fclShopBaseTbl_t, pPackFileName, 16);
OFFSET_ASSERT(_fclShopBaseTbl_t, sprReadNum, 24);
OFFSET_ASSERT(_fclShopBaseTbl_t, sprMaxNum, 26);
OFFSET_ASSERT(_fclShopBaseTbl_t, tmxNum, 28);
OFFSET_ASSERT(_fclShopBaseTbl_t, modelAnimeNum, 30);
OFFSET_ASSERT(_fclShopBaseTbl_t, listNum, 32);
OFFSET_ASSERT(_fclShopBaseTbl_t, bgmNo, 34);
OFFSET_ASSERT(_fclShopBaseTbl_t, envNo, 36);
OFFSET_ASSERT(_fclShopBaseTbl_t, unk26, 38);
OFFSET_ASSERT(_fclShopBaseTbl_t, flag, 40);
OFFSET_ASSERT(_fclShopBaseTbl_t, unk2c, 44);

struct _fclShopBaseTopWork_t
{
    s16 menuList[15];
    s16 itemNum;
    s32 cursor;
};
SIZE_ASSERT(_fclShopBaseTopWork_t, 36);
OFFSET_ASSERT(_fclShopBaseTopWork_t, menuList, 0);
OFFSET_ASSERT(_fclShopBaseTopWork_t, itemNum, 30);
OFFSET_ASSERT(_fclShopBaseTopWork_t, cursor, 32);

union _fclShopBaseWork_t_F4_u
{
    u8 b[1544];
    s16 h[772];
    s32 w[386];
};
SIZE_ASSERT(_fclShopBaseWork_t_F4_u, 1544);
OFFSET_ASSERT(_fclShopBaseWork_t_F4_u, b, 0);
OFFSET_ASSERT(_fclShopBaseWork_t_F4_u, h, 0);
OFFSET_ASSERT(_fclShopBaseWork_t_F4_u, w, 0);

struct _fclShopBaseWork_t
{
    s32 flag;
    s16 state;
    s16 kepState;
    s16 type;
    s16 subType;
    u8 msgID;
    u8 sysMsgID;
    u8 unke[2];
    void *hParent;
    void *hScript;
    void *hEvent;
    void *modelBgTask;
    s16 mBgAnimeID[5];
    s16 mBgAnimeCnt;
    s16 mBgAnimeMax;
    _fclShopBaseGreetWork_t greetWork;
    u8 unk42[6];
    _fclShopBaseItemWork_t itemWork;
    _fclShopBaseTopWork_t topWork;
    _fclShopBaseBuyWork_t buyWork;
    _fclShopBaseSellWork_t sellWork;
    u8 unkf2[2];
    _fclShopBaseWork_t_F4_u newWork;
    u8 unk6fc[4];
    s32(*(*pCallback))(void *);
    void *pTable;
    void *pFile;
    void *pSprM;
    void *pMsgData;
    void *pScrData;
    void *pRaster;
    void *pPlg;
    void *modelDebugTask;
    s16 nowAnimeID;
    s16 startState;
    u8 loadBgModel;
    u8 unk74d[3];
    u8 unk750[536];
    _fclShopBaseWork_t_968_t *pReadState;
    u8 unk970[72];
};
SIZE_ASSERT(_fclShopBaseWork_t, 2488);
OFFSET_ASSERT(_fclShopBaseWork_t, flag, 0);
OFFSET_ASSERT(_fclShopBaseWork_t, state, 4);
OFFSET_ASSERT(_fclShopBaseWork_t, kepState, 6);
OFFSET_ASSERT(_fclShopBaseWork_t, type, 8);
OFFSET_ASSERT(_fclShopBaseWork_t, subType, 10);
OFFSET_ASSERT(_fclShopBaseWork_t, msgID, 12);
OFFSET_ASSERT(_fclShopBaseWork_t, sysMsgID, 13);
OFFSET_ASSERT(_fclShopBaseWork_t, unke, 14);
OFFSET_ASSERT(_fclShopBaseWork_t, hParent, 16);
OFFSET_ASSERT(_fclShopBaseWork_t, hScript, 24);
OFFSET_ASSERT(_fclShopBaseWork_t, hEvent, 32);
OFFSET_ASSERT(_fclShopBaseWork_t, modelBgTask, 40);
OFFSET_ASSERT(_fclShopBaseWork_t, mBgAnimeID, 48);
OFFSET_ASSERT(_fclShopBaseWork_t, mBgAnimeCnt, 58);
OFFSET_ASSERT(_fclShopBaseWork_t, mBgAnimeMax, 60);
OFFSET_ASSERT(_fclShopBaseWork_t, greetWork, 62);
OFFSET_ASSERT(_fclShopBaseWork_t, unk42, 66);
OFFSET_ASSERT(_fclShopBaseWork_t, itemWork, 72);
OFFSET_ASSERT(_fclShopBaseWork_t, topWork, 136);
OFFSET_ASSERT(_fclShopBaseWork_t, buyWork, 172);
OFFSET_ASSERT(_fclShopBaseWork_t, sellWork, 216);
OFFSET_ASSERT(_fclShopBaseWork_t, unkf2, 242);
OFFSET_ASSERT(_fclShopBaseWork_t, newWork, 244);
OFFSET_ASSERT(_fclShopBaseWork_t, unk6fc, 1788);
OFFSET_ASSERT(_fclShopBaseWork_t, pCallback, 1792);
OFFSET_ASSERT(_fclShopBaseWork_t, pTable, 1800);
OFFSET_ASSERT(_fclShopBaseWork_t, pFile, 1808);
OFFSET_ASSERT(_fclShopBaseWork_t, pSprM, 1816);
OFFSET_ASSERT(_fclShopBaseWork_t, pMsgData, 1824);
OFFSET_ASSERT(_fclShopBaseWork_t, pScrData, 1832);
OFFSET_ASSERT(_fclShopBaseWork_t, pRaster, 1840);
OFFSET_ASSERT(_fclShopBaseWork_t, pPlg, 1848);
OFFSET_ASSERT(_fclShopBaseWork_t, modelDebugTask, 1856);
OFFSET_ASSERT(_fclShopBaseWork_t, nowAnimeID, 1864);
OFFSET_ASSERT(_fclShopBaseWork_t, startState, 1866);
OFFSET_ASSERT(_fclShopBaseWork_t, loadBgModel, 1868);
OFFSET_ASSERT(_fclShopBaseWork_t, unk74d, 1869);
OFFSET_ASSERT(_fclShopBaseWork_t, unk750, 1872);
OFFSET_ASSERT(_fclShopBaseWork_t, pReadState, 2408);
OFFSET_ASSERT(_fclShopBaseWork_t, unk970, 2416);

struct _fclShopBaseWork_t_968_t
{
    u8 unk0[8];
    _fclShopBaseWork_t_968_t_8_t *pFileList;
};
SIZE_ASSERT(_fclShopBaseWork_t_968_t, 16);
OFFSET_ASSERT(_fclShopBaseWork_t_968_t, unk0, 0);
OFFSET_ASSERT(_fclShopBaseWork_t_968_t, pFileList, 8);

struct _fclShopBaseWork_t_968_t_8_t
{
    u8 unk0[8];
    s64 unk8;
    s64 unk10;
    s64 unk18;
};
SIZE_ASSERT(_fclShopBaseWork_t_968_t_8_t, 32);
OFFSET_ASSERT(_fclShopBaseWork_t_968_t_8_t, unk0, 0);
OFFSET_ASSERT(_fclShopBaseWork_t_968_t_8_t, unk8, 8);
OFFSET_ASSERT(_fclShopBaseWork_t_968_t_8_t, unk10, 16);
OFFSET_ASSERT(_fclShopBaseWork_t_968_t_8_t, unk18, 24);

#ifdef __cplusplus
struct fclMemAllocator_tag
{
    virtual ~fclMemAllocator_tag();
};
#else
struct fclMemAllocator_tag
{
    fclMemAllocator_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(fclMemAllocator_tag, 8);

struct fclMemAllocator_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(fclMemAllocator_tag *, s64, s64);
};
SIZE_ASSERT(fclMemAllocator_tag_vtbl, 24);
OFFSET_ASSERT(fclMemAllocator_tag_vtbl, vf0, 0);
OFFSET_ASSERT(fclMemAllocator_tag_vtbl, vf1, 8);
OFFSET_ASSERT(fclMemAllocator_tag_vtbl, vf2, 16);

struct fclShopBaseBoughtItem_tag
{
    u8 unk0[4];
    s16 itemId;
    u8 unk6[2];
    u8 flags;
    u8 pad_9[1];
};
SIZE_ASSERT(fclShopBaseBoughtItem_tag, 10);
OFFSET_ASSERT(fclShopBaseBoughtItem_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseBoughtItem_tag, itemId, 4);
OFFSET_ASSERT(fclShopBaseBoughtItem_tag, unk6, 6);
OFFSET_ASSERT(fclShopBaseBoughtItem_tag, flags, 8);

struct fclShopBaseBuyCheckEntry_tag
{
    u8 unk0[4];
    s16 itemId;
    s16 buyCount;
};
SIZE_ASSERT(fclShopBaseBuyCheckEntry_tag, 8);
OFFSET_ASSERT(fclShopBaseBuyCheckEntry_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseBuyCheckEntry_tag, itemId, 4);
OFFSET_ASSERT(fclShopBaseBuyCheckEntry_tag, buyCount, 6);

struct fclShopBaseBuyListWork_tag
{
    u8 unk0[64];
    s64 pRow;
    s32 rowNum;
    u8 pad_4c[4];
};
SIZE_ASSERT(fclShopBaseBuyListWork_tag, 80);
OFFSET_ASSERT(fclShopBaseBuyListWork_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseBuyListWork_tag, pRow, 64);
OFFSET_ASSERT(fclShopBaseBuyListWork_tag, rowNum, 72);

struct fclShopBaseCursorState_tag
{
    u8 unk0[72];
    fclShopBaseSellCursor_tag *pSellCursor;
    u8 unk50[8];
};
SIZE_ASSERT(fclShopBaseCursorState_tag, 88);
OFFSET_ASSERT(fclShopBaseCursorState_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseCursorState_tag, pSellCursor, 72);
OFFSET_ASSERT(fclShopBaseCursorState_tag, unk50, 80);

struct fclShopBaseFlagLeft_tag
{
    u8 unk0[8];
    s16 flags;
};
SIZE_ASSERT(fclShopBaseFlagLeft_tag, 10);
OFFSET_ASSERT(fclShopBaseFlagLeft_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseFlagLeft_tag, flags, 8);

struct fclShopBaseFlagRight_tag
{
    u8 unk0[8];
    s16 flags;
};
SIZE_ASSERT(fclShopBaseFlagRight_tag, 10);
OFFSET_ASSERT(fclShopBaseFlagRight_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseFlagRight_tag, flags, 8);

struct fclShopBaseItemAltLeft_tag
{
    u8 unk0[4];
    s16 itemId;
};
SIZE_ASSERT(fclShopBaseItemAltLeft_tag, 6);
OFFSET_ASSERT(fclShopBaseItemAltLeft_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseItemAltLeft_tag, itemId, 4);

struct fclShopBaseItemAltRight_tag
{
    u8 unk0[4];
    s16 itemId;
};
SIZE_ASSERT(fclShopBaseItemAltRight_tag, 6);
OFFSET_ASSERT(fclShopBaseItemAltRight_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseItemAltRight_tag, itemId, 4);

struct fclShopBaseItemLeft_tag
{
    u8 unk0[4];
    s16 itemId;
};
SIZE_ASSERT(fclShopBaseItemLeft_tag, 6);
OFFSET_ASSERT(fclShopBaseItemLeft_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseItemLeft_tag, itemId, 4);

struct fclShopBaseItemListWork_tag
{
    u8 unk0[8];
    s64 pRows;
    s32 rowCount;
    u8 unk14[4];
};
SIZE_ASSERT(fclShopBaseItemListWork_tag, 24);
OFFSET_ASSERT(fclShopBaseItemListWork_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseItemListWork_tag, pRows, 8);
OFFSET_ASSERT(fclShopBaseItemListWork_tag, rowCount, 16);
OFFSET_ASSERT(fclShopBaseItemListWork_tag, unk14, 20);

struct fclShopBaseItemRight_tag
{
    u8 unk0[4];
    s16 itemId;
};
SIZE_ASSERT(fclShopBaseItemRight_tag, 6);
OFFSET_ASSERT(fclShopBaseItemRight_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseItemRight_tag, itemId, 4);

struct fclShopBaseListEntry_tag
{
    s32 price;
    s16 itemId;
    u8 unk6[16];
    s16 customType;
};
SIZE_ASSERT(fclShopBaseListEntry_tag, 24);
OFFSET_ASSERT(fclShopBaseListEntry_tag, price, 0);
OFFSET_ASSERT(fclShopBaseListEntry_tag, itemId, 4);
OFFSET_ASSERT(fclShopBaseListEntry_tag, unk6, 6);
OFFSET_ASSERT(fclShopBaseListEntry_tag, customType, 22);

struct fclShopBaseMemberChangeEntry_tag
{
    u8 unk0[16];
    s64 pfnApply;
};
SIZE_ASSERT(fclShopBaseMemberChangeEntry_tag, 24);
OFFSET_ASSERT(fclShopBaseMemberChangeEntry_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseMemberChangeEntry_tag, pfnApply, 16);

struct fclShopBaseMemberChangeWork_tag
{
    u8 unk0[10];
    s16 memberIdx;
    u8 unkc[4];
    s64 callArg;
    u8 unk18[48];
    s16 listFlags;
    s16 scrollBase;
    s16 scrollOffset;
    u8 unk4e[58];
    s64 pList;
    s32 cursorIdx;
    u8 unk94[328];
    s32 stateIdx;
    u8 unk1e0[24];
    s16 listRows;
    s16 rowKey;
    s16 listSel;
    u8 unk1fe[1890];
    fclShopBaseMemberChangeEntry_tag *pEntry;
};
SIZE_ASSERT(fclShopBaseMemberChangeWork_tag, 2408);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, memberIdx, 10);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, unkc, 12);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, callArg, 16);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, unk18, 24);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, listFlags, 72);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, scrollBase, 74);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, scrollOffset, 76);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, unk4e, 78);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, pList, 136);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, cursorIdx, 144);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, unk94, 148);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, stateIdx, 476);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, unk1e0, 480);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, listRows, 504);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, rowKey, 506);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, listSel, 508);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, unk1fe, 510);
OFFSET_ASSERT(fclShopBaseMemberChangeWork_tag, pEntry, 2400);

struct fclShopBaseMemberIds_tag
{
    u8 unk0[2];
    s16 flagId;
    u8 unk4[4];
};
SIZE_ASSERT(fclShopBaseMemberIds_tag, 8);
OFFSET_ASSERT(fclShopBaseMemberIds_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseMemberIds_tag, flagId, 2);
OFFSET_ASSERT(fclShopBaseMemberIds_tag, unk4, 4);

struct fclShopBaseSellCursor_tag
{
    u8 unk0[554];
    s16 cursorPos;
};
SIZE_ASSERT(fclShopBaseSellCursor_tag, 556);
OFFSET_ASSERT(fclShopBaseSellCursor_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseSellCursor_tag, cursorPos, 554);

struct fclShopBaseSellFlagLeft_tag
{
    u8 unk0[8];
    s16 flags;
};
SIZE_ASSERT(fclShopBaseSellFlagLeft_tag, 10);
OFFSET_ASSERT(fclShopBaseSellFlagLeft_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseSellFlagLeft_tag, flags, 8);

struct fclShopBaseSellFlagRight_tag
{
    u8 unk0[8];
    s16 flags;
};
SIZE_ASSERT(fclShopBaseSellFlagRight_tag, 10);
OFFSET_ASSERT(fclShopBaseSellFlagRight_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseSellFlagRight_tag, flags, 8);

struct fclShopBaseSellListWork_tag
{
    s16 flags;
    u8 unk2[6];
    s64 pRows;
    s32 rowCount;
    u8 pad_14[4];
};
SIZE_ASSERT(fclShopBaseSellListWork_tag, 24);
OFFSET_ASSERT(fclShopBaseSellListWork_tag, flags, 0);
OFFSET_ASSERT(fclShopBaseSellListWork_tag, unk2, 2);
OFFSET_ASSERT(fclShopBaseSellListWork_tag, pRows, 8);
OFFSET_ASSERT(fclShopBaseSellListWork_tag, rowCount, 16);

struct fclShopBaseSortBufferEntry_tag
{
    s64 sortKeyA;
    s64 sortKeyB;
    s64 sortKeyC;
    s64 sortKeyD;
    s32 sortIdx;
    u8 unk24[4];
};
SIZE_ASSERT(fclShopBaseSortBufferEntry_tag, 40);
OFFSET_ASSERT(fclShopBaseSortBufferEntry_tag, sortKeyA, 0);
OFFSET_ASSERT(fclShopBaseSortBufferEntry_tag, sortKeyB, 8);
OFFSET_ASSERT(fclShopBaseSortBufferEntry_tag, sortKeyC, 16);
OFFSET_ASSERT(fclShopBaseSortBufferEntry_tag, sortKeyD, 24);
OFFSET_ASSERT(fclShopBaseSortBufferEntry_tag, sortIdx, 32);
OFFSET_ASSERT(fclShopBaseSortBufferEntry_tag, unk24, 36);

struct fclShopBaseSortEntry_tag
{
    s64 keyA;
    s64 keyB;
    s64 keyC;
    s64 keyD;
    s32 keyIdx;
    u8 pad_24[4];
};
SIZE_ASSERT(fclShopBaseSortEntry_tag, 40);
OFFSET_ASSERT(fclShopBaseSortEntry_tag, keyA, 0);
OFFSET_ASSERT(fclShopBaseSortEntry_tag, keyB, 8);
OFFSET_ASSERT(fclShopBaseSortEntry_tag, keyC, 16);
OFFSET_ASSERT(fclShopBaseSortEntry_tag, keyD, 24);
OFFSET_ASSERT(fclShopBaseSortEntry_tag, keyIdx, 32);

struct fclShopBaseSortKey_tag
{
    u8 unk0[4];
    s16 sortTime;
    u8 unk6[2];
    s16 sortKey;
};
SIZE_ASSERT(fclShopBaseSortKey_tag, 10);
OFFSET_ASSERT(fclShopBaseSortKey_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseSortKey_tag, sortTime, 4);
OFFSET_ASSERT(fclShopBaseSortKey_tag, unk6, 6);
OFFSET_ASSERT(fclShopBaseSortKey_tag, sortKey, 8);

struct fclShopBaseSortRow_tag
{
    s64 rowA;
    s64 rowB;
    s64 rowC;
    s64 rowD;
    s32 rowIdx;
    u8 unk24[4];
};
SIZE_ASSERT(fclShopBaseSortRow_tag, 40);
OFFSET_ASSERT(fclShopBaseSortRow_tag, rowA, 0);
OFFSET_ASSERT(fclShopBaseSortRow_tag, rowB, 8);
OFFSET_ASSERT(fclShopBaseSortRow_tag, rowC, 16);
OFFSET_ASSERT(fclShopBaseSortRow_tag, rowD, 24);
OFFSET_ASSERT(fclShopBaseSortRow_tag, rowIdx, 32);
OFFSET_ASSERT(fclShopBaseSortRow_tag, unk24, 36);

struct fclShopBaseTalkWork_tag
{
    u8 unk0[4];
    s16 talkState;
    u8 unk6[2];
    s16 talkMode;
    u8 unka[62];
    s16 talkCursor;
    s16 talkBase;
    s16 talkOffset;
    u8 unk4e[58];
    s64 pRows;
    s32 talkBusy;
    u8 unk94[328];
    s32 voiceIdx;
    u8 unk1e0[28];
    s16 voiceKey;
    u8 unk1fe[1976];
    u8 isDone;
    u8 pad_9b7[1];
};
SIZE_ASSERT(fclShopBaseTalkWork_tag, 2488);
OFFSET_ASSERT(fclShopBaseTalkWork_tag, unk0, 0);
OFFSET_ASSERT(fclShopBaseTalkWork_tag, talkState, 4);
OFFSET_ASSERT(fclShopBaseTalkWork_tag, unk6, 6);
OFFSET_ASSERT(fclShopBaseTalkWork_tag, talkMode, 8);
OFFSET_ASSERT(fclShopBaseTalkWork_tag, unka, 10);
OFFSET_ASSERT(fclShopBaseTalkWork_tag, talkCursor, 72);
OFFSET_ASSERT(fclShopBaseTalkWork_tag, talkBase, 74);
OFFSET_ASSERT(fclShopBaseTalkWork_tag, talkOffset, 76);
OFFSET_ASSERT(fclShopBaseTalkWork_tag, unk4e, 78);
OFFSET_ASSERT(fclShopBaseTalkWork_tag, pRows, 136);
OFFSET_ASSERT(fclShopBaseTalkWork_tag, talkBusy, 144);
OFFSET_ASSERT(fclShopBaseTalkWork_tag, unk94, 148);
OFFSET_ASSERT(fclShopBaseTalkWork_tag, voiceIdx, 476);
OFFSET_ASSERT(fclShopBaseTalkWork_tag, unk1e0, 480);
OFFSET_ASSERT(fclShopBaseTalkWork_tag, voiceKey, 508);
OFFSET_ASSERT(fclShopBaseTalkWork_tag, unk1fe, 510);
OFFSET_ASSERT(fclShopBaseTalkWork_tag, isDone, 2486);

struct fclShopBase_9D9C80_ret_t
{
    u8 unk0[2];
    s16 itemId;
};
SIZE_ASSERT(fclShopBase_9D9C80_ret_t, 4);
OFFSET_ASSERT(fclShopBase_9D9C80_ret_t, unk0, 0);
OFFSET_ASSERT(fclShopBase_9D9C80_ret_t, itemId, 2);

struct fclShopSelectArrowWork_tag
{
    s64 pOwner;
    u8 unk8[280];
    s64 pTalkList;
    s64 pSubList;
    u8 unk130[232];
    s32 index;
    s32 prevState;
};
SIZE_ASSERT(fclShopSelectArrowWork_tag, 544);
OFFSET_ASSERT(fclShopSelectArrowWork_tag, pOwner, 0);
OFFSET_ASSERT(fclShopSelectArrowWork_tag, unk8, 8);
OFFSET_ASSERT(fclShopSelectArrowWork_tag, pTalkList, 288);
OFFSET_ASSERT(fclShopSelectArrowWork_tag, pSubList, 296);
OFFSET_ASSERT(fclShopSelectArrowWork_tag, unk130, 304);
OFFSET_ASSERT(fclShopSelectArrowWork_tag, index, 536);
OFFSET_ASSERT(fclShopSelectArrowWork_tag, prevState, 540);

struct fclShopSelectEquipWork_tag
{
    u8 unk0[8];
    s64 pInputSource;
    s32 result;
    s32 selected;
    u8 unk18[8];
    u8 hasItem;
    u8 unk21[7];
    s64 pViewItems;
    u8 unk30[8];
    s64 pSelectList;
};
SIZE_ASSERT(fclShopSelectEquipWork_tag, 64);
OFFSET_ASSERT(fclShopSelectEquipWork_tag, unk0, 0);
OFFSET_ASSERT(fclShopSelectEquipWork_tag, pInputSource, 8);
OFFSET_ASSERT(fclShopSelectEquipWork_tag, result, 16);
OFFSET_ASSERT(fclShopSelectEquipWork_tag, selected, 20);
OFFSET_ASSERT(fclShopSelectEquipWork_tag, unk18, 24);
OFFSET_ASSERT(fclShopSelectEquipWork_tag, hasItem, 32);
OFFSET_ASSERT(fclShopSelectEquipWork_tag, unk21, 33);
OFFSET_ASSERT(fclShopSelectEquipWork_tag, pViewItems, 40);
OFFSET_ASSERT(fclShopSelectEquipWork_tag, unk30, 48);
OFFSET_ASSERT(fclShopSelectEquipWork_tag, pSelectList, 56);

struct fclShopSelectHelpWork_tag
{
    u8 unk0[8];
    s64 pInputSource;
    s32 result;
    s32 selected;
    u8 unk18[9];
    u8 isOpen;
    u8 unk22[6];
    s64 pViewItems;
    u8 unk30[8];
    s64 pBindingList;
    u8 unk40[320];
    s64 switchList;
    s64 pSaved;
};
SIZE_ASSERT(fclShopSelectHelpWork_tag, 400);
OFFSET_ASSERT(fclShopSelectHelpWork_tag, unk0, 0);
OFFSET_ASSERT(fclShopSelectHelpWork_tag, pInputSource, 8);
OFFSET_ASSERT(fclShopSelectHelpWork_tag, result, 16);
OFFSET_ASSERT(fclShopSelectHelpWork_tag, selected, 20);
OFFSET_ASSERT(fclShopSelectHelpWork_tag, unk18, 24);
OFFSET_ASSERT(fclShopSelectHelpWork_tag, isOpen, 33);
OFFSET_ASSERT(fclShopSelectHelpWork_tag, unk22, 34);
OFFSET_ASSERT(fclShopSelectHelpWork_tag, pViewItems, 40);
OFFSET_ASSERT(fclShopSelectHelpWork_tag, unk30, 48);
OFFSET_ASSERT(fclShopSelectHelpWork_tag, pBindingList, 56);
OFFSET_ASSERT(fclShopSelectHelpWork_tag, unk40, 64);
OFFSET_ASSERT(fclShopSelectHelpWork_tag, switchList, 384);
OFFSET_ASSERT(fclShopSelectHelpWork_tag, pSaved, 392);

struct fclShopSelectMoneyWork_tag
{
    u8 unk0[288];
    s64 pText;
};
SIZE_ASSERT(fclShopSelectMoneyWork_tag, 296);
OFFSET_ASSERT(fclShopSelectMoneyWork_tag, unk0, 0);
OFFSET_ASSERT(fclShopSelectMoneyWork_tag, pText, 288);

struct fclStampShopDrawWork_tag
{
    u8 unk0[4];
    s32 ringIdx;
    s32 ringIdxAlt;
    u8 unkc[8];
    s16 numA;
    s16 numB;
    s16 numC;
    s16 rateA;
    s16 rateB;
    s16 rateC;
    u8 selA;
    u8 selB;
    u8 selC;
    u8 unk23[1];
    u8 enabled;
    u8 unk25[1];
    s16 value;
    s64 pSpr;
    s64 pSprAlt;
    s64 pTexture;
    u8 unk40[28];
    s32 count;
};
SIZE_ASSERT(fclStampShopDrawWork_tag, 96);
OFFSET_ASSERT(fclStampShopDrawWork_tag, unk0, 0);
OFFSET_ASSERT(fclStampShopDrawWork_tag, ringIdx, 4);
OFFSET_ASSERT(fclStampShopDrawWork_tag, ringIdxAlt, 8);
OFFSET_ASSERT(fclStampShopDrawWork_tag, unkc, 12);
OFFSET_ASSERT(fclStampShopDrawWork_tag, numA, 20);
OFFSET_ASSERT(fclStampShopDrawWork_tag, numB, 22);
OFFSET_ASSERT(fclStampShopDrawWork_tag, numC, 24);
OFFSET_ASSERT(fclStampShopDrawWork_tag, rateA, 26);
OFFSET_ASSERT(fclStampShopDrawWork_tag, rateB, 28);
OFFSET_ASSERT(fclStampShopDrawWork_tag, rateC, 30);
OFFSET_ASSERT(fclStampShopDrawWork_tag, selA, 32);
OFFSET_ASSERT(fclStampShopDrawWork_tag, selB, 33);
OFFSET_ASSERT(fclStampShopDrawWork_tag, selC, 34);
OFFSET_ASSERT(fclStampShopDrawWork_tag, unk23, 35);
OFFSET_ASSERT(fclStampShopDrawWork_tag, enabled, 36);
OFFSET_ASSERT(fclStampShopDrawWork_tag, unk25, 37);
OFFSET_ASSERT(fclStampShopDrawWork_tag, value, 38);
OFFSET_ASSERT(fclStampShopDrawWork_tag, pSpr, 40);
OFFSET_ASSERT(fclStampShopDrawWork_tag, pSprAlt, 48);
OFFSET_ASSERT(fclStampShopDrawWork_tag, pTexture, 56);
OFFSET_ASSERT(fclStampShopDrawWork_tag, unk40, 64);
OFFSET_ASSERT(fclStampShopDrawWork_tag, count, 92);

struct fclVintageShopAllocatorTable_tag
{
    u8 unk0[16];
    s64 pFnFind;
    s64 pFnFlush;
};
SIZE_ASSERT(fclVintageShopAllocatorTable_tag, 32);
OFFSET_ASSERT(fclVintageShopAllocatorTable_tag, unk0, 0);
OFFSET_ASSERT(fclVintageShopAllocatorTable_tag, pFnFind, 16);
OFFSET_ASSERT(fclVintageShopAllocatorTable_tag, pFnFlush, 24);

struct fclVintageShopAllocatorVtbl_tag
{
    fclVintageShopAllocatorTable_tag *pTable;
};
SIZE_ASSERT(fclVintageShopAllocatorVtbl_tag, 8);
OFFSET_ASSERT(fclVintageShopAllocatorVtbl_tag, pTable, 0);

struct fclVintageShopEntryList_tag
{
    s64 pEntry;
};
SIZE_ASSERT(fclVintageShopEntryList_tag, 8);
OFFSET_ASSERT(fclVintageShopEntryList_tag, pEntry, 0);

struct fclVintageShopLink_tag
{
    u8 unk0[24];
    s64 pOwner;
};
SIZE_ASSERT(fclVintageShopLink_tag, 32);
OFFSET_ASSERT(fclVintageShopLink_tag, unk0, 0);
OFFSET_ASSERT(fclVintageShopLink_tag, pOwner, 24);

struct fclVintageShopListLink_tag
{
    u8 unk0[24];
    s64 pOwner;
};
SIZE_ASSERT(fclVintageShopListLink_tag, 32);
OFFSET_ASSERT(fclVintageShopListLink_tag, unk0, 0);
OFFSET_ASSERT(fclVintageShopListLink_tag, pOwner, 24);

struct fclVintageShopListOwner_tag
{
    fclVintageShopListLink_tag *pLink;
};
SIZE_ASSERT(fclVintageShopListOwner_tag, 8);
OFFSET_ASSERT(fclVintageShopListOwner_tag, pLink, 0);

struct fclVintageShopOwner_tag
{
    fclVintageShopLink_tag *pLink;
};
SIZE_ASSERT(fclVintageShopOwner_tag, 8);
OFFSET_ASSERT(fclVintageShopOwner_tag, pLink, 0);

struct fclVintageShopRefList_tag
{
    s64 pRefObj;
};
SIZE_ASSERT(fclVintageShopRefList_tag, 8);
OFFSET_ASSERT(fclVintageShopRefList_tag, pRefObj, 0);

struct fclVintageShopTask_fields
{
    fclVintageShopOwner_tag *m_pOwner;
    s64 m_unk10;
    s64 m_unk18;
    s16 m_unk20;
    u8 m_unk22[2];
    s32 m_unk24;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    fclVintageShopRefList_tag *m_unk40;
    s64 m_unk48;
    u8 m_unk50[8];
    fclVintageShopListOwner_tag *m_unk58;
    fclVintageShopEntryList_tag *m_unk60;
    s64 m_unk68;
    u8 m_unk70[8];
    fclVintageShopAllocatorVtbl_tag *m_unk78;
};
SIZE_ASSERT(fclVintageShopTask_fields, 120);
OFFSET_ASSERT(fclVintageShopTask_fields, m_pOwner, 0);
OFFSET_ASSERT(fclVintageShopTask_fields, m_unk10, 8);
OFFSET_ASSERT(fclVintageShopTask_fields, m_unk18, 16);
OFFSET_ASSERT(fclVintageShopTask_fields, m_unk20, 24);
OFFSET_ASSERT(fclVintageShopTask_fields, m_unk22, 26);
OFFSET_ASSERT(fclVintageShopTask_fields, m_unk24, 28);
OFFSET_ASSERT(fclVintageShopTask_fields, m_unk28, 32);
OFFSET_ASSERT(fclVintageShopTask_fields, m_unk30, 40);
OFFSET_ASSERT(fclVintageShopTask_fields, m_unk38, 48);
OFFSET_ASSERT(fclVintageShopTask_fields, m_unk40, 56);
OFFSET_ASSERT(fclVintageShopTask_fields, m_unk48, 64);
OFFSET_ASSERT(fclVintageShopTask_fields, m_unk50, 72);
OFFSET_ASSERT(fclVintageShopTask_fields, m_unk58, 80);
OFFSET_ASSERT(fclVintageShopTask_fields, m_unk60, 88);
OFFSET_ASSERT(fclVintageShopTask_fields, m_unk68, 96);
OFFSET_ASSERT(fclVintageShopTask_fields, m_unk70, 104);
OFFSET_ASSERT(fclVintageShopTask_fields, m_unk78, 112);

#ifdef __cplusplus
struct fclVintageShopTask
{
    fclVintageShopTask_fields fields;
    virtual ~fclVintageShopTask();
    virtual u32 *Release();
    fclVintageShopTask(fclMemAllocator_tag*a0);
};
#else
struct fclVintageShopTask
{
    fclVintageShopTask_vtbl *__vftable;
    fclVintageShopTask_fields fields;
};
#endif
SIZE_ASSERT(fclVintageShopTask, 128);
OFFSET_ASSERT(fclVintageShopTask, fields, 8);

struct fclVintageShopTaskObject_tag
{
    s64 pVtbl;
    fclVintageShopOwner_tag *pOwner;
    s64 prio;
    s64 flags;
    s16 state;
    u8 unk22[2];
    s32 mode;
    s64 pRes;
    s64 pRefCounted;
    s64 pRefObj;
    fclVintageShopRefList_tag *pRefList;
    s64 extra;
    u8 unk50[8];
    fclVintageShopListOwner_tag *pListOwner;
    fclVintageShopEntryList_tag *pEntryList;
    s64 userData;
    u8 unk70[8];
    fclVintageShopAllocatorVtbl_tag *pAllocVtbl;
};
SIZE_ASSERT(fclVintageShopTaskObject_tag, 128);
OFFSET_ASSERT(fclVintageShopTaskObject_tag, pVtbl, 0);
OFFSET_ASSERT(fclVintageShopTaskObject_tag, pOwner, 8);
OFFSET_ASSERT(fclVintageShopTaskObject_tag, prio, 16);
OFFSET_ASSERT(fclVintageShopTaskObject_tag, flags, 24);
OFFSET_ASSERT(fclVintageShopTaskObject_tag, state, 32);
OFFSET_ASSERT(fclVintageShopTaskObject_tag, unk22, 34);
OFFSET_ASSERT(fclVintageShopTaskObject_tag, mode, 36);
OFFSET_ASSERT(fclVintageShopTaskObject_tag, pRes, 40);
OFFSET_ASSERT(fclVintageShopTaskObject_tag, pRefCounted, 48);
OFFSET_ASSERT(fclVintageShopTaskObject_tag, pRefObj, 56);
OFFSET_ASSERT(fclVintageShopTaskObject_tag, pRefList, 64);
OFFSET_ASSERT(fclVintageShopTaskObject_tag, extra, 72);
OFFSET_ASSERT(fclVintageShopTaskObject_tag, unk50, 80);
OFFSET_ASSERT(fclVintageShopTaskObject_tag, pListOwner, 88);
OFFSET_ASSERT(fclVintageShopTaskObject_tag, pEntryList, 96);
OFFSET_ASSERT(fclVintageShopTaskObject_tag, userData, 104);
OFFSET_ASSERT(fclVintageShopTaskObject_tag, unk70, 112);
OFFSET_ASSERT(fclVintageShopTaskObject_tag, pAllocVtbl, 120);

struct fclVintageShopTask_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*Release)(void);
};
SIZE_ASSERT(fclVintageShopTask_vtbl, 16);
OFFSET_ASSERT(fclVintageShopTask_vtbl, dtor, 0);
OFFSET_ASSERT(fclVintageShopTask_vtbl, Release, 8);

struct fclWeaponCursorList_tag
{
    u8 unk0[168];
    s64 pItems;
};
SIZE_ASSERT(fclWeaponCursorList_tag, 176);
OFFSET_ASSERT(fclWeaponCursorList_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponCursorList_tag, pItems, 168);

struct fclWeaponTopTag_tag
{
    u8 unk0[8];
    s64 pInputSource;
    u8 unk10[12];
    f32 scale;
    u8 unk20[1];
    u8 unk21;
    u8 unk22[38];
    void *pSwitchList;
    u8 unk50[304];
    s64 pHandles;
    u8 unk188[48];
    s64 value;
};
SIZE_ASSERT(fclWeaponTopTag_tag, 448);
OFFSET_ASSERT(fclWeaponTopTag_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponTopTag_tag, pInputSource, 8);
OFFSET_ASSERT(fclWeaponTopTag_tag, unk10, 16);
OFFSET_ASSERT(fclWeaponTopTag_tag, scale, 28);
OFFSET_ASSERT(fclWeaponTopTag_tag, unk20, 32);
OFFSET_ASSERT(fclWeaponTopTag_tag, unk21, 33);
OFFSET_ASSERT(fclWeaponTopTag_tag, unk22, 34);
OFFSET_ASSERT(fclWeaponTopTag_tag, pSwitchList, 72);
OFFSET_ASSERT(fclWeaponTopTag_tag, unk50, 80);
OFFSET_ASSERT(fclWeaponTopTag_tag, pHandles, 384);
OFFSET_ASSERT(fclWeaponTopTag_tag, unk188, 392);
OFFSET_ASSERT(fclWeaponTopTag_tag, value, 440);

#ifdef __cplusplus
extern "C" {
#endif
u32 *fclShopBaseEquipBindingSetup(fclShopSelectEquipWork_tag *a0, _fclShopBaseWork_t *a1);
u32 *fclShopBaseHelpBindingSetup(fclShopSelectHelpWork_tag *a0, _fclShopBaseWork_t *a1);
f32 *fclWeaponCursorGetEntry(fclWeaponCursorList_tag *a0, s32 a1, s64 *a2);
s64 *fclShopTaskStart(fclShopSelectMoneyWork_tag *a0, s32 a1, s64 *a2);
void fclWeaponCursorSetPos(fclWeaponTopTag_tag *a0, s32 a1, f32 a2, f32 a3);
f32 *fclWeaponCursorSetRect(fclWeaponTopTag_tag *a0, s32 a1, char a2, f32 a3, f32 a4);
s64 fclShopBaseInputEnd(fclWeaponTopTag_tag *a0, s32 a1);
s64 fclShopBaseInputBegin(fclWeaponTopTag_tag *a0, s32 a1);
void fclShopTalkLineDraw(fclShopSelectArrowWork_tag *a0);
void fclShopTaskEnd(fclShopSelectArrowWork_tag *a0, s32 a1);
s16 fclShopBaseGetUserID(u16 itemID);
s64 fclShopBaseCreateMemberList(fclShopBaseMemberIds_tag *a0);
bool fclShopBaseCheckFixedItem(_fclShopBaseItemList_t *a0);
bool fclShopBaseCheckBuyCustom(fclShopBaseListEntry_tag *a0, s32 a1);
s64 fclShopBaseFindArcana(void);
gfdTask_tag *fclShopBaseStart(gfdTask_tag *id, void *pCallback, _fclShopBaseTbl_t *pTable, s16 state, char flag);
s64 fclShopBaseUpdateMain(gfdTask_tag *a1, long double a1_);
void fclShopBaseDell(gfdTask_tag *id);
_fclShopBaseItemList_t *fclShopBaseGetItemListData(_fclShopBaseItemWork_t *pItemWork, s32 no);
void fclShopBaseInitHandle(s64 a0);
void fclShopBaseWorkInit(u32 a0, char a1);
s64 fclShopBaseGetFlag(s64 a1);
void fclShopBaseUpdateShopNewListFlag(void);
s64 fclShopBaseSetTalkTable(s64 a1);
s64 fclShopBaseModelAnimeSet(gfdTask_tag *a0, u64 a1, u64 a2);
s64 fclShopBaseBgModelAnimeAdvance(gfdTask_tag *a0);
char fclShopBaseBgModelMotionSync(gfdTask_tag *id);
void fclShopBaseBgModelSetVisible(gfdTask_tag *id, char visible);
void fclShopBaseFieldNpcModelSetVisible(s32 major, s32 minor, s32 sub, char visible);
void fclShopBaseFieldNpcModelSetStartPosData_SCENE0(gfdTask_tag *id, s32 major, s32 minor, s32 sub, char inVisible);
void fclShopBaseSetBuyConfCursorTypeLateral(gfdTask_tag *id);
s64 fclShopBaseWorkTerm(gfdTask_tag *a0);
s64 fclShopBaseGetEquipConfCursor(gfdTask_tag *a0);
s64 fclShopBaseGetEquipSellCursor(gfdTask_tag *a0);
s64 fclShopBaseGetSellConfCursor(gfdTask_tag *a0);
s64 fclShopBaseGetAllSellCursor(fclShopBaseCursorState_tag *a0);
s32 scrGetCommandTimer(void);
void fclShopBaseHelpTaskWaitStart(void);
s64 fclShopBaseCheckWait(void);
s64 fclShopBaseGetState(void);
s64 fclShopBaseGetOpenFlag(void);
s64 fclShopBaseCheckEnd(void);
void fclShopBaseEnd(void);
s64 fclShopBaseGetTask(void);
s64 fclShopBaseGetGameData(void);
s64 fclShopBaseReadStart(_fclShopBaseWork_t *a0);
s64 fclShopBaseSetState(_fclShopBaseWork_t *a0, u64 a1);
void fclShopBaseCreateTopMenu(_fclShopBaseWork_t *pWork);
void fclShopBaseSetBuySelect(_fclShopBaseWork_t *pWork);
void fclShopBasePlayTalkVoice(fclShopBaseTalkWork_tag *a0, s32 a1);
s32 fclShopBaseCreateBuyItemList(_fclShopBaseList_t *pList, s32 type, u8 subType, u32 flag);
s64 fclShopBaseAddBuyItemList(fclShopBaseItemListWork_tag *a0, s64 a1, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7);
s64 j_fclCommonCheckBuyItem(s64 a1);
s64 fclShopBaseSortCompare(fclShopBaseSortKey_tag *a0, fclShopBaseSortKey_tag *a1);
s64 fclShopBaseCompareFlagDesc(fclShopBaseFlagLeft_tag *a0, fclShopBaseFlagRight_tag *a1);
s64 fclShopBaseCheckBuyableItem(s64 itemId);
s64 fclShopBaseCheckCardTradeItem(s64 a1);
s64 fclShopBaseCompareSellFlagDesc(fclShopBaseSellFlagLeft_tag *a0, fclShopBaseSellFlagRight_tag *a1);
s64 fclShopBaseCheckBookItem(s64 a1);
s64 fclShopBaseCheckMarketItem(s64 a1);
s64 fclShopBaseCheckTimedItem(s64 a1);
s64 fclShopBaseCheckBuyEquip(s64 a1, s64 a1_);
fclShopBase_9D9C80_ret_t *fclShopBaseFindTradeEntry(s64 a1);
s64 fclShopBaseSortRowsAdaptive(s64 result, fclShopBaseSortRow_tag *a1, s64(*(*a3))(s64, s64), u64 a4, fclShopBaseSortRow_tag *a5, s64 a6);
s64 fclShopBaseMergeSortBuffered(fclShopBaseSortEntry_tag *a0, fclShopBaseSortRow_tag *a1, s64(*(*a3))(s64, s64), u64 a3_, fclShopBaseSortRow_tag *a4);
s64 fclShopBaseMergeAdaptive(s64 result, fclShopBaseSortRow_tag *a1, fclShopBaseSortRow_tag *a3, s64(*(*a4))(s64, s64), s64 a5, s64 a6, fclShopBaseSortBufferEntry_tag *a6_, s64 a8);
void fclShopBaseCreateSellItemList(fclShopBaseSellListWork_tag *a0, void *a1);
void fclShopBaseAddSellItemListEx(fclShopBaseSellListWork_tag *a0, s32 a1, s32 a2, s32 a3, s32 a4);
s64 fclShopBaseCompareItemCategory(fclShopBaseItemLeft_tag *a0, fclShopBaseItemRight_tag *a1);
void fclShopBaseItemListReset(_fclShopBaseItemWork_t *pItemWork);
void fclShopBaseSortBuyItemList(fclShopBaseItemListWork_tag *a0, s64 a1, u32 a2, char a3);
s64 fclShopBaseAddBuyEquipOther(fclShopBaseItemListWork_tag *a0, s64 a1, s64 a3);
s64 fclShopBaseCompareItemCategoryDesc(fclShopBaseItemAltLeft_tag *a0, fclShopBaseItemAltRight_tag *a1);
s64 fclShopBaseAddBuyEquipCurrent(fclShopBaseItemListWork_tag *a0, s16 a1, s32 a2);
s64 fclShopBaseAddBuyEquipAll(fclShopBaseItemListWork_tag *a0, s16 a1, s32 a2);
void fclShopBaseUpdateIdleTalk(fclShopBaseTalkWork_tag *a0);
s64 fclShopBaseDecideBuyItem(_fclShopBaseWork_t *a0);
s64 fclShopBaseBuyChangeMember(fclShopBaseMemberChangeWork_tag *a0);
s64 fclShopBaseCheckBuyItemLimit(_fclShopBaseWork_t *a0, fclShopBaseBuyCheckEntry_tag *a1);
s64 fclShopBaseDecideEquipItem(_fclShopBaseWork_t *a0);
s64 fclShopBaseGetCursorStep(s64 a1, s64 a1_);
s64 fclShopBaseAddItemNum(fclShopBaseBoughtItem_tag *a0, s32 a1);
void fclShopBaseUpdateBuyMaxNum(fclShopBaseBuyListWork_tag *a0, s32 a1);
s64 fclShopBaseOpenItemList(_fclShopBaseWork_t *a0);
s64 fclShopBaseAddBuyGunList(fclShopBaseItemListWork_tag *a0, s16 a1, u16 a2, s16 a3);
void fclShopBaseSellItem(s32 price, u16 itemID, u8 num);
void fclShopBaseSellDecide(_fclShopBaseWork_t *pWork);
s64 fclShopBaseCollectBuyableItems(s64 a1, s64 a1_, s64 a3, s64 a4);
void fclShopBaseSetExit(_fclShopBaseWork_t *pWork);
void fclShopSwitchInitTable(void);
gfdTask_tag *fclStampShopTaskStart(gfdTask_tag *a1);
s64 fclMementosPointShopUpdate(gfdTask_tag *a1);
s64 fclStampShopTaskDestroy(gfdTask_tag *a0);
s64 fclStampShopCheckEnd(void);
void fclStampShopDraw(s64 a0, fclStampShopDrawWork_tag *a1);
#ifdef __cplusplus
}
#endif
