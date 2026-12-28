#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x48.
typedef struct btlArgBindList_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[12]; ///< 0x8
    s32 bindId; ///< 0x14
    u8 unk18[40]; ///< 0x18
    void *pBind; ///< 0x40
} btlArgBindList;
SIZE_ASSERT(btlArgBindList, 72);
OFFSET_ASSERT(btlArgBindList, pVtbl, 0);
OFFSET_ASSERT(btlArgBindList, unk8, 8);
OFFSET_ASSERT(btlArgBindList, bindId, 20);
OFFSET_ASSERT(btlArgBindList, unk18, 24);
OFFSET_ASSERT(btlArgBindList, pBind, 64);

/// Size 0xC4.
typedef struct btlArgQuery_tag
{
    u8 unk0[16]; ///< 0x0
    s8 isQueried; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 queryMask; ///< 0x14
    u8 unk18[168]; ///< 0x18
    s32 queryResult; ///< 0xC0
} btlArgQuery;
SIZE_ASSERT(btlArgQuery, 196);
OFFSET_ASSERT(btlArgQuery, unk0, 0);
OFFSET_ASSERT(btlArgQuery, isQueried, 16);
OFFSET_ASSERT(btlArgQuery, unk11, 17);
OFFSET_ASSERT(btlArgQuery, queryMask, 20);
OFFSET_ASSERT(btlArgQuery, unk18, 24);
OFFSET_ASSERT(btlArgQuery, queryResult, 192);

/// Size 0x100.
typedef struct btlArgScroll_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[240]; ///< 0x8
    fldRainDirVecList **pSelectList; ///< 0xF8
} btlArgScroll;
SIZE_ASSERT(btlArgScroll, 256);
OFFSET_ASSERT(btlArgScroll, pVtbl, 0);
OFFSET_ASSERT(btlArgScroll, unk8, 8);
OFFSET_ASSERT(btlArgScroll, pSelectList, 248);

/// Size 0x24.
typedef struct btlArgState_tag
{
    u8 unk0[32]; ///< 0x0
    s32 state; ///< 0x20
} btlArgState;
SIZE_ASSERT(btlArgState, 36);
OFFSET_ASSERT(btlArgState, unk0, 0);
OFFSET_ASSERT(btlArgState, state, 32);

/// Size 0x20.
typedef struct btlBattleAllocItem_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pAllocator; ///< 0x18
} btlBattleAllocItem;
SIZE_ASSERT(btlBattleAllocItem, 32);
OFFSET_ASSERT(btlBattleAllocItem, unk0, 0);
OFFSET_ASSERT(btlBattleAllocItem, pAllocator, 24);

/// Size 0x20.
typedef struct btlBattleArrayAllocItem_tag
{
    u8 unk0[16]; ///< 0x0
    s64 id; ///< 0x10
    s64 pAllocator; ///< 0x18
} btlBattleArrayAllocItem;
SIZE_ASSERT(btlBattleArrayAllocItem, 32);
OFFSET_ASSERT(btlBattleArrayAllocItem, unk0, 0);
OFFSET_ASSERT(btlBattleArrayAllocItem, id, 16);
OFFSET_ASSERT(btlBattleArrayAllocItem, pAllocator, 24);

/// Size 0x20.
typedef struct btlBattleFieldsItem_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pFields; ///< 0x18
} btlBattleFieldsItem;
SIZE_ASSERT(btlBattleFieldsItem, 32);
OFFSET_ASSERT(btlBattleFieldsItem, unk0, 0);
OFFSET_ASSERT(btlBattleFieldsItem, pFields, 24);

/// Size 0x8.
typedef struct btlBattleFieldsLink_tag
{
    btlBattleFieldsItem *pItem; ///< 0x0
} btlBattleFieldsLink;
SIZE_ASSERT(btlBattleFieldsLink, 8);
OFFSET_ASSERT(btlBattleFieldsLink, pItem, 0);

/// Size 0x20.
typedef struct btlBattleOwnerItem_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pOwner; ///< 0x18
} btlBattleOwnerItem;
SIZE_ASSERT(btlBattleOwnerItem, 32);
OFFSET_ASSERT(btlBattleOwnerItem, unk0, 0);
OFFSET_ASSERT(btlBattleOwnerItem, pOwner, 24);

/// Size 0x10.
typedef struct btlBattleSubItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSub; ///< 0x8
} btlBattleSubItem;
SIZE_ASSERT(btlBattleSubItem, 16);
OFFSET_ASSERT(btlBattleSubItem, unk0, 0);
OFFSET_ASSERT(btlBattleSubItem, pSub, 8);

/// Size 0xF0.
typedef struct btlCtrlTopInput_tag
{
    u8 unk0[232]; ///< 0x0
    fldInputHandle *pInputHandle; ///< 0xE8
} btlCtrlTopInput;
SIZE_ASSERT(btlCtrlTopInput, 240);
OFFSET_ASSERT(btlCtrlTopInput, unk0, 0);
OFFSET_ASSERT(btlCtrlTopInput, pInputHandle, 232);

/// Size 0xF0.
typedef struct btlCtrlTopInputs_tag
{
    u8 unk0[232]; ///< 0x0
    s64 pInputHandle; ///< 0xE8
} btlCtrlTopInputs;
SIZE_ASSERT(btlCtrlTopInputs, 240);
OFFSET_ASSERT(btlCtrlTopInputs, unk0, 0);
OFFSET_ASSERT(btlCtrlTopInputs, pInputHandle, 232);

/// Size 0xF0.
typedef struct btlCtrlTop_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnitNode; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 pRefCounted; ///< 0x28
    u8 unk30[184]; ///< 0x30
    s64 pRefOwner; ///< 0xE8
} btlCtrlTop;
SIZE_ASSERT(btlCtrlTop, 240);
OFFSET_ASSERT(btlCtrlTop, unk0, 0);
OFFSET_ASSERT(btlCtrlTop, pUnitNode, 8);
OFFSET_ASSERT(btlCtrlTop, unk10, 16);
OFFSET_ASSERT(btlCtrlTop, pRefCounted, 40);
OFFSET_ASSERT(btlCtrlTop, unk30, 48);
OFFSET_ASSERT(btlCtrlTop, pRefOwner, 232);

