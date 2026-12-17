#pragma once

#include "types.h"
#include "forward.h"

struct btlArgBindList_tag
{
    u8 unk0[20];
    s32 bindId;
    u8 unk18[40];
    s64 pBind;
};
SIZE_ASSERT(btlArgBindList_tag, 72);
OFFSET_ASSERT(btlArgBindList_tag, unk0, 0);
OFFSET_ASSERT(btlArgBindList_tag, bindId, 20);
OFFSET_ASSERT(btlArgBindList_tag, unk18, 24);
OFFSET_ASSERT(btlArgBindList_tag, pBind, 64);

struct btlArgQuery_tag
{
    u8 unk0[192];
    s32 queryResult;
};
SIZE_ASSERT(btlArgQuery_tag, 196);
OFFSET_ASSERT(btlArgQuery_tag, unk0, 0);
OFFSET_ASSERT(btlArgQuery_tag, queryResult, 192);

struct btlArgScroll_tag
{
    u8 unk0[248];
    s64 pSelectList;
};
SIZE_ASSERT(btlArgScroll_tag, 256);
OFFSET_ASSERT(btlArgScroll_tag, unk0, 0);
OFFSET_ASSERT(btlArgScroll_tag, pSelectList, 248);

struct btlArgState_tag
{
    u8 unk0[32];
    s32 state;
};
SIZE_ASSERT(btlArgState_tag, 36);
OFFSET_ASSERT(btlArgState_tag, unk0, 0);
OFFSET_ASSERT(btlArgState_tag, state, 32);

struct btlBattleAllocItem_tag
{
    u8 unk0[24];
    s64 pAllocator;
};
SIZE_ASSERT(btlBattleAllocItem_tag, 32);
OFFSET_ASSERT(btlBattleAllocItem_tag, unk0, 0);
OFFSET_ASSERT(btlBattleAllocItem_tag, pAllocator, 24);

struct btlBattleArrayAllocItem_tag
{
    u8 unk0[16];
    s64 id;
    s64 pAllocator;
};
SIZE_ASSERT(btlBattleArrayAllocItem_tag, 32);
OFFSET_ASSERT(btlBattleArrayAllocItem_tag, unk0, 0);
OFFSET_ASSERT(btlBattleArrayAllocItem_tag, id, 16);
OFFSET_ASSERT(btlBattleArrayAllocItem_tag, pAllocator, 24);

struct btlBattleFieldsItem_tag
{
    u8 unk0[24];
    s64 pFields;
};
SIZE_ASSERT(btlBattleFieldsItem_tag, 32);
OFFSET_ASSERT(btlBattleFieldsItem_tag, unk0, 0);
OFFSET_ASSERT(btlBattleFieldsItem_tag, pFields, 24);

struct btlBattleFieldsLink_tag
{
    btlBattleFieldsItem_tag *pItem;
};
SIZE_ASSERT(btlBattleFieldsLink_tag, 8);
OFFSET_ASSERT(btlBattleFieldsLink_tag, pItem, 0);

struct btlBattleOwnerItem_tag
{
    u8 unk0[24];
    s64 pOwner;
};
SIZE_ASSERT(btlBattleOwnerItem_tag, 32);
OFFSET_ASSERT(btlBattleOwnerItem_tag, unk0, 0);
OFFSET_ASSERT(btlBattleOwnerItem_tag, pOwner, 24);

struct btlBattleSubItem_tag
{
    u8 unk0[8];
    s64 pSub;
};
SIZE_ASSERT(btlBattleSubItem_tag, 16);
OFFSET_ASSERT(btlBattleSubItem_tag, unk0, 0);
OFFSET_ASSERT(btlBattleSubItem_tag, pSub, 8);

struct btlCtrlTopInput_tag
{
    u8 unk0[232];
    s64 pInputHandle;
};
SIZE_ASSERT(btlCtrlTopInput_tag, 240);
OFFSET_ASSERT(btlCtrlTopInput_tag, unk0, 0);
OFFSET_ASSERT(btlCtrlTopInput_tag, pInputHandle, 232);

struct btlCtrlTopInputs_tag
{
    u8 unk0[232];
    s64 pInputHandle;
};
SIZE_ASSERT(btlCtrlTopInputs_tag, 240);
OFFSET_ASSERT(btlCtrlTopInputs_tag, unk0, 0);
OFFSET_ASSERT(btlCtrlTopInputs_tag, pInputHandle, 232);

struct btlCtrlTop_tag
{
    u8 unk0[8];
    s64 pUnitNode;
    u8 unk10[24];
    s64 pRefCounted;
    u8 unk30[184];
    s64 pRefOwner;
};
SIZE_ASSERT(btlCtrlTop_tag, 240);
OFFSET_ASSERT(btlCtrlTop_tag, unk0, 0);
OFFSET_ASSERT(btlCtrlTop_tag, pUnitNode, 8);
OFFSET_ASSERT(btlCtrlTop_tag, unk10, 16);
OFFSET_ASSERT(btlCtrlTop_tag, pRefCounted, 40);
OFFSET_ASSERT(btlCtrlTop_tag, unk30, 48);
OFFSET_ASSERT(btlCtrlTop_tag, pRefOwner, 232);

