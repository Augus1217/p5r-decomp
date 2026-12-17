#pragma once

#include "types.h"
#include "forward.h"

struct btlActionListItem_tag
{
    s64 pNext;
    u8 unk8[8];
    s64 pPrev;
    s64 pGuiTalk;
    btlAICommandListNode_tag *pCommandNode;
    s64 pAction;
};
SIZE_ASSERT(btlActionListItem_tag, 48);
OFFSET_ASSERT(btlActionListItem_tag, pNext, 0);
OFFSET_ASSERT(btlActionListItem_tag, unk8, 8);
OFFSET_ASSERT(btlActionListItem_tag, pPrev, 16);
OFFSET_ASSERT(btlActionListItem_tag, pGuiTalk, 24);
OFFSET_ASSERT(btlActionListItem_tag, pCommandNode, 32);
OFFSET_ASSERT(btlActionListItem_tag, pAction, 40);

struct btlBossListNode_tag
{
    u8 pNext[16];
    s64 pPrev;
    s64 pItem;
    s64 pOwner;
    s64 pExtra;
};
SIZE_ASSERT(btlBossListNode_tag, 48);
OFFSET_ASSERT(btlBossListNode_tag, pNext, 0);
OFFSET_ASSERT(btlBossListNode_tag, pPrev, 16);
OFFSET_ASSERT(btlBossListNode_tag, pItem, 24);
OFFSET_ASSERT(btlBossListNode_tag, pOwner, 32);
OFFSET_ASSERT(btlBossListNode_tag, pExtra, 40);

struct btlBossNodeList
{
    virtual ~btlBossNodeList();
    virtual s64 CreateNode(long a0, long a3, long a4);
    virtual void DestroyNode(void*a0);
};
SIZE_ASSERT(btlBossNodeList, 8);

struct btlBossNodeListData_tag
{
    btlBossNodeListVtbl_tag *__vftable;
    s64 pHead;
    s64 unk10;
    s32 unk18;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlBossNodeListData_tag, 32);
OFFSET_ASSERT(btlBossNodeListData_tag, __vftable, 0);
OFFSET_ASSERT(btlBossNodeListData_tag, pHead, 8);
OFFSET_ASSERT(btlBossNodeListData_tag, unk10, 16);
OFFSET_ASSERT(btlBossNodeListData_tag, unk18, 24);

struct btlBossNodeListVtbl_tag
{
    u8 pDtor[24];
    s64 pDestroyNode;
};
SIZE_ASSERT(btlBossNodeListVtbl_tag, 32);
OFFSET_ASSERT(btlBossNodeListVtbl_tag, pDtor, 0);
OFFSET_ASSERT(btlBossNodeListVtbl_tag, pDestroyNode, 24);

struct btlBossNodeList_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*CreateNode)(s64, s64, s64);
    void(*DestroyNode)(s64);
};
SIZE_ASSERT(btlBossNodeList_vtbl, 32);
OFFSET_ASSERT(btlBossNodeList_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossNodeList_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlBossNodeList_vtbl, CreateNode, 16);
OFFSET_ASSERT(btlBossNodeList_vtbl, DestroyNode, 24);

struct btlBossTimelineLists_fields
{
    u8 m_unk8[144];
};
SIZE_ASSERT(btlBossTimelineLists_fields, 144);
OFFSET_ASSERT(btlBossTimelineLists_fields, m_unk8, 0);

struct btlBossTimelineLists
{
    btlBossTimelineLists_fields fields;
    virtual ~btlBossTimelineLists();
};
SIZE_ASSERT(btlBossTimelineLists, 152);
OFFSET_ASSERT(btlBossTimelineLists, fields, 8);