/// Size 0x50.
typedef struct btlGuiAuthenticCommandAnimTbl2_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[64]; ///< 0x8
    fldInputHandle **pHandles; ///< 0x48
} btlGuiAuthenticCommandAnimTbl2;
SIZE_ASSERT(btlGuiAuthenticCommandAnimTbl2, 80);
OFFSET_ASSERT(btlGuiAuthenticCommandAnimTbl2, pVtbl, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandAnimTbl2, unk8, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandAnimTbl2, pHandles, 72);

/// Size 0x50.
typedef struct btlGuiAuthenticCommandAnimTbl3_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[64]; ///< 0x8
    s64 pHandles; ///< 0x48
} btlGuiAuthenticCommandAnimTbl3;
SIZE_ASSERT(btlGuiAuthenticCommandAnimTbl3, 80);
OFFSET_ASSERT(btlGuiAuthenticCommandAnimTbl3, pVtbl, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandAnimTbl3, unk8, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandAnimTbl3, pHandles, 72);

/// Size 0x50.
typedef struct btlGuiAuthenticCommandAnimTbl_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pHandles; ///< 0x48
} btlGuiAuthenticCommandAnimTbl;
SIZE_ASSERT(btlGuiAuthenticCommandAnimTbl, 80);
OFFSET_ASSERT(btlGuiAuthenticCommandAnimTbl, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandAnimTbl, pHandles, 72);

/// Size 0x10.
typedef struct btlGuiAuthenticCommandListInsert_tag
{
    s64 pVtbl; ///< 0x0
    s64 pInputSource; ///< 0x8
} btlGuiAuthenticCommandListInsert;
SIZE_ASSERT(btlGuiAuthenticCommandListInsert, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandListInsert, pVtbl, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandListInsert, pInputSource, 8);

/// Size 0x70.
typedef struct btlGuiGunSelectCursorHide_tag
{
    u8 unk0[104]; ///< 0x0
    btlSwitchEntry *pEntries; ///< 0x68
} btlGuiGunSelectCursorHide;
SIZE_ASSERT(btlGuiGunSelectCursorHide, 112);
OFFSET_ASSERT(btlGuiGunSelectCursorHide, unk0, 0);
OFFSET_ASSERT(btlGuiGunSelectCursorHide, pEntries, 104);

/// Size 0x70.
typedef struct btlGuiGunSelectCursorShow_tag
{
    u8 unk0[104]; ///< 0x0
    btlSwitchEntry *pEntries; ///< 0x68
} btlGuiGunSelectCursorShow;
SIZE_ASSERT(btlGuiGunSelectCursorShow, 112);
OFFSET_ASSERT(btlGuiGunSelectCursorShow, unk0, 0);
OFFSET_ASSERT(btlGuiGunSelectCursorShow, pEntries, 104);

/// Size 0x38.
typedef struct btlGuiTaskNode_tag
{
    s64 pVtbl; ///< 0x0
    s64 pResrc; ///< 0x8
    u8 unk10[32]; ///< 0x10
    s64 pRefCounted; ///< 0x30
} btlGuiTaskNode;
SIZE_ASSERT(btlGuiTaskNode, 56);
OFFSET_ASSERT(btlGuiTaskNode, pVtbl, 0);
OFFSET_ASSERT(btlGuiTaskNode, pResrc, 8);
OFFSET_ASSERT(btlGuiTaskNode, unk10, 16);
OFFSET_ASSERT(btlGuiTaskNode, pRefCounted, 48);

/// Size 0x20.
typedef struct btlInputCtrlBody_tag
{
    u8 unk0[24]; ///< 0x0
    btlInputCtrlItem *unk18; ///< 0x18
} btlInputCtrlBody;
SIZE_ASSERT(btlInputCtrlBody, 32);
OFFSET_ASSERT(btlInputCtrlBody, unk0, 0);
OFFSET_ASSERT(btlInputCtrlBody, unk18, 24);

/// Size 0x38.
typedef struct btlInputCtrlItem_tag
{
    u8 unk0[52]; ///< 0x0
    s32 unk34; ///< 0x34
} btlInputCtrlItem;
SIZE_ASSERT(btlInputCtrlItem, 56);
OFFSET_ASSERT(btlInputCtrlItem, unk0, 0);
OFFSET_ASSERT(btlInputCtrlItem, unk34, 52);