struct btlGuiAuthenticCommandAnimTbl2_tag
{
    u8 unk0[72];
    s64 pHandles;
};
SIZE_ASSERT(btlGuiAuthenticCommandAnimTbl2_tag, 80);
OFFSET_ASSERT(btlGuiAuthenticCommandAnimTbl2_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandAnimTbl2_tag, pHandles, 72);

struct btlGuiAuthenticCommandAnimTbl3_tag
{
    u8 unk0[72];
    s64 pHandles;
};
SIZE_ASSERT(btlGuiAuthenticCommandAnimTbl3_tag, 80);
OFFSET_ASSERT(btlGuiAuthenticCommandAnimTbl3_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandAnimTbl3_tag, pHandles, 72);

struct btlGuiAuthenticCommandAnimTbl_tag
{
    u8 unk0[72];
    s64 pHandles;
};
SIZE_ASSERT(btlGuiAuthenticCommandAnimTbl_tag, 80);
OFFSET_ASSERT(btlGuiAuthenticCommandAnimTbl_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandAnimTbl_tag, pHandles, 72);

struct btlGuiAuthenticCommandListInsert_tag
{
    u8 unk0[8];
    s64 pInputSource;
};
SIZE_ASSERT(btlGuiAuthenticCommandListInsert_tag, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandListInsert_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandListInsert_tag, pInputSource, 8);

struct btlGuiGunSelectCursorHide_tag
{
    u8 unk0[104];
    s64 pEntries;
};
SIZE_ASSERT(btlGuiGunSelectCursorHide_tag, 112);
OFFSET_ASSERT(btlGuiGunSelectCursorHide_tag, unk0, 0);
OFFSET_ASSERT(btlGuiGunSelectCursorHide_tag, pEntries, 104);

struct btlGuiGunSelectCursorShow_tag
{
    u8 unk0[104];
    s64 pEntries;
};
SIZE_ASSERT(btlGuiGunSelectCursorShow_tag, 112);
OFFSET_ASSERT(btlGuiGunSelectCursorShow_tag, unk0, 0);
OFFSET_ASSERT(btlGuiGunSelectCursorShow_tag, pEntries, 104);

struct btlGuiTaskNode_tag
{
    u8 unk0[8];
    s64 pResrc;
    u8 unk10[32];
    s64 pRefCounted;
};
SIZE_ASSERT(btlGuiTaskNode_tag, 56);
OFFSET_ASSERT(btlGuiTaskNode_tag, unk0, 0);
OFFSET_ASSERT(btlGuiTaskNode_tag, pResrc, 8);
OFFSET_ASSERT(btlGuiTaskNode_tag, unk10, 16);
OFFSET_ASSERT(btlGuiTaskNode_tag, pRefCounted, 48);

struct btlInputCtrlBody_tag
{
    u8 unk0[24];
    btlInputCtrlItem_tag *unk18;
};
SIZE_ASSERT(btlInputCtrlBody_tag, 32);
OFFSET_ASSERT(btlInputCtrlBody_tag, unk0, 0);
OFFSET_ASSERT(btlInputCtrlBody_tag, unk18, 24);

struct btlInputCtrlItem_tag
{
    u8 unk0[52];
    s32 unk34;
};
SIZE_ASSERT(btlInputCtrlItem_tag, 56);
OFFSET_ASSERT(btlInputCtrlItem_tag, unk0, 0);
OFFSET_ASSERT(btlInputCtrlItem_tag, unk34, 52);