struct btlBossTimelineLists_tag
{
    u8 m_pVftable[8];
    s64 m_refVftable;
    s64 m_pRefHead;
    s64 m_pRefTail;
    s64 m_pRefOwner;
    u8 m_refData[16];
    s64 m_refVftable2;
    s64 m_pRef2Head;
    s64 m_pRef2Tail;
    s64 m_pRef2Owner;
    s64 m_timelineListAVftable;
    s64 m_pTimelineListAHead;
    s64 m_pTimelineListATail;
    s32 m_timelineListACount;
    u8 m_timelineListAFlags[4];
    s64 m_timelineListBVftable;
    s64 m_pTimelineListBHead;
};
SIZE_ASSERT(btlBossTimelineLists_tag, 136);
OFFSET_ASSERT(btlBossTimelineLists_tag, m_pVftable, 0);
OFFSET_ASSERT(btlBossTimelineLists_tag, m_refVftable, 8);
OFFSET_ASSERT(btlBossTimelineLists_tag, m_pRefHead, 16);
OFFSET_ASSERT(btlBossTimelineLists_tag, m_pRefTail, 24);
OFFSET_ASSERT(btlBossTimelineLists_tag, m_pRefOwner, 32);
OFFSET_ASSERT(btlBossTimelineLists_tag, m_refData, 40);
OFFSET_ASSERT(btlBossTimelineLists_tag, m_refVftable2, 56);
OFFSET_ASSERT(btlBossTimelineLists_tag, m_pRef2Head, 64);
OFFSET_ASSERT(btlBossTimelineLists_tag, m_pRef2Tail, 72);
OFFSET_ASSERT(btlBossTimelineLists_tag, m_pRef2Owner, 80);
OFFSET_ASSERT(btlBossTimelineLists_tag, m_timelineListAVftable, 88);
OFFSET_ASSERT(btlBossTimelineLists_tag, m_pTimelineListAHead, 96);
OFFSET_ASSERT(btlBossTimelineLists_tag, m_pTimelineListATail, 104);
OFFSET_ASSERT(btlBossTimelineLists_tag, m_timelineListACount, 112);
OFFSET_ASSERT(btlBossTimelineLists_tag, m_timelineListAFlags, 116);
OFFSET_ASSERT(btlBossTimelineLists_tag, m_timelineListBVftable, 120);
OFFSET_ASSERT(btlBossTimelineLists_tag, m_pTimelineListBHead, 128);

struct btlBossTimelineLists_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(btlBossTimelineLists_vtbl, 16);
OFFSET_ASSERT(btlBossTimelineLists_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossTimelineLists_vtbl, dtor_del, 8);

struct btlCutsceneHandleNode_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlCutsceneHandleNode_tag, 24);
OFFSET_ASSERT(btlCutsceneHandleNode_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneHandleNode_tag, pNext, 16);

struct btlCutsceneHandle_tag
{
    u8 unk0[8];
    btlCutsceneHandleNode_tag *pHead;
    s64 pTail;
    s64 num;
};
SIZE_ASSERT(btlCutsceneHandle_tag, 32);
OFFSET_ASSERT(btlCutsceneHandle_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneHandle_tag, pHead, 8);
OFFSET_ASSERT(btlCutsceneHandle_tag, pTail, 16);
OFFSET_ASSERT(btlCutsceneHandle_tag, num, 24);

struct btlCutscenePlayerSmartPointerBlock_tag
{
    u8 unk0[8];
    s64 pOwner;
};
SIZE_ASSERT(btlCutscenePlayerSmartPointerBlock_tag, 16);
OFFSET_ASSERT(btlCutscenePlayerSmartPointerBlock_tag, unk0, 0);
OFFSET_ASSERT(btlCutscenePlayerSmartPointerBlock_tag, pOwner, 8);

struct btlCutscenePlayerSmartPointer_tag
{
    s64 vtbl;
    s64 pAllocator;
    btlCutscenePlayerSmartPointerBlock_tag *pBlock;
    s64 pOwned;
};
SIZE_ASSERT(btlCutscenePlayerSmartPointer_tag, 32);
OFFSET_ASSERT(btlCutscenePlayerSmartPointer_tag, vtbl, 0);
OFFSET_ASSERT(btlCutscenePlayerSmartPointer_tag, pAllocator, 8);
OFFSET_ASSERT(btlCutscenePlayerSmartPointer_tag, pBlock, 16);
OFFSET_ASSERT(btlCutscenePlayerSmartPointer_tag, pOwned, 24);

struct btlJyokyoHelpSmartPointerBlock_tag
{
    u8 unk0[8];
    s64 pTarget;
};
SIZE_ASSERT(btlJyokyoHelpSmartPointerBlock_tag, 16);
OFFSET_ASSERT(btlJyokyoHelpSmartPointerBlock_tag, unk0, 0);
OFFSET_ASSERT(btlJyokyoHelpSmartPointerBlock_tag, pTarget, 8);