/// Size 0x158.
typedef struct btlInputCtrl_tag
{
    s64 pVtbl; ///< 0x0
    btlInputSource *pInputSource; ///< 0x8
    s32 state; ///< 0x10
    s32 itemCount; ///< 0x14
    s32 curIdx; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 selIdx; ///< 0x20
    u8 unk24[4]; ///< 0x24
    utlRefCounted2 *pRefCounted; ///< 0x28
    utlRefCounted2 *pRefBase; ///< 0x30
    btlInputItems *pItems; ///< 0x38
    btlInputSlots *pSlots; ///< 0x40
    void *pBindings; ///< 0x48
    s64 pOwner; ///< 0x50
    u8 unk58[16]; ///< 0x58
    void *pArray; ///< 0x68
    s64 arrayNum; ///< 0x70
    u8 unk78[16]; ///< 0x78
    btlInputCtrlBody *pBody; ///< 0x88
    s64 bindState; ///< 0x90
    u8 unk98[80]; ///< 0x98
    utlRefCounted2 *pRefHandle; ///< 0xE8
    utlRefCounted2 *pRefSub; ///< 0xF0
    void *pSwitchList; ///< 0xF8
    s64 pCmdState; ///< 0x100
    u8 unk108[40]; ///< 0x108
    u8 isEnabled; ///< 0x130
    u8 unk131[7]; ///< 0x131
    utlRefCounted2 *pRefSlot; ///< 0x138
    u8 isActive; ///< 0x140
    u8 unk141[7]; ///< 0x141
    utlRefCounted2 *pRefList; ///< 0x148
    cmpSequenceState_t *pSeqState; ///< 0x150
} btlInputCtrl;
SIZE_ASSERT(btlInputCtrl, 344);
OFFSET_ASSERT(btlInputCtrl, pVtbl, 0);
OFFSET_ASSERT(btlInputCtrl, pInputSource, 8);
OFFSET_ASSERT(btlInputCtrl, state, 16);
OFFSET_ASSERT(btlInputCtrl, itemCount, 20);
OFFSET_ASSERT(btlInputCtrl, curIdx, 24);
OFFSET_ASSERT(btlInputCtrl, unk1c, 28);
OFFSET_ASSERT(btlInputCtrl, selIdx, 32);
OFFSET_ASSERT(btlInputCtrl, unk24, 36);
OFFSET_ASSERT(btlInputCtrl, pRefCounted, 40);
OFFSET_ASSERT(btlInputCtrl, pRefBase, 48);
OFFSET_ASSERT(btlInputCtrl, pItems, 56);
OFFSET_ASSERT(btlInputCtrl, pSlots, 64);
OFFSET_ASSERT(btlInputCtrl, pBindings, 72);
OFFSET_ASSERT(btlInputCtrl, pOwner, 80);
OFFSET_ASSERT(btlInputCtrl, unk58, 88);
OFFSET_ASSERT(btlInputCtrl, pArray, 104);
OFFSET_ASSERT(btlInputCtrl, arrayNum, 112);
OFFSET_ASSERT(btlInputCtrl, unk78, 120);
OFFSET_ASSERT(btlInputCtrl, pBody, 136);
OFFSET_ASSERT(btlInputCtrl, bindState, 144);
OFFSET_ASSERT(btlInputCtrl, unk98, 152);
OFFSET_ASSERT(btlInputCtrl, pRefHandle, 232);
OFFSET_ASSERT(btlInputCtrl, pRefSub, 240);
OFFSET_ASSERT(btlInputCtrl, pSwitchList, 248);
OFFSET_ASSERT(btlInputCtrl, pCmdState, 256);
OFFSET_ASSERT(btlInputCtrl, unk108, 264);
OFFSET_ASSERT(btlInputCtrl, isEnabled, 304);
OFFSET_ASSERT(btlInputCtrl, unk131, 305);
OFFSET_ASSERT(btlInputCtrl, pRefSlot, 312);
OFFSET_ASSERT(btlInputCtrl, isActive, 320);
OFFSET_ASSERT(btlInputCtrl, unk141, 321);
OFFSET_ASSERT(btlInputCtrl, pRefList, 328);
OFFSET_ASSERT(btlInputCtrl, pSeqState, 336);

/// Size 0x11.
typedef struct btlInputItems_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isValid; ///< 0x10
} btlInputItems;
SIZE_ASSERT(btlInputItems, 17);
OFFSET_ASSERT(btlInputItems, unk0, 0);
OFFSET_ASSERT(btlInputItems, isValid, 16);

/// Size 0x11.
typedef struct btlInputSlots_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} btlInputSlots;
SIZE_ASSERT(btlInputSlots, 17);
OFFSET_ASSERT(btlInputSlots, unk0, 0);
OFFSET_ASSERT(btlInputSlots, unk10, 16);

/// Size 0x20.
typedef struct btlInputSourceItem_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pGetPanel; ///< 0x10
    s64 pGetButton; ///< 0x18
} btlInputSourceItem;
SIZE_ASSERT(btlInputSourceItem, 32);
OFFSET_ASSERT(btlInputSourceItem, unk0, 0);
OFFSET_ASSERT(btlInputSourceItem, pGetPanel, 16);
OFFSET_ASSERT(btlInputSourceItem, pGetButton, 24);

/// Size 0x8.
typedef struct btlInputSource_tag
{
    btlInputSourceItem *pItem; ///< 0x0
} btlInputSource;
SIZE_ASSERT(btlInputSource, 8);
OFFSET_ASSERT(btlInputSource, pItem, 0);

/// Size 0x30.
typedef struct btlItfMesState_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 count; ///< 0x10
    u8 unk14[20]; ///< 0x14
    btlArgQuery *pArgQuery; ///< 0x28
} btlItfMesState;
SIZE_ASSERT(btlItfMesState, 48);
OFFSET_ASSERT(btlItfMesState, pVtbl, 0);
OFFSET_ASSERT(btlItfMesState, unk8, 8);
OFFSET_ASSERT(btlItfMesState, count, 16);
OFFSET_ASSERT(btlItfMesState, unk14, 20);
OFFSET_ASSERT(btlItfMesState, pArgQuery, 40);

/// Size 0x78.
typedef struct btlItfMesWindow_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[96]; ///< 0x8
    s64 pBlock; ///< 0x68
    s64 pOwner; ///< 0x70
} btlItfMesWindow;
SIZE_ASSERT(btlItfMesWindow, 120);
OFFSET_ASSERT(btlItfMesWindow, pVtbl, 0);
OFFSET_ASSERT(btlItfMesWindow, unk8, 8);
OFFSET_ASSERT(btlItfMesWindow, pBlock, 104);
OFFSET_ASSERT(btlItfMesWindow, pOwner, 112);

/// Size 0x20.
typedef struct btlMesBufferOwnerItem_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pBufferOwner; ///< 0x18
} btlMesBufferOwnerItem;
SIZE_ASSERT(btlMesBufferOwnerItem, 32);
OFFSET_ASSERT(btlMesBufferOwnerItem, unk0, 0);
OFFSET_ASSERT(btlMesBufferOwnerItem, pBufferOwner, 24);