struct btlInputCtrl_tag
{
    s64 pVtbl;
    btlInputSource_tag *pInputSource;
    s32 state;
    s32 itemCount;
    s32 curIdx;
    u8 unk1c[4];
    s32 selIdx;
    u8 unk24[4];
    void *pRefCounted;
    s64 pRefBase;
    btlInputItems_tag *pItems;
    btlInputSlots_tag *pSlots;
    void *pBindings;
    s64 pOwner;
    u8 unk58[16];
    void *pArray;
    s64 arrayNum;
    u8 unk78[16];
    btlInputCtrlBody_tag *pBody;
    u8 unk90[88];
    s64 pRefHandle;
    s64 pRefSub;
    void *pSwitchList;
    s64 pCmdState;
    u8 unk108[40];
    u8 isEnabled;
    u8 unk131[7];
    s64 pRefSlot;
    u8 isActive;
    u8 unk141[7];
    s64 pRefList;
    s64 pSeqState;
};
SIZE_ASSERT(btlInputCtrl_tag, 344);
OFFSET_ASSERT(btlInputCtrl_tag, pVtbl, 0);
OFFSET_ASSERT(btlInputCtrl_tag, pInputSource, 8);
OFFSET_ASSERT(btlInputCtrl_tag, state, 16);
OFFSET_ASSERT(btlInputCtrl_tag, itemCount, 20);
OFFSET_ASSERT(btlInputCtrl_tag, curIdx, 24);
OFFSET_ASSERT(btlInputCtrl_tag, unk1c, 28);
OFFSET_ASSERT(btlInputCtrl_tag, selIdx, 32);
OFFSET_ASSERT(btlInputCtrl_tag, unk24, 36);
OFFSET_ASSERT(btlInputCtrl_tag, pRefCounted, 40);
OFFSET_ASSERT(btlInputCtrl_tag, pRefBase, 48);
OFFSET_ASSERT(btlInputCtrl_tag, pItems, 56);
OFFSET_ASSERT(btlInputCtrl_tag, pSlots, 64);
OFFSET_ASSERT(btlInputCtrl_tag, pBindings, 72);
OFFSET_ASSERT(btlInputCtrl_tag, pOwner, 80);
OFFSET_ASSERT(btlInputCtrl_tag, unk58, 88);
OFFSET_ASSERT(btlInputCtrl_tag, pArray, 104);
OFFSET_ASSERT(btlInputCtrl_tag, arrayNum, 112);
OFFSET_ASSERT(btlInputCtrl_tag, unk78, 120);
OFFSET_ASSERT(btlInputCtrl_tag, pBody, 136);
OFFSET_ASSERT(btlInputCtrl_tag, unk90, 144);
OFFSET_ASSERT(btlInputCtrl_tag, pRefHandle, 232);
OFFSET_ASSERT(btlInputCtrl_tag, pRefSub, 240);
OFFSET_ASSERT(btlInputCtrl_tag, pSwitchList, 248);
OFFSET_ASSERT(btlInputCtrl_tag, pCmdState, 256);
OFFSET_ASSERT(btlInputCtrl_tag, unk108, 264);
OFFSET_ASSERT(btlInputCtrl_tag, isEnabled, 304);
OFFSET_ASSERT(btlInputCtrl_tag, unk131, 305);
OFFSET_ASSERT(btlInputCtrl_tag, pRefSlot, 312);
OFFSET_ASSERT(btlInputCtrl_tag, isActive, 320);
OFFSET_ASSERT(btlInputCtrl_tag, unk141, 321);
OFFSET_ASSERT(btlInputCtrl_tag, pRefList, 328);
OFFSET_ASSERT(btlInputCtrl_tag, pSeqState, 336);

struct btlInputItems_tag
{
    u8 unk0[16];
    u8 isValid;
};
SIZE_ASSERT(btlInputItems_tag, 17);
OFFSET_ASSERT(btlInputItems_tag, unk0, 0);
OFFSET_ASSERT(btlInputItems_tag, isValid, 16);

struct btlInputSlots_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(btlInputSlots_tag, 17);
OFFSET_ASSERT(btlInputSlots_tag, unk0, 0);
OFFSET_ASSERT(btlInputSlots_tag, unk10, 16);

struct btlInputSourceItem_tag
{
    u8 unk0[16];
    s64 pGetPanel;
    s64 pGetButton;
};
SIZE_ASSERT(btlInputSourceItem_tag, 32);
OFFSET_ASSERT(btlInputSourceItem_tag, unk0, 0);
OFFSET_ASSERT(btlInputSourceItem_tag, pGetPanel, 16);
OFFSET_ASSERT(btlInputSourceItem_tag, pGetButton, 24);

struct btlInputSource_tag
{
    btlInputSourceItem_tag *pItem;
};
SIZE_ASSERT(btlInputSource_tag, 8);
OFFSET_ASSERT(btlInputSource_tag, pItem, 0);

struct btlItfMesState_tag
{
    u8 unk0[16];
    s32 count;
    u8 unk14[20];
    btlArgQuery_tag *pArgQuery;
};
SIZE_ASSERT(btlItfMesState_tag, 48);
OFFSET_ASSERT(btlItfMesState_tag, unk0, 0);
OFFSET_ASSERT(btlItfMesState_tag, count, 16);
OFFSET_ASSERT(btlItfMesState_tag, unk14, 20);
OFFSET_ASSERT(btlItfMesState_tag, pArgQuery, 40);

struct btlItfMesWindow_tag
{
    u8 unk0[104];
    s64 pBlock;
    s64 pOwner;
};
SIZE_ASSERT(btlItfMesWindow_tag, 120);
OFFSET_ASSERT(btlItfMesWindow_tag, unk0, 0);
OFFSET_ASSERT(btlItfMesWindow_tag, pBlock, 104);
OFFSET_ASSERT(btlItfMesWindow_tag, pOwner, 112);