struct btlJyokyoHelpSmartPointer_tag
{
    s64 pVtbl;
    s64 pAllocator;
    btlJyokyoHelpSmartPointerBlock_tag *pBlock;
    s64 pOwned;
};
SIZE_ASSERT(btlJyokyoHelpSmartPointer_tag, 32);
OFFSET_ASSERT(btlJyokyoHelpSmartPointer_tag, pVtbl, 0);
OFFSET_ASSERT(btlJyokyoHelpSmartPointer_tag, pAllocator, 8);
OFFSET_ASSERT(btlJyokyoHelpSmartPointer_tag, pBlock, 16);
OFFSET_ASSERT(btlJyokyoHelpSmartPointer_tag, pOwned, 24);

struct btlNodeList
{
    virtual ~btlNodeList();
    virtual s64 AllocNode(long a0, long a3, long a4);
    virtual void FreeNode(void*a0);
};
SIZE_ASSERT(btlNodeList, 8);

struct btlNodeListData_tag
{
    btlNodeListVtbl_tag *__vftable;
    s64 pHead;
    s64 unk10;
    s32 unk18;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlNodeListData_tag, 32);
OFFSET_ASSERT(btlNodeListData_tag, __vftable, 0);
OFFSET_ASSERT(btlNodeListData_tag, pHead, 8);
OFFSET_ASSERT(btlNodeListData_tag, unk10, 16);
OFFSET_ASSERT(btlNodeListData_tag, unk18, 24);

struct btlNodeListGroup
{
    virtual ~btlNodeListGroup();
};
SIZE_ASSERT(btlNodeListGroup, 8);

struct btlNodeListGroup_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(btlNodeListGroup_vtbl, 16);
OFFSET_ASSERT(btlNodeListGroup_vtbl, dtor, 0);
OFFSET_ASSERT(btlNodeListGroup_vtbl, dtor_del, 8);

struct btlNodeListVtbl_tag
{
    u8 unk0[24];
    s64 pAdd;
};
SIZE_ASSERT(btlNodeListVtbl_tag, 32);
OFFSET_ASSERT(btlNodeListVtbl_tag, unk0, 0);
OFFSET_ASSERT(btlNodeListVtbl_tag, pAdd, 24);

struct btlNodeList_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*AllocNode)(s64, s64, s64);
    void(*FreeNode)(s64);
};
SIZE_ASSERT(btlNodeList_vtbl, 32);
OFFSET_ASSERT(btlNodeList_vtbl, dtor, 0);
OFFSET_ASSERT(btlNodeList_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlNodeList_vtbl, AllocNode, 16);
OFFSET_ASSERT(btlNodeList_vtbl, FreeNode, 24);

struct btlOrderSmartPointerBlock_tag
{
    u8 unk0[8];
    s64 pOwner;
};
SIZE_ASSERT(btlOrderSmartPointerBlock_tag, 16);
OFFSET_ASSERT(btlOrderSmartPointerBlock_tag, unk0, 0);
OFFSET_ASSERT(btlOrderSmartPointerBlock_tag, pOwner, 8);

struct btlOrderSmartPointer_tag
{
    s64 pVtbl;
    s64 pAllocator;
    btlOrderSmartPointerBlock_tag *pBlock;
    s64 pOwned;
};
SIZE_ASSERT(btlOrderSmartPointer_tag, 32);
OFFSET_ASSERT(btlOrderSmartPointer_tag, pVtbl, 0);
OFFSET_ASSERT(btlOrderSmartPointer_tag, pAllocator, 8);
OFFSET_ASSERT(btlOrderSmartPointer_tag, pBlock, 16);
OFFSET_ASSERT(btlOrderSmartPointer_tag, pOwned, 24);

struct btlScreenFadeSmartPointerBlock_tag
{
    u8 unk0[8];
    s64 pOwner;
};
SIZE_ASSERT(btlScreenFadeSmartPointerBlock_tag, 16);
OFFSET_ASSERT(btlScreenFadeSmartPointerBlock_tag, unk0, 0);
OFFSET_ASSERT(btlScreenFadeSmartPointerBlock_tag, pOwner, 8);