/// Size 0x8.
typedef struct btlNaviTalkListLink_tag
{
    s64 pVtbl; ///< 0x0
} btlNaviTalkListLink;
SIZE_ASSERT(btlNaviTalkListLink, 8);
OFFSET_ASSERT(btlNaviTalkListLink, pVtbl, 0);

/// Size 0x78.
typedef struct btlRainBlockUpdateArg_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[20]; ///< 0x8
    s32 state; ///< 0x1C
    u8 unk20[72]; ///< 0x20
    s64 pRainBlock; ///< 0x68
    s64 pRainBlockOwner; ///< 0x70
} btlRainBlockUpdateArg;
SIZE_ASSERT(btlRainBlockUpdateArg, 120);
OFFSET_ASSERT(btlRainBlockUpdateArg, pVtbl, 0);
OFFSET_ASSERT(btlRainBlockUpdateArg, unk8, 8);
OFFSET_ASSERT(btlRainBlockUpdateArg, state, 28);
OFFSET_ASSERT(btlRainBlockUpdateArg, unk20, 32);
OFFSET_ASSERT(btlRainBlockUpdateArg, pRainBlock, 104);
OFFSET_ASSERT(btlRainBlockUpdateArg, pRainBlockOwner, 112);

/// Size 0xF8.
typedef struct btlRushInputRef_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[232]; ///< 0x8
    s64 pInputHandle; ///< 0xF0
} btlRushInputRef;
SIZE_ASSERT(btlRushInputRef, 248);
OFFSET_ASSERT(btlRushInputRef, pVtable, 0);
OFFSET_ASSERT(btlRushInputRef, unk8, 8);
OFFSET_ASSERT(btlRushInputRef, pInputHandle, 240);

/// Size 0xF8.
typedef struct btlRushInput_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[232]; ///< 0x8
    s64 pInputHandle; ///< 0xF0
} btlRushInput;
SIZE_ASSERT(btlRushInput, 248);
OFFSET_ASSERT(btlRushInput, pVtable, 0);
OFFSET_ASSERT(btlRushInput, unk8, 8);
OFFSET_ASSERT(btlRushInput, pInputHandle, 240);

/// Size 0xF8.
typedef struct btlRush_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pInputSource; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 pRefCounted; ///< 0x28
    u8 unk30[192]; ///< 0x30
    s64 pInputHandle; ///< 0xF0
} btlRush;
SIZE_ASSERT(btlRush, 248);
OFFSET_ASSERT(btlRush, unk0, 0);
OFFSET_ASSERT(btlRush, pInputSource, 8);
OFFSET_ASSERT(btlRush, unk10, 16);
OFFSET_ASSERT(btlRush, pRefCounted, 40);
OFFSET_ASSERT(btlRush, unk30, 48);
OFFSET_ASSERT(btlRush, pInputHandle, 240);

/// Size 0x10.
typedef struct btlScrollSlot_tag
{
    fldScrKeyBinding *pKeyBinding; ///< 0x0
    u8 unk8[8]; ///< 0x8
} btlScrollSlot;
SIZE_ASSERT(btlScrollSlot, 16);
OFFSET_ASSERT(btlScrollSlot, pKeyBinding, 0);
OFFSET_ASSERT(btlScrollSlot, unk8, 8);

/// Size 0x158.
typedef struct btlScrollEntry_tag
{
    u8 unk0[312]; ///< 0x0
    btlScrollSlot slots[2]; ///< 0x138
} btlScrollEntry;
SIZE_ASSERT(btlScrollEntry, 344);
OFFSET_ASSERT(btlScrollEntry, unk0, 0);
OFFSET_ASSERT(btlScrollEntry, slots, 312);

/// Size 0x70.
typedef struct btlSpriteSlotFlushArg_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[96]; ///< 0x8
    s64 pSlots; ///< 0x68
} btlSpriteSlotFlushArg;
SIZE_ASSERT(btlSpriteSlotFlushArg, 112);
OFFSET_ASSERT(btlSpriteSlotFlushArg, pVtbl, 0);
OFFSET_ASSERT(btlSpriteSlotFlushArg, unk8, 8);
OFFSET_ASSERT(btlSpriteSlotFlushArg, pSlots, 104);

/// Size 0x90.
typedef struct btlSpriteSlotHandleArg_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[128]; ///< 0x8
    btlSwitchEntry *pSlots; ///< 0x88
} btlSpriteSlotHandleArg;
SIZE_ASSERT(btlSpriteSlotHandleArg, 144);
OFFSET_ASSERT(btlSpriteSlotHandleArg, pVtbl, 0);
OFFSET_ASSERT(btlSpriteSlotHandleArg, unk8, 8);
OFFSET_ASSERT(btlSpriteSlotHandleArg, pSlots, 136);

/// Size 0x90.
typedef struct btlSpriteSlotRectArg_tag
{
    f32 posX; ///< 0x0
    u8 unk4[132]; ///< 0x4
    s64 pSlots; ///< 0x88
} btlSpriteSlotRectArg;
SIZE_ASSERT(btlSpriteSlotRectArg, 144);
OFFSET_ASSERT(btlSpriteSlotRectArg, posX, 0);
OFFSET_ASSERT(btlSpriteSlotRectArg, unk4, 4);
OFFSET_ASSERT(btlSpriteSlotRectArg, pSlots, 136);

/// Size 0x10.
typedef struct btlSwitchEntry_tag
{
    u8 owned; ///< 0x0
    u8 unk1[7]; ///< 0x1
    fldInputHandle *pRef; ///< 0x8
} btlSwitchEntry;
SIZE_ASSERT(btlSwitchEntry, 16);
OFFSET_ASSERT(btlSwitchEntry, owned, 0);
OFFSET_ASSERT(btlSwitchEntry, unk1, 1);
OFFSET_ASSERT(btlSwitchEntry, pRef, 8);