struct btlMesBufferOwnerItem_tag
{
    u8 unk0[24];
    s64 pBufferOwner;
};
SIZE_ASSERT(btlMesBufferOwnerItem_tag, 32);
OFFSET_ASSERT(btlMesBufferOwnerItem_tag, unk0, 0);
OFFSET_ASSERT(btlMesBufferOwnerItem_tag, pBufferOwner, 24);

struct btlNaviTalkListLink_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(btlNaviTalkListLink_tag, 8);
OFFSET_ASSERT(btlNaviTalkListLink_tag, pVtbl, 0);

struct btlRainBlockUpdateArg_tag
{
    u8 unk0[28];
    s32 state;
    u8 unk20[72];
    s64 pRainBlock;
    s64 pRainBlockOwner;
};
SIZE_ASSERT(btlRainBlockUpdateArg_tag, 120);
OFFSET_ASSERT(btlRainBlockUpdateArg_tag, unk0, 0);
OFFSET_ASSERT(btlRainBlockUpdateArg_tag, state, 28);
OFFSET_ASSERT(btlRainBlockUpdateArg_tag, unk20, 32);
OFFSET_ASSERT(btlRainBlockUpdateArg_tag, pRainBlock, 104);
OFFSET_ASSERT(btlRainBlockUpdateArg_tag, pRainBlockOwner, 112);

struct btlRushInputRef_tag
{
    u8 unk0[240];
    s64 pInputHandle;
};
SIZE_ASSERT(btlRushInputRef_tag, 248);
OFFSET_ASSERT(btlRushInputRef_tag, unk0, 0);
OFFSET_ASSERT(btlRushInputRef_tag, pInputHandle, 240);

struct btlRushInput_tag
{
    u8 unk0[240];
    s64 pInputHandle;
};
SIZE_ASSERT(btlRushInput_tag, 248);
OFFSET_ASSERT(btlRushInput_tag, unk0, 0);
OFFSET_ASSERT(btlRushInput_tag, pInputHandle, 240);

struct btlRush_tag
{
    u8 unk0[8];
    s64 pInputSource;
    u8 unk10[24];
    s64 pRefCounted;
    u8 unk30[192];
    s64 pInputHandle;
};
SIZE_ASSERT(btlRush_tag, 248);
OFFSET_ASSERT(btlRush_tag, unk0, 0);
OFFSET_ASSERT(btlRush_tag, pInputSource, 8);
OFFSET_ASSERT(btlRush_tag, unk10, 16);
OFFSET_ASSERT(btlRush_tag, pRefCounted, 40);
OFFSET_ASSERT(btlRush_tag, unk30, 48);
OFFSET_ASSERT(btlRush_tag, pInputHandle, 240);

struct btlSpriteSlotFlushArg_tag
{
    u8 unk0[104];
    s64 pSlots;
};
SIZE_ASSERT(btlSpriteSlotFlushArg_tag, 112);
OFFSET_ASSERT(btlSpriteSlotFlushArg_tag, unk0, 0);
OFFSET_ASSERT(btlSpriteSlotFlushArg_tag, pSlots, 104);

struct btlSpriteSlotHandleArg_tag
{
    u8 unk0[136];
    s64 pSlots;
};
SIZE_ASSERT(btlSpriteSlotHandleArg_tag, 144);
OFFSET_ASSERT(btlSpriteSlotHandleArg_tag, unk0, 0);
OFFSET_ASSERT(btlSpriteSlotHandleArg_tag, pSlots, 136);

struct btlSpriteSlotRectArg_tag
{
    u8 unk0[136];
    s64 pSlots;
};
SIZE_ASSERT(btlSpriteSlotRectArg_tag, 144);
OFFSET_ASSERT(btlSpriteSlotRectArg_tag, unk0, 0);
OFFSET_ASSERT(btlSpriteSlotRectArg_tag, pSlots, 136);

struct btlSwitchEntry_tag
{
    u8 owned;
    u8 unk1[7];
    s64 pRef;
};
SIZE_ASSERT(btlSwitchEntry_tag, 16);
OFFSET_ASSERT(btlSwitchEntry_tag, owned, 0);
OFFSET_ASSERT(btlSwitchEntry_tag, unk1, 1);
OFFSET_ASSERT(btlSwitchEntry_tag, pRef, 8);

struct btlSwitchList_tag
{
    s64 pLinks;
};
SIZE_ASSERT(btlSwitchList_tag, 8);
OFFSET_ASSERT(btlSwitchList_tag, pLinks, 0);