struct btlScreenFadeSmartPointer_tag
{
    s64 pVtbl;
    s64 pAllocator;
    btlScreenFadeSmartPointerBlock_tag *pBlock;
    s64 pOwned;
};
SIZE_ASSERT(btlScreenFadeSmartPointer_tag, 32);
OFFSET_ASSERT(btlScreenFadeSmartPointer_tag, pVtbl, 0);
OFFSET_ASSERT(btlScreenFadeSmartPointer_tag, pAllocator, 8);
OFFSET_ASSERT(btlScreenFadeSmartPointer_tag, pBlock, 16);
OFFSET_ASSERT(btlScreenFadeSmartPointer_tag, pOwned, 24);

struct btlSmartPointerAiNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlSmartPointerAiNode_tag, 16);
OFFSET_ASSERT(btlSmartPointerAiNode_tag, unk0, 0);
OFFSET_ASSERT(btlSmartPointerAiNode_tag, pNext, 8);

struct btlSmartPointerAiRef_tag
{
    s64 pVtbl;
    s64 pAllocator;
    btlSmartPointerAiNode_tag *pNode;
    s64 pNext;
};
SIZE_ASSERT(btlSmartPointerAiRef_tag, 32);
OFFSET_ASSERT(btlSmartPointerAiRef_tag, pVtbl, 0);
OFFSET_ASSERT(btlSmartPointerAiRef_tag, pAllocator, 8);
OFFSET_ASSERT(btlSmartPointerAiRef_tag, pNode, 16);
OFFSET_ASSERT(btlSmartPointerAiRef_tag, pNext, 24);

struct btlSmartPointerCameraControllerNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlSmartPointerCameraControllerNode_tag, 16);
OFFSET_ASSERT(btlSmartPointerCameraControllerNode_tag, unk0, 0);
OFFSET_ASSERT(btlSmartPointerCameraControllerNode_tag, pNext, 8);

struct btlSmartPointerCameraControllerRef_tag
{
    s64 pVtbl;
    s64 pAllocator;
    btlSmartPointerCameraControllerNode_tag *pNode;
    s64 pNext;
};
SIZE_ASSERT(btlSmartPointerCameraControllerRef_tag, 32);
OFFSET_ASSERT(btlSmartPointerCameraControllerRef_tag, pVtbl, 0);
OFFSET_ASSERT(btlSmartPointerCameraControllerRef_tag, pAllocator, 8);
OFFSET_ASSERT(btlSmartPointerCameraControllerRef_tag, pNode, 16);
OFFSET_ASSERT(btlSmartPointerCameraControllerRef_tag, pNext, 24);

struct btlSmartPointerControlNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlSmartPointerControlNode_tag, 16);
OFFSET_ASSERT(btlSmartPointerControlNode_tag, unk0, 0);
OFFSET_ASSERT(btlSmartPointerControlNode_tag, pNext, 8);

struct btlSmartPointerControlRef_tag
{
    s64 pVtbl;
    s64 pAllocator;
    btlSmartPointerControlNode_tag *pNode;
    s64 pNext;
};
SIZE_ASSERT(btlSmartPointerControlRef_tag, 32);
OFFSET_ASSERT(btlSmartPointerControlRef_tag, pVtbl, 0);
OFFSET_ASSERT(btlSmartPointerControlRef_tag, pAllocator, 8);
OFFSET_ASSERT(btlSmartPointerControlRef_tag, pNode, 16);
OFFSET_ASSERT(btlSmartPointerControlRef_tag, pNext, 24);

struct btlSmartPointerFormationNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlSmartPointerFormationNode_tag, 16);
OFFSET_ASSERT(btlSmartPointerFormationNode_tag, unk0, 0);
OFFSET_ASSERT(btlSmartPointerFormationNode_tag, pNext, 8);