/// Size 0x8.
typedef struct btlSwitchList_tag
{
    s64 pLinks; ///< 0x0
} btlSwitchList;
SIZE_ASSERT(btlSwitchList, 8);
OFFSET_ASSERT(btlSwitchList, pLinks, 0);

#ifdef __cplusplus
/// Size 0x80.
class btlTalkMessage
{
public:
    btlTalkOwner *m_pOwner; ///< 0x8
    u8 m_unk10; ///< 0x10
    u8 m_unk11[3]; ///< 0x11
    s32 m_unk14; ///< 0x14
    s64 m_unk18; ///< 0x18
    s64 m_unk20; ///< 0x20
    s64 m_unk28; ///< 0x28
    s64 m_unk30; ///< 0x30
    s64 m_unk38; ///< 0x38
    s64 m_unk40; ///< 0x40
    s64 m_unk48; ///< 0x48
    s64 m_unk50; ///< 0x50
    s64 m_unk58; ///< 0x58
    s64 m_unk60; ///< 0x60
    s64 m_unk68; ///< 0x68
    s64 m_unk70; ///< 0x70
    s64 m_unk78; ///< 0x78

    virtual u32 *MesManagerRefDestroy();
    virtual u32 *GetMessage();
    virtual const char *GetName();
    btlTalkMessage(btlTalkOwner *a0);
};
SIZE_ASSERT(btlTalkMessage, 128);
OFFSET_ASSERT(btlTalkMessage, m_pOwner, 8);
OFFSET_ASSERT(btlTalkMessage, m_unk10, 16);
OFFSET_ASSERT(btlTalkMessage, m_unk11, 17);
OFFSET_ASSERT(btlTalkMessage, m_unk14, 20);
OFFSET_ASSERT(btlTalkMessage, m_unk18, 24);
OFFSET_ASSERT(btlTalkMessage, m_unk20, 32);
OFFSET_ASSERT(btlTalkMessage, m_unk28, 40);
OFFSET_ASSERT(btlTalkMessage, m_unk30, 48);
OFFSET_ASSERT(btlTalkMessage, m_unk38, 56);
OFFSET_ASSERT(btlTalkMessage, m_unk40, 64);
OFFSET_ASSERT(btlTalkMessage, m_unk48, 72);
OFFSET_ASSERT(btlTalkMessage, m_unk50, 80);
OFFSET_ASSERT(btlTalkMessage, m_unk58, 88);
OFFSET_ASSERT(btlTalkMessage, m_unk60, 96);
OFFSET_ASSERT(btlTalkMessage, m_unk68, 104);
OFFSET_ASSERT(btlTalkMessage, m_unk70, 112);
OFFSET_ASSERT(btlTalkMessage, m_unk78, 120);
#endif

/// Size 0x20.
typedef struct btlTalkOwnerItem_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pOwner; ///< 0x18
} btlTalkOwnerItem;
SIZE_ASSERT(btlTalkOwnerItem, 32);
OFFSET_ASSERT(btlTalkOwnerItem, unk0, 0);
OFFSET_ASSERT(btlTalkOwnerItem, pOwner, 24);

/// Size 0x8.
typedef struct btlTalkOwner_tag
{
    btlTalkOwnerItem *pItem; ///< 0x0
} btlTalkOwner;
SIZE_ASSERT(btlTalkOwner, 8);
OFFSET_ASSERT(btlTalkOwner, pItem, 0);

/// Size 0x80.
typedef struct btlTalkTaskObj_tag
{
    s64 pVtbl; ///< 0x0
    btlTalkOwner *pOwner; ///< 0x8
    u8 isLinked; ///< 0x10
    u8 unk11[3]; ///< 0x11
    s32 priority; ///< 0x14
    utlRefCounted2 *pResult; ///< 0x18
    s64 pData; ///< 0x20
    utlRefCounted2 *pRefCounted; ///< 0x28
    s64 pLink; ///< 0x30
    utlRefCounted2 *pRefList; ///< 0x38
    s64 pAux; ///< 0x40
    utlRefCounted2 *pRefSub; ///< 0x48
    s64 pExtra; ///< 0x50
    utlRefCounted2 *pRefMain; ///< 0x58
    s64 pMisc; ///< 0x60
    utlRefCounted2 *pRefNext; ///< 0x68
    s64 pCache; ///< 0x70
    utlRefCounted2 *pRefPrev; ///< 0x78
} btlTalkTaskObj;
SIZE_ASSERT(btlTalkTaskObj, 128);
OFFSET_ASSERT(btlTalkTaskObj, pVtbl, 0);
OFFSET_ASSERT(btlTalkTaskObj, pOwner, 8);
OFFSET_ASSERT(btlTalkTaskObj, isLinked, 16);
OFFSET_ASSERT(btlTalkTaskObj, unk11, 17);
OFFSET_ASSERT(btlTalkTaskObj, priority, 20);
OFFSET_ASSERT(btlTalkTaskObj, pResult, 24);
OFFSET_ASSERT(btlTalkTaskObj, pData, 32);
OFFSET_ASSERT(btlTalkTaskObj, pRefCounted, 40);
OFFSET_ASSERT(btlTalkTaskObj, pLink, 48);
OFFSET_ASSERT(btlTalkTaskObj, pRefList, 56);
OFFSET_ASSERT(btlTalkTaskObj, pAux, 64);
OFFSET_ASSERT(btlTalkTaskObj, pRefSub, 72);
OFFSET_ASSERT(btlTalkTaskObj, pExtra, 80);
OFFSET_ASSERT(btlTalkTaskObj, pRefMain, 88);
OFFSET_ASSERT(btlTalkTaskObj, pMisc, 96);
OFFSET_ASSERT(btlTalkTaskObj, pRefNext, 104);
OFFSET_ASSERT(btlTalkTaskObj, pCache, 112);
OFFSET_ASSERT(btlTalkTaskObj, pRefPrev, 120);