struct btlTalkMessage_fields
{
    btlTalkOwner_tag *m_pOwner;
    u8 m_unk10;
    u8 m_unk11[3];
    s32 m_unk14;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    s64 m_unk70;
    s64 m_unk78;
};
SIZE_ASSERT(btlTalkMessage_fields, 120);
OFFSET_ASSERT(btlTalkMessage_fields, m_pOwner, 0);
OFFSET_ASSERT(btlTalkMessage_fields, m_unk10, 8);
OFFSET_ASSERT(btlTalkMessage_fields, m_unk11, 9);
OFFSET_ASSERT(btlTalkMessage_fields, m_unk14, 12);
OFFSET_ASSERT(btlTalkMessage_fields, m_unk18, 16);
OFFSET_ASSERT(btlTalkMessage_fields, m_unk20, 24);
OFFSET_ASSERT(btlTalkMessage_fields, m_unk28, 32);
OFFSET_ASSERT(btlTalkMessage_fields, m_unk30, 40);
OFFSET_ASSERT(btlTalkMessage_fields, m_unk38, 48);
OFFSET_ASSERT(btlTalkMessage_fields, m_unk40, 56);
OFFSET_ASSERT(btlTalkMessage_fields, m_unk48, 64);
OFFSET_ASSERT(btlTalkMessage_fields, m_unk50, 72);
OFFSET_ASSERT(btlTalkMessage_fields, m_unk58, 80);
OFFSET_ASSERT(btlTalkMessage_fields, m_unk60, 88);
OFFSET_ASSERT(btlTalkMessage_fields, m_unk68, 96);
OFFSET_ASSERT(btlTalkMessage_fields, m_unk70, 104);
OFFSET_ASSERT(btlTalkMessage_fields, m_unk78, 112);

#ifdef __cplusplus
struct btlTalkMessage
{
    btlTalkMessage_fields fields;
    virtual u32 *GetMessage();
    virtual const char *GetName();
    btlTalkMessage(btlTalkOwner_tag*a0);
};
#else
struct btlTalkMessage
{
    btlTalkMessage_vtbl *__vftable;
    btlTalkMessage_fields fields;
};
#endif
SIZE_ASSERT(btlTalkMessage, 128);
OFFSET_ASSERT(btlTalkMessage, fields, 8);

struct btlTalkMessage_vtbl
{
    u32 *(*MesManagerRefDestroy)(void);
    u32 *(*GetMessage)(void);
    s64(*GetName)(void);
};
SIZE_ASSERT(btlTalkMessage_vtbl, 24);
OFFSET_ASSERT(btlTalkMessage_vtbl, MesManagerRefDestroy, 0);
OFFSET_ASSERT(btlTalkMessage_vtbl, GetMessage, 8);
OFFSET_ASSERT(btlTalkMessage_vtbl, GetName, 16);

struct btlTalkOwnerItem_tag
{
    u8 unk0[24];
    s64 pOwner;
};
SIZE_ASSERT(btlTalkOwnerItem_tag, 32);
OFFSET_ASSERT(btlTalkOwnerItem_tag, unk0, 0);
OFFSET_ASSERT(btlTalkOwnerItem_tag, pOwner, 24);

struct btlTalkOwner_tag
{
    btlTalkOwnerItem_tag *pItem;
};
SIZE_ASSERT(btlTalkOwner_tag, 8);
OFFSET_ASSERT(btlTalkOwner_tag, pItem, 0);

struct btlTalkTaskObj_tag
{
    s64 pVtbl;
    btlTalkOwner_tag *pOwner;
    u8 isLinked;
    u8 unk11[3];
    s32 priority;
    s64 pResult;
    s64 pData;
    s64 pRefCounted;
    s64 pLink;
    s64 pRefList;
    s64 pAux;
    s64 pRefSub;
    s64 pExtra;
    s64 pRefMain;
    s64 pMisc;
    s64 pRefNext;
    s64 pCache;
    s64 pRefPrev;
};
SIZE_ASSERT(btlTalkTaskObj_tag, 128);
OFFSET_ASSERT(btlTalkTaskObj_tag, pVtbl, 0);
OFFSET_ASSERT(btlTalkTaskObj_tag, pOwner, 8);
OFFSET_ASSERT(btlTalkTaskObj_tag, isLinked, 16);
OFFSET_ASSERT(btlTalkTaskObj_tag, unk11, 17);
OFFSET_ASSERT(btlTalkTaskObj_tag, priority, 20);
OFFSET_ASSERT(btlTalkTaskObj_tag, pResult, 24);
OFFSET_ASSERT(btlTalkTaskObj_tag, pData, 32);
OFFSET_ASSERT(btlTalkTaskObj_tag, pRefCounted, 40);
OFFSET_ASSERT(btlTalkTaskObj_tag, pLink, 48);
OFFSET_ASSERT(btlTalkTaskObj_tag, pRefList, 56);
OFFSET_ASSERT(btlTalkTaskObj_tag, pAux, 64);
OFFSET_ASSERT(btlTalkTaskObj_tag, pRefSub, 72);
OFFSET_ASSERT(btlTalkTaskObj_tag, pExtra, 80);
OFFSET_ASSERT(btlTalkTaskObj_tag, pRefMain, 88);
OFFSET_ASSERT(btlTalkTaskObj_tag, pMisc, 96);
OFFSET_ASSERT(btlTalkTaskObj_tag, pRefNext, 104);
OFFSET_ASSERT(btlTalkTaskObj_tag, pCache, 112);
OFFSET_ASSERT(btlTalkTaskObj_tag, pRefPrev, 120);