struct btlSmartPointerFormationRef_tag
{
    s64 pVtbl;
    s64 pAllocator;
    btlSmartPointerFormationNode_tag *pNode;
    s64 pNext;
};
SIZE_ASSERT(btlSmartPointerFormationRef_tag, 32);
OFFSET_ASSERT(btlSmartPointerFormationRef_tag, pVtbl, 0);
OFFSET_ASSERT(btlSmartPointerFormationRef_tag, pAllocator, 8);
OFFSET_ASSERT(btlSmartPointerFormationRef_tag, pNode, 16);
OFFSET_ASSERT(btlSmartPointerFormationRef_tag, pNext, 24);

struct btlSmartPointerGuiNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlSmartPointerGuiNode_tag, 16);
OFFSET_ASSERT(btlSmartPointerGuiNode_tag, unk0, 0);
OFFSET_ASSERT(btlSmartPointerGuiNode_tag, pNext, 8);

struct btlSmartPointerGuiRef_tag
{
    s64 pVtbl;
    s64 pAllocator;
    btlSmartPointerGuiNode_tag *pNode;
    s64 pNext;
};
SIZE_ASSERT(btlSmartPointerGuiRef_tag, 32);
OFFSET_ASSERT(btlSmartPointerGuiRef_tag, pVtbl, 0);
OFFSET_ASSERT(btlSmartPointerGuiRef_tag, pAllocator, 8);
OFFSET_ASSERT(btlSmartPointerGuiRef_tag, pNode, 16);
OFFSET_ASSERT(btlSmartPointerGuiRef_tag, pNext, 24);

struct btlSmartPointerStageNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlSmartPointerStageNode_tag, 16);
OFFSET_ASSERT(btlSmartPointerStageNode_tag, unk0, 0);
OFFSET_ASSERT(btlSmartPointerStageNode_tag, pNext, 8);

struct btlSmartPointerStageRef_tag
{
    s64 pVtbl;
    s64 pAllocator;
    btlSmartPointerStageNode_tag *pNode;
    s64 pNext;
};
SIZE_ASSERT(btlSmartPointerStageRef_tag, 32);
OFFSET_ASSERT(btlSmartPointerStageRef_tag, pVtbl, 0);
OFFSET_ASSERT(btlSmartPointerStageRef_tag, pAllocator, 8);
OFFSET_ASSERT(btlSmartPointerStageRef_tag, pNode, 16);
OFFSET_ASSERT(btlSmartPointerStageRef_tag, pNext, 24);

namespace gfw { namespace PointerList_gfw { namespace SmartPointer_btl { 
struct Action___
{
    s64 NewItem(long a0, long a3, long a4);
    virtual ~Action___();
};
} } }
SIZE_ASSERT(gfw_PointerList_gfw_SmartPointer_btl_Action___, 8);

namespace gfw { namespace PointerList_gfw { namespace SmartPointer_btl { 
struct Action____vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*NewItem)(s64, s64, s64);
    void(*dtor_3)(btlActionListItem_tag *);
};
} } }
SIZE_ASSERT(gfw_PointerList_gfw_SmartPointer_btl_Action____vtbl, 32);
OFFSET_ASSERT(gfw_PointerList_gfw_SmartPointer_btl_Action____vtbl, dtor, 0);
OFFSET_ASSERT(gfw_PointerList_gfw_SmartPointer_btl_Action____vtbl, dtor_del, 8);
OFFSET_ASSERT(gfw_PointerList_gfw_SmartPointer_btl_Action____vtbl, NewItem, 16);
OFFSET_ASSERT(gfw_PointerList_gfw_SmartPointer_btl_Action____vtbl, dtor_3, 24);

namespace gfw { namespace SmartPointer_btl { 
struct GuiTalk_
{
    virtual ~GuiTalk_();
};
} }
SIZE_ASSERT(gfw_SmartPointer_btl_GuiTalk_, 8);

namespace gfw { namespace SmartPointer_btl { 
struct GuiTalk__vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(gfw_SmartPointer_btl_GuiTalk__vtbl, 16);
OFFSET_ASSERT(gfw_SmartPointer_btl_GuiTalk__vtbl, dtor, 0);
OFFSET_ASSERT(gfw_SmartPointer_btl_GuiTalk__vtbl, dtor_del, 8);

extern "C" {
void btlSmartPointerAssignCutscene(gfw_SmartPointer_btl_GuiTalk_ *a0, btlCutsceneHandle_tag *a1);
}