#ifdef __cplusplus
/// Size 0x160.
class gameBattle
{
public:
    gameBattleOwner *m_pOwner; ///< 0x8
    s64 m_limit; ///< 0x10
    s64 m_scale; ///< 0x18
    s32 m_index; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
    s64 m_pHead; ///< 0x28
    s64 m_pRefList; ///< 0x30
    s64 m_pRefStack; ///< 0x38
    s64 m_pRefTemp; ///< 0x40
    gameBattleRefItem *m_pRefItems; ///< 0x48
    s64 m_refNum; ///< 0x50
    s32 m_refFlags; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    gameBattleAllocator *m_pAllocator; ///< 0x60
    gameBattleRefPair *m_pPairs; ///< 0x68
    s64 m_pairNum; ///< 0x70
    s32 m_arrayUsedNum; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C
    gameBattleArrayAllocator *m_pArrayAllocator; ///< 0x80
    s64 m_pBuffer; ///< 0x88
    s64 m_bufNum; ///< 0x90
    s32 m_refMark; ///< 0x98
    u8 m_unk9c[4]; ///< 0x9C
    btlBattleFieldsLink *m_pLink; ///< 0xA0
    u8 m_unka8[64]; ///< 0xA8
    s64 m_pRefPending; ///< 0xE8
    s64 m_pRefDone; ///< 0xF0
    s64 m_pBufCur; ///< 0xF8
    s64 m_extra; ///< 0x100
    s32 m_refSeq; ///< 0x108
    u8 m_unk10c[4]; ///< 0x10C
    itfMesManagerBufferOwner *m_pBufOwner; ///< 0x110
    u8 m_unk118[24]; ///< 0x118
    s64 m_flagBits; ///< 0x130
    s64 m_pRefLocal; ///< 0x138
    s64 m_value; ///< 0x140
    s64 m_pRefCache; ///< 0x148
    gameBattleSub *m_pSub; ///< 0x150
    s64 m_pMesManager; ///< 0x158

    virtual u32 *MesManagerTaskReleaseMembers();
    virtual u32 *Reset();
    virtual s64 GetName();
    gameBattle(gameBattleCreator *a0);
};
SIZE_ASSERT(gameBattle, 352);
OFFSET_ASSERT(gameBattle, m_pOwner, 8);
OFFSET_ASSERT(gameBattle, m_limit, 16);
OFFSET_ASSERT(gameBattle, m_scale, 24);
OFFSET_ASSERT(gameBattle, m_index, 32);
OFFSET_ASSERT(gameBattle, m_unk24, 36);
OFFSET_ASSERT(gameBattle, m_pHead, 40);
OFFSET_ASSERT(gameBattle, m_pRefList, 48);
OFFSET_ASSERT(gameBattle, m_pRefStack, 56);
OFFSET_ASSERT(gameBattle, m_pRefTemp, 64);
OFFSET_ASSERT(gameBattle, m_pRefItems, 72);
OFFSET_ASSERT(gameBattle, m_refNum, 80);
OFFSET_ASSERT(gameBattle, m_refFlags, 88);
OFFSET_ASSERT(gameBattle, m_unk5c, 92);
OFFSET_ASSERT(gameBattle, m_pAllocator, 96);
OFFSET_ASSERT(gameBattle, m_pPairs, 104);
OFFSET_ASSERT(gameBattle, m_pairNum, 112);
OFFSET_ASSERT(gameBattle, m_arrayUsedNum, 120);
OFFSET_ASSERT(gameBattle, m_unk7c, 124);
OFFSET_ASSERT(gameBattle, m_pArrayAllocator, 128);
OFFSET_ASSERT(gameBattle, m_pBuffer, 136);
OFFSET_ASSERT(gameBattle, m_bufNum, 144);
OFFSET_ASSERT(gameBattle, m_refMark, 152);
OFFSET_ASSERT(gameBattle, m_unk9c, 156);
OFFSET_ASSERT(gameBattle, m_pLink, 160);
OFFSET_ASSERT(gameBattle, m_unka8, 168);
OFFSET_ASSERT(gameBattle, m_pRefPending, 232);
OFFSET_ASSERT(gameBattle, m_pRefDone, 240);
OFFSET_ASSERT(gameBattle, m_pBufCur, 248);
OFFSET_ASSERT(gameBattle, m_extra, 256);
OFFSET_ASSERT(gameBattle, m_refSeq, 264);
OFFSET_ASSERT(gameBattle, m_unk10c, 268);
OFFSET_ASSERT(gameBattle, m_pBufOwner, 272);
OFFSET_ASSERT(gameBattle, m_unk118, 280);
OFFSET_ASSERT(gameBattle, m_flagBits, 304);
OFFSET_ASSERT(gameBattle, m_pRefLocal, 312);
OFFSET_ASSERT(gameBattle, m_value, 320);
OFFSET_ASSERT(gameBattle, m_pRefCache, 328);
OFFSET_ASSERT(gameBattle, m_pSub, 336);
OFFSET_ASSERT(gameBattle, m_pMesManager, 344);
#endif

/// Size 0x8.
typedef struct gameBattleAllocator_tag
{
    btlBattleAllocItem *pItem; ///< 0x0
} gameBattleAllocator;
SIZE_ASSERT(gameBattleAllocator, 8);
OFFSET_ASSERT(gameBattleAllocator, pItem, 0);

/// Size 0x8.
typedef struct gameBattleArrayAllocator_tag
{
    btlBattleArrayAllocItem *pItem; ///< 0x0
} gameBattleArrayAllocator;
SIZE_ASSERT(gameBattleArrayAllocator, 8);
OFFSET_ASSERT(gameBattleArrayAllocator, pItem, 0);

/// Size 0x8.
typedef struct gameBattleOwner_tag
{
    btlBattleOwnerItem *pItem; ///< 0x0
} gameBattleOwner;
SIZE_ASSERT(gameBattleOwner, 8);
OFFSET_ASSERT(gameBattleOwner, pItem, 0);