struct gameBattle_fields
{
    gameBattleOwner_tag *m_pOwner;
    s64 m_limit;
    s64 m_scale;
    s32 m_index;
    u8 m_unk24[4];
    s64 m_pHead;
    s64 m_pRefList;
    s64 m_pRefStack;
    s64 m_pRefTemp;
    gameBattleRefItem_tag *m_pRefItems;
    s64 m_refNum;
    u8 m_unk58[8];
    gameBattleAllocator_tag *m_pAllocator;
    gameBattleRefPair_tag *m_pPairs;
    s64 m_pairNum;
    u8 m_unk78[8];
    gameBattleArrayAllocator_tag *m_pArrayAllocator;
    s64 m_pBuffer;
    s64 m_bufNum;
    u8 m_unk98[8];
    btlBattleFieldsLink_tag *m_pLink;
    u8 m_unka8[64];
    s64 m_pRefPending;
    s64 m_pRefDone;
    s64 m_pBufCur;
    s64 m_extra;
    u8 m_unk108[8];
    itfMesManagerBufferOwner_tag *m_pBufOwner;
    u8 m_unk118[24];
    s64 m_flagBits;
    s64 m_pRefLocal;
    s64 m_value;
    s64 m_pRefCache;
    gameBattleSub_tag *m_pSub;
    s64 m_pMesManager;
};
SIZE_ASSERT(gameBattle_fields, 344);
OFFSET_ASSERT(gameBattle_fields, m_pOwner, 0);
OFFSET_ASSERT(gameBattle_fields, m_limit, 8);
OFFSET_ASSERT(gameBattle_fields, m_scale, 16);
OFFSET_ASSERT(gameBattle_fields, m_index, 24);
OFFSET_ASSERT(gameBattle_fields, m_unk24, 28);
OFFSET_ASSERT(gameBattle_fields, m_pHead, 32);
OFFSET_ASSERT(gameBattle_fields, m_pRefList, 40);
OFFSET_ASSERT(gameBattle_fields, m_pRefStack, 48);
OFFSET_ASSERT(gameBattle_fields, m_pRefTemp, 56);
OFFSET_ASSERT(gameBattle_fields, m_pRefItems, 64);
OFFSET_ASSERT(gameBattle_fields, m_refNum, 72);
OFFSET_ASSERT(gameBattle_fields, m_unk58, 80);
OFFSET_ASSERT(gameBattle_fields, m_pAllocator, 88);
OFFSET_ASSERT(gameBattle_fields, m_pPairs, 96);
OFFSET_ASSERT(gameBattle_fields, m_pairNum, 104);
OFFSET_ASSERT(gameBattle_fields, m_unk78, 112);
OFFSET_ASSERT(gameBattle_fields, m_pArrayAllocator, 120);
OFFSET_ASSERT(gameBattle_fields, m_pBuffer, 128);
OFFSET_ASSERT(gameBattle_fields, m_bufNum, 136);
OFFSET_ASSERT(gameBattle_fields, m_unk98, 144);
OFFSET_ASSERT(gameBattle_fields, m_pLink, 152);
OFFSET_ASSERT(gameBattle_fields, m_unka8, 160);
OFFSET_ASSERT(gameBattle_fields, m_pRefPending, 224);
OFFSET_ASSERT(gameBattle_fields, m_pRefDone, 232);
OFFSET_ASSERT(gameBattle_fields, m_pBufCur, 240);
OFFSET_ASSERT(gameBattle_fields, m_extra, 248);
OFFSET_ASSERT(gameBattle_fields, m_unk108, 256);
OFFSET_ASSERT(gameBattle_fields, m_pBufOwner, 264);
OFFSET_ASSERT(gameBattle_fields, m_unk118, 272);
OFFSET_ASSERT(gameBattle_fields, m_flagBits, 296);
OFFSET_ASSERT(gameBattle_fields, m_pRefLocal, 304);
OFFSET_ASSERT(gameBattle_fields, m_value, 312);
OFFSET_ASSERT(gameBattle_fields, m_pRefCache, 320);
OFFSET_ASSERT(gameBattle_fields, m_pSub, 328);
OFFSET_ASSERT(gameBattle_fields, m_pMesManager, 336);

#ifdef __cplusplus
struct gameBattle
{
    gameBattle_fields fields;
    virtual u32 *Reset();
    virtual s64 GetName();
    gameBattle(gameBattleCreator_tag*a0);
};
#else
struct gameBattle
{
    gameBattle_vtbl *__vftable;
    gameBattle_fields fields;
};
#endif
SIZE_ASSERT(gameBattle, 352);
OFFSET_ASSERT(gameBattle, fields, 8);

struct gameBattleAllocator_tag
{
    btlBattleAllocItem_tag *pItem;
};
SIZE_ASSERT(gameBattleAllocator_tag, 8);
OFFSET_ASSERT(gameBattleAllocator_tag, pItem, 0);

struct gameBattleArrayAllocator_tag
{
    btlBattleArrayAllocItem_tag *pItem;
};
SIZE_ASSERT(gameBattleArrayAllocator_tag, 8);
OFFSET_ASSERT(gameBattleArrayAllocator_tag, pItem, 0);

struct gameBattleOwner_tag
{
    btlBattleOwnerItem_tag *pItem;
};
SIZE_ASSERT(gameBattleOwner_tag, 8);
OFFSET_ASSERT(gameBattleOwner_tag, pItem, 0);

struct gameBattleRefItem_tag
{
    s64 pRef;
};
SIZE_ASSERT(gameBattleRefItem_tag, 8);
OFFSET_ASSERT(gameBattleRefItem_tag, pRef, 0);

struct gameBattleRefPair_tag
{
    u8 value;
};
SIZE_ASSERT(gameBattleRefPair_tag, 1);
OFFSET_ASSERT(gameBattleRefPair_tag, value, 0);

struct gameBattleSub_tag
{
    btlBattleSubItem_tag *pItem;
};
SIZE_ASSERT(gameBattleSub_tag, 8);
OFFSET_ASSERT(gameBattleSub_tag, pItem, 0);

struct gameBattle_vtbl
{
    u32 *(*MesManagerTaskReleaseMembers)(void);
    u32 *(*Reset)(void);
    s64(*GetName)(void);
};
SIZE_ASSERT(gameBattle_vtbl, 24);
OFFSET_ASSERT(gameBattle_vtbl, MesManagerTaskReleaseMembers, 0);
OFFSET_ASSERT(gameBattle_vtbl, Reset, 8);
OFFSET_ASSERT(gameBattle_vtbl, GetName, 16);

struct gfdTask_tag_50_t_18_t
{
    u8 unk0[16];
    u8 isVisible;
    u8 unk11[15];
    u8 unk20;
    u8 unk21[31];
    gfdTask_tag_50_t_18_t_40_t *pQueue;
};
SIZE_ASSERT(gfdTask_tag_50_t_18_t, 72);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t, isVisible, 16);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t, unk11, 17);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t, unk20, 32);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t, unk21, 33);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t, pQueue, 64);

struct gfdTask_tag_50_t_18_t_40_t
{
    u8 unk0[16];
    u8 unk10;
    u8 unk11[175];
    s32 unkc0;
};
SIZE_ASSERT(gfdTask_tag_50_t_18_t_40_t, 196);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t_40_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t_40_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t_40_t, unk11, 17);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t_40_t, unkc0, 192);

struct itfMesManagerBufferOwner_tag
{
    btlMesBufferOwnerItem_tag *pItem;
};
SIZE_ASSERT(itfMesManagerBufferOwner_tag, 8);
OFFSET_ASSERT(itfMesManagerBufferOwner_tag, pItem, 0);

struct itfMesManagerRefSet_tag
{
    u8 unk0[16];
    u8 isRefA;
    u8 unk11[7];
    s64 pRefA;
    u8 isRefB;
    u8 unk21[7];
    s64 pRefB;
    u8 isRefC;
    u8 unk31[7];
    s64 pRefC;
    u8 isRefD;
    u8 unk41[7];
    s64 pRefD;
    u8 isRefE;
    u8 unk51[7];
    s64 pRefE;
    u8 isRefF;
    u8 unk61[7];
    s64 pRefF;
    u8 isRefG;
    u8 unk71[7];
    s64 pRefG;
};
SIZE_ASSERT(itfMesManagerRefSet_tag, 128);
OFFSET_ASSERT(itfMesManagerRefSet_tag, unk0, 0);
OFFSET_ASSERT(itfMesManagerRefSet_tag, isRefA, 16);
OFFSET_ASSERT(itfMesManagerRefSet_tag, unk11, 17);
OFFSET_ASSERT(itfMesManagerRefSet_tag, pRefA, 24);
OFFSET_ASSERT(itfMesManagerRefSet_tag, isRefB, 32);
OFFSET_ASSERT(itfMesManagerRefSet_tag, unk21, 33);
OFFSET_ASSERT(itfMesManagerRefSet_tag, pRefB, 40);
OFFSET_ASSERT(itfMesManagerRefSet_tag, isRefC, 48);
OFFSET_ASSERT(itfMesManagerRefSet_tag, unk31, 49);
OFFSET_ASSERT(itfMesManagerRefSet_tag, pRefC, 56);
OFFSET_ASSERT(itfMesManagerRefSet_tag, isRefD, 64);
OFFSET_ASSERT(itfMesManagerRefSet_tag, unk41, 65);
OFFSET_ASSERT(itfMesManagerRefSet_tag, pRefD, 72);
OFFSET_ASSERT(itfMesManagerRefSet_tag, isRefE, 80);
OFFSET_ASSERT(itfMesManagerRefSet_tag, unk51, 81);
OFFSET_ASSERT(itfMesManagerRefSet_tag, pRefE, 88);
OFFSET_ASSERT(itfMesManagerRefSet_tag, isRefF, 96);
OFFSET_ASSERT(itfMesManagerRefSet_tag, unk61, 97);
OFFSET_ASSERT(itfMesManagerRefSet_tag, pRefF, 104);
OFFSET_ASSERT(itfMesManagerRefSet_tag, isRefG, 112);
OFFSET_ASSERT(itfMesManagerRefSet_tag, unk71, 113);
OFFSET_ASSERT(itfMesManagerRefSet_tag, pRefG, 120);