/// Size 0x8.
typedef struct gameBattleRefItem_tag
{
    s64 pRef; ///< 0x0
} gameBattleRefItem;
SIZE_ASSERT(gameBattleRefItem, 8);
OFFSET_ASSERT(gameBattleRefItem, pRef, 0);

/// Size 0x1.
typedef struct gameBattleRefPair_tag
{
    u8 value; ///< 0x0
} gameBattleRefPair;
SIZE_ASSERT(gameBattleRefPair, 1);
OFFSET_ASSERT(gameBattleRefPair, value, 0);

/// Size 0x8.
typedef struct gameBattleSub_tag
{
    btlBattleSubItem *pItem; ///< 0x0
} gameBattleSub;
SIZE_ASSERT(gameBattleSub, 8);
OFFSET_ASSERT(gameBattleSub, pItem, 0);

/// Size 0x48.
struct gfdTask_tag_50_t_18_t
{
    u8 unk0[16]; ///< 0x0
    u8 isVisible; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 iconWorkRef; ///< 0x14
    u8 unk18[8]; ///< 0x18
    u8 unk20; ///< 0x20
    u8 unk21[15]; ///< 0x21
    s32 iconState; ///< 0x30
    u8 unk34[12]; ///< 0x34
    gfdTask_tag_50_t_18_t_40_t *pQueue; ///< 0x40
};
SIZE_ASSERT(gfdTask_tag_50_t_18_t, 72);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t, isVisible, 16);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t, unk11, 17);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t, iconWorkRef, 20);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t, unk18, 24);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t, unk20, 32);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t, unk21, 33);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t, iconState, 48);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t, unk34, 52);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t, pQueue, 64);

/// Size 0xC4.
struct gfdTask_tag_50_t_18_t_40_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
    u8 unk11[175]; ///< 0x11
    s32 unkc0; ///< 0xC0
};
SIZE_ASSERT(gfdTask_tag_50_t_18_t_40_t, 196);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t_40_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t_40_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t_40_t, unk11, 17);
OFFSET_ASSERT(gfdTask_tag_50_t_18_t_40_t, unkc0, 192);

/// Size 0x8.
typedef struct itfMesManagerBufferOwner_tag
{
    btlMesBufferOwnerItem *pItem; ///< 0x0
} itfMesManagerBufferOwner;
SIZE_ASSERT(itfMesManagerBufferOwner, 8);
OFFSET_ASSERT(itfMesManagerBufferOwner, pItem, 0);