#ifdef __cplusplus
extern "C" {
#endif
u32 *itfMesManagerTaskReleaseMembers(gameBattle *a0);
s64 khBattleContextInit(btlInputCtrl_tag *a0);
u32 *itfMesManagerGuiRelease(btlInputCtrl_tag *a0);
void btlUpdateRainBlockFlags(btlRainBlockUpdateArg_tag *a0);
void btlStateFillFlags(btlItfMesWindow_tag *a0);
s64 itfMesManagerBindTaskRef(s64 a1);
u32 *btlInputListBuild(btlInputCtrl_tag *self, u32 mode);
s64 btlSwitchBindingPush(btlSwitchList_tag *list, btlNaviTalkListLink_tag *binding);
f32 *btlSpriteGetRect(btlGuiAuthenticCommandAnimTbl_tag *a0, s32 a1, s64 *a2);
void btlInputSwitchEnable(btlGuiAuthenticCommandAnimTbl2_tag *a0, s32 a1);
s64 btlInputSwitchDisable(btlGuiAuthenticCommandAnimTbl3_tag *a0, s32 a1);
s64 btlKeyhelpBuild(btlInputCtrl_tag *self, s64 mode);
u32 *btlSwitchListPush(u32 *a0, btlSwitchEntry_tag *a1);
s64 *btlSpriteSlotFlush(btlSpriteSlotFlushArg_tag *self, s32 slot, s64 *sprite);
void btlInputSlotEnable(btlGuiGunSelectCursorShow_tag *a0, s32 a1);
void btlInputSlotDisable(btlGuiGunSelectCursorHide_tag *a0, s32 a1);
void btlCtrlTopBind(btlCtrlTop_tag *self);
s64 btlCtrlTopInputEnable(btlCtrlTopInput_tag *a0);
s64 btlCtrlTopInputDisable(btlCtrlTopInputs_tag *a0);
s64 btlRushBind(btlRush_tag *self);
s64 btlRushInputEnable(btlRushInput_tag *a0);
s64 btlRushInputDisable(btlRushInputRef_tag *a0);
s64 btlStructBindGuardInputs(btlInputCtrl_tag *a0);
u32 *btlStructInitSelect(btlInputCtrl_tag *a0, s32 a1, s32 a2, f32 *a3);
s64 btlArgTestButtonState(btlItfMesState_tag *a0, s32 a1);
void btlArgSetListValue(btlArgBindList_tag *a0, s64 a1);
u32 *btlStructRebuildBindings(btlInputCtrl_tag *a0);
u32 *btlOrderBindSwitch(btlGuiAuthenticCommandListInsert_tag *a0, s32 a1);
f32 *btlArgGetSpriteRect(btlSpriteSlotRectArg_tag *a0, s32 index, s64 *sprite);
s64 btlArgClearHandle(btlSpriteSlotHandleArg_tag *a0, s32 a1);
u32 *btlStructBindKeyRange(btlInputCtrl_tag *a0, s32 a1, s32 a2);
s64 btlStructBindFullScreen(btlInputCtrl_tag *a0);
s64 btlInputBindTable(btlInputCtrl_tag *self, s64 count);
f32 *btlArgSetScrollPos(btlArgScroll_tag *a0, s32 a1, f64 a2, f32 a3);
s64 btlStructBindConfirmChangeInputs(btlInputCtrl_tag *a0);
u32 *btlStructBindConfirmInputs(btlInputCtrl_tag *a0);
void btlScrollSetPos(s64 base, s32 index, f32 x, f32 y);
u32 *btlArgSetInputHandle(btlGuiTaskNode_tag *a0);
s64 btlArgSetStateChanged(btlArgState_tag *a0, s32 a1);
void btlInitSwitchTable(void);
gfdTask_tag *_FLog(gfdTask_tag_50_t_18_t **a1);
u32 *itfMesManagerRefDestroy(btlTalkTaskObj_tag *a0);
u32 *itfMesManagerClearRefSet(itfMesManagerRefSet_tag *a0);
#ifdef __cplusplus
}
#endif