/// Size 0x80.
typedef struct itfMesManagerRefSet_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 isRefA; ///< 0x10
    u8 unk11[7]; ///< 0x11
    utlRefCounted2 *pRefA; ///< 0x18
    u8 isRefB; ///< 0x20
    u8 unk21[7]; ///< 0x21
    utlRefCounted2 *pRefB; ///< 0x28
    u8 isRefC; ///< 0x30
    u8 unk31[7]; ///< 0x31
    utlRefCounted2 *pRefC; ///< 0x38
    u8 isRefD; ///< 0x40
    u8 unk41[7]; ///< 0x41
    utlRefCounted2 *pRefD; ///< 0x48
    u8 isRefE; ///< 0x50
    u8 unk51[7]; ///< 0x51
    utlRefCounted2 *pRefE; ///< 0x58
    u8 isRefF; ///< 0x60
    u8 unk61[7]; ///< 0x61
    utlRefCounted2 *pRefF; ///< 0x68
    u8 isRefG; ///< 0x70
    u8 unk71[7]; ///< 0x71
    utlRefCounted2 *pRefG; ///< 0x78
} itfMesManagerRefSet;
SIZE_ASSERT(itfMesManagerRefSet, 128);
OFFSET_ASSERT(itfMesManagerRefSet, pVtbl, 0);
OFFSET_ASSERT(itfMesManagerRefSet, unk8, 8);
OFFSET_ASSERT(itfMesManagerRefSet, isRefA, 16);
OFFSET_ASSERT(itfMesManagerRefSet, unk11, 17);
OFFSET_ASSERT(itfMesManagerRefSet, pRefA, 24);
OFFSET_ASSERT(itfMesManagerRefSet, isRefB, 32);
OFFSET_ASSERT(itfMesManagerRefSet, unk21, 33);
OFFSET_ASSERT(itfMesManagerRefSet, pRefB, 40);
OFFSET_ASSERT(itfMesManagerRefSet, isRefC, 48);
OFFSET_ASSERT(itfMesManagerRefSet, unk31, 49);
OFFSET_ASSERT(itfMesManagerRefSet, pRefC, 56);
OFFSET_ASSERT(itfMesManagerRefSet, isRefD, 64);
OFFSET_ASSERT(itfMesManagerRefSet, unk41, 65);
OFFSET_ASSERT(itfMesManagerRefSet, pRefD, 72);
OFFSET_ASSERT(itfMesManagerRefSet, isRefE, 80);
OFFSET_ASSERT(itfMesManagerRefSet, unk51, 81);
OFFSET_ASSERT(itfMesManagerRefSet, pRefE, 88);
OFFSET_ASSERT(itfMesManagerRefSet, isRefF, 96);
OFFSET_ASSERT(itfMesManagerRefSet, unk61, 97);
OFFSET_ASSERT(itfMesManagerRefSet, pRefF, 104);
OFFSET_ASSERT(itfMesManagerRefSet, isRefG, 112);
OFFSET_ASSERT(itfMesManagerRefSet, unk71, 113);
OFFSET_ASSERT(itfMesManagerRefSet, pRefG, 120);

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
u32 *itfMesManagerTaskReleaseMembers(gameBattle *a0);
#else
u32 *itfMesManagerTaskReleaseMembers(void *a0);
#endif
s64 khBattleContextInit(btlInputCtrl *a0);
u32 *itfMesManagerGuiRelease(btlInputCtrl *a0);
void btlUpdateRainBlockFlags(btlRainBlockUpdateArg *a0);
void btlStateFillFlags(btlItfMesWindow *a0);
s64 itfMesManagerBindTaskRef(s64 a1);
u32 *btlInputListBuild(btlInputCtrl *self, u32 mode);
s64 btlSwitchBindingPush(btlSwitchList *list, btlNaviTalkListLink *binding);
f32 *btlSpriteGetRect(btlGuiAuthenticCommandAnimTbl *a0, s32 a1, s64 *a2);
void btlInputSwitchEnable(btlGuiAuthenticCommandAnimTbl2 *pTable, s32 index);
s64 btlInputSwitchDisable(btlGuiAuthenticCommandAnimTbl3 *a0, s32 a1);
s64 btlKeyhelpBuild(btlInputCtrl *self, s64 mode);
u32 *btlSwitchListPush(u32 *a0, btlSwitchEntry *a1);
void btlSpriteSlotFlush(btlSpriteSlotFlushArg *pArg, s32 slot, s64 *sprite);
void btlInputSlotEnable(btlGuiGunSelectCursorShow *pCursor, s32 index);
void btlInputSlotDisable(btlGuiGunSelectCursorHide *pCursor, s32 index);
void btlCtrlTopBind(btlCtrlTop *self);
void btlCtrlTopInputEnable(btlCtrlTopInput *self);
void btlCtrlTopInputDisable(btlCtrlTopInputs *self);
s64 btlRushBind(btlRush *self);
s64 btlRushInputEnable(btlRushInput *a0);
s64 btlRushInputDisable(btlRushInputRef *a0);
s64 btlStructBindGuardInputs(btlInputCtrl *a0);
u32 *btlStructInitSelect(btlInputCtrl *a0, s32 a1, s32 a2, f32 *a3);
s32 btlArgTestButtonState(btlItfMesState *pState, s32 button);
void btlArgSetListValue(btlArgBindList *list, s32 value);
u32 *btlStructRebuildBindings(btlInputCtrl *a0);
u32 *btlOrderBindSwitch(btlGuiAuthenticCommandListInsert *a0, s32 a1);
f32 *btlArgGetSpriteRect(btlSpriteSlotRectArg *a0, s32 index, s64 *sprite);
void btlArgClearHandle(btlSpriteSlotHandleArg *args, s32 index);
u32 *btlStructBindKeyRange(btlInputCtrl *a0, s32 a1, s32 a2);
s64 btlStructBindFullScreen(btlInputCtrl *a0);
s64 btlInputBindTable(btlInputCtrl *self, s64 count);
f32 *btlArgSetScrollPos(btlArgScroll *a0, s32 a1, f64 a2, f32 a3);
s64 btlStructBindConfirmChangeInputs(btlInputCtrl *a0);
u32 *btlStructBindConfirmInputs(btlInputCtrl *a0);
void btlScrollSetPos(btlScrollEntry *pScroll, u32 index, f32 x, f32 y);
u32 *btlArgSetInputHandle(btlGuiTaskNode *a0);
s32 btlArgSetStateChanged(btlArgState *pArg, s32 newState);
void btlInitSwitchTable(void);
void _FLog(gfdTask_tag_50_t_18_t **ppOut);
u32 *itfMesManagerRefDestroy(btlTalkTaskObj *pObj);
u32 *itfMesManagerClearRefSet(itfMesManagerRefSet *pSet);
extern const char itfMesManagerRefVtbl[8] HIDDEN;
extern char btlInputBindEntries[0] HIDDEN;
extern void *btlSwitchFullScreen HIDDEN;
extern void *btlCtrlTopBindDesc HIDDEN;
extern void *btlRushBindDesc HIDDEN;
extern void *btlSwitchRushStopValues HIDDEN;
extern void *btlSwitchGuardYes HIDDEN;
extern void *btlSwitchGuardYesValues HIDDEN;
extern void *btlSwitchGuardNo HIDDEN;
extern void *btlSwitchGuardNoValues HIDDEN;
extern void *btlSwitchConfirmChangeYes HIDDEN;
extern void *btlSwitchConfirmChangeYesValues HIDDEN;
extern void *btlSwitchConfirmChangeNo HIDDEN;
extern void *btlSwitchConfirmChangeNoValues HIDDEN;
extern void *btlSwitchConfirmYes HIDDEN;
extern void *btlSwitchConfirmYesValues HIDDEN;
extern void *btlSwitchConfirmNo HIDDEN;
extern void *btlSwitchConfirmNoValues HIDDEN;
extern void *btlSwitchMemberSelect0 HIDDEN;
extern void *btlSwitchMemberSelect0Values HIDDEN;
extern void *btlSwitchMemberSelect1 HIDDEN;
extern void *btlSwitchMemberSelect1Values HIDDEN;
extern void *btlSwitchMemberSelect2 HIDDEN;
extern void *btlSwitchMemberSelect2Values HIDDEN;
extern void *btlSwitchCharaAll HIDDEN;
extern void *btlSwitchCharaAllValues HIDDEN;
extern void *btlSwitchChara1 HIDDEN;
extern void *btlSwitchChara1Values HIDDEN;
extern void *btlSwitchChara2 HIDDEN;
extern void *btlSwitchChara2Values HIDDEN;
extern void *btlSwitchChara3 HIDDEN;
extern void *btlSwitchChara3Values HIDDEN;
extern void *btlSwitchOperation1 HIDDEN;
extern void *btlSwitchOperation1Values HIDDEN;
extern void *btlSwitchOperation2 HIDDEN;
extern void *btlSwitchOperation2Values HIDDEN;
extern void *btlSwitchOperation3 HIDDEN;
extern void *btlSwitchOperation3Values HIDDEN;
extern void *btlSwitchOperation4 HIDDEN;
extern void *btlSwitchOperation4Values HIDDEN;
extern void *btlSwitchOperation5 HIDDEN;
extern void *btlSwitchOperation5Values HIDDEN;
#ifdef __cplusplus
}
#endif
