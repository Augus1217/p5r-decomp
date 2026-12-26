#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

/// Size 0x8.
typedef struct btlAICommandRefObject_tag
{
    s64 pVtbl; ///< 0x0
} btlAICommandRefObject;
SIZE_ASSERT(btlAICommandRefObject, 8);
OFFSET_ASSERT(btlAICommandRefObject, pVtbl, 0);

/// Size 0x30.
typedef struct btlActionListItem_tag
{
    s64 pNext; ///< 0x0
    btlAICommandRefObject commandRef; ///< 0x8
    s64 pPrev; ///< 0x10
    s64 pGuiTalk; ///< 0x18
    btlAICommandListNode *pCommandNode; ///< 0x20
    s64 pAction; ///< 0x28
} btlActionListItem;
SIZE_ASSERT(btlActionListItem, 48);
OFFSET_ASSERT(btlActionListItem, pNext, 0);
OFFSET_ASSERT(btlActionListItem, commandRef, 8);
OFFSET_ASSERT(btlActionListItem, pPrev, 16);
OFFSET_ASSERT(btlActionListItem, pGuiTalk, 24);
OFFSET_ASSERT(btlActionListItem, pCommandNode, 32);
OFFSET_ASSERT(btlActionListItem, pAction, 40);

/// Size 0x30.
typedef struct btlBossListNode_tag
{
    u8 pNext[16]; ///< 0x0
    s64 pPrev; ///< 0x10
    s64 pItem; ///< 0x18
    s64 pOwner; ///< 0x20
    s64 pExtra; ///< 0x28
} btlBossListNode;
SIZE_ASSERT(btlBossListNode, 48);
OFFSET_ASSERT(btlBossListNode, pNext, 0);
OFFSET_ASSERT(btlBossListNode, pPrev, 16);
OFFSET_ASSERT(btlBossListNode, pItem, 24);
OFFSET_ASSERT(btlBossListNode, pOwner, 32);
OFFSET_ASSERT(btlBossListNode, pExtra, 40);

/// Size 0x8.
class btlBossNodeList : public gfw::MemObject
{
public:
    virtual ~btlBossNodeList();
    virtual s64 CreateNode(s64 a0, s64 a3, s64 a4);
    virtual void DestroyNode(void *pNode);
};
SIZE_ASSERT(btlBossNodeList, 8);

/// Size 0x20.
class btlBossNodeListData_tag
{
public:
    s64 pHead; ///< 0x8
    s64 unk10; ///< 0x10
    s32 unk18; ///< 0x18

    virtual ~btlBossNodeListData_tag();
};
SIZE_ASSERT(btlBossNodeListData, 32);
OFFSET_ASSERT(btlBossNodeListData, pHead, 8);
OFFSET_ASSERT(btlBossNodeListData, unk10, 16);
OFFSET_ASSERT(btlBossNodeListData, unk18, 24);

/// Size 0x98.
class btlBossTimelineLists : public gfw::MemObject
{
public:
    u8 m_unk8[144]; ///< 0x8

    virtual ~btlBossTimelineLists();
};
SIZE_ASSERT(btlBossTimelineLists, 152);
OFFSET_ASSERT(btlBossTimelineLists, m_unk8, 8);

/// Size 0x88.
typedef struct btlBossTimelineLists_tag
{
    u8 m_pVftable[8]; ///< 0x0
    s64 m_refVftable; ///< 0x8
    s64 m_pRefHead; ///< 0x10
    s64 m_pRefTail; ///< 0x18
    s64 m_pRefOwner; ///< 0x20
    u8 m_refData[16]; ///< 0x28
    s64 m_refVftable2; ///< 0x38
    s64 m_pRef2Head; ///< 0x40
    s64 m_pRef2Tail; ///< 0x48
    s64 m_pRef2Owner; ///< 0x50
    s64 m_timelineListAVftable; ///< 0x58
    s64 m_pTimelineListAHead; ///< 0x60
    s64 m_pTimelineListATail; ///< 0x68
    s32 m_timelineListACount; ///< 0x70
    u8 m_timelineListAFlags[4]; ///< 0x74
    s64 m_timelineListBVftable; ///< 0x78
    s64 m_pTimelineListBHead; ///< 0x80
} btlBossTimelineLists_t;
SIZE_ASSERT(btlBossTimelineLists_t, 136);
OFFSET_ASSERT(btlBossTimelineLists_t, m_pVftable, 0);
OFFSET_ASSERT(btlBossTimelineLists_t, m_refVftable, 8);
OFFSET_ASSERT(btlBossTimelineLists_t, m_pRefHead, 16);
OFFSET_ASSERT(btlBossTimelineLists_t, m_pRefTail, 24);
OFFSET_ASSERT(btlBossTimelineLists_t, m_pRefOwner, 32);
OFFSET_ASSERT(btlBossTimelineLists_t, m_refData, 40);
OFFSET_ASSERT(btlBossTimelineLists_t, m_refVftable2, 56);
OFFSET_ASSERT(btlBossTimelineLists_t, m_pRef2Head, 64);
OFFSET_ASSERT(btlBossTimelineLists_t, m_pRef2Tail, 72);
OFFSET_ASSERT(btlBossTimelineLists_t, m_pRef2Owner, 80);
OFFSET_ASSERT(btlBossTimelineLists_t, m_timelineListAVftable, 88);
OFFSET_ASSERT(btlBossTimelineLists_t, m_pTimelineListAHead, 96);
OFFSET_ASSERT(btlBossTimelineLists_t, m_pTimelineListATail, 104);
OFFSET_ASSERT(btlBossTimelineLists_t, m_timelineListACount, 112);
OFFSET_ASSERT(btlBossTimelineLists_t, m_timelineListAFlags, 116);
OFFSET_ASSERT(btlBossTimelineLists_t, m_timelineListBVftable, 120);
OFFSET_ASSERT(btlBossTimelineLists_t, m_pTimelineListBHead, 128);

/// Size 0x18.
typedef struct btlCutsceneHandleNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlCutsceneHandleNode;
SIZE_ASSERT(btlCutsceneHandleNode, 24);
OFFSET_ASSERT(btlCutsceneHandleNode, unk0, 0);
OFFSET_ASSERT(btlCutsceneHandleNode, pNext, 16);

/// Size 0x20.
typedef struct btlCutsceneHandle_tag
{
    s64 vtbl; ///< 0x0
    btlCutsceneHandleNode *pHead; ///< 0x8
    s64 pTail; ///< 0x10
    s64 num; ///< 0x18
} btlCutsceneHandle;
SIZE_ASSERT(btlCutsceneHandle, 32);
OFFSET_ASSERT(btlCutsceneHandle, vtbl, 0);
OFFSET_ASSERT(btlCutsceneHandle, pHead, 8);
OFFSET_ASSERT(btlCutsceneHandle, pTail, 16);
OFFSET_ASSERT(btlCutsceneHandle, num, 24);

/// Size 0x10.
typedef struct btlCutscenePlayerSmartPointerBlock_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pOwner; ///< 0x8
} btlCutscenePlayerSmartPointerBlock;
SIZE_ASSERT(btlCutscenePlayerSmartPointerBlock, 16);
OFFSET_ASSERT(btlCutscenePlayerSmartPointerBlock, unk0, 0);
OFFSET_ASSERT(btlCutscenePlayerSmartPointerBlock, pOwner, 8);

/// Size 0x20.
typedef struct btlCutscenePlayerSmartPointer_tag
{
    s64 vtbl; ///< 0x0
    s64 pAllocator; ///< 0x8
    btlCutscenePlayerSmartPointerBlock *pBlock; ///< 0x10
    s64 pOwned; ///< 0x18
} btlCutscenePlayerSmartPointer;
SIZE_ASSERT(btlCutscenePlayerSmartPointer, 32);
OFFSET_ASSERT(btlCutscenePlayerSmartPointer, vtbl, 0);
OFFSET_ASSERT(btlCutscenePlayerSmartPointer, pAllocator, 8);
OFFSET_ASSERT(btlCutscenePlayerSmartPointer, pBlock, 16);
OFFSET_ASSERT(btlCutscenePlayerSmartPointer, pOwned, 24);

/// Size 0x10.
typedef struct btlJyokyoHelpSmartPointerBlock_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTarget; ///< 0x8
} btlJyokyoHelpSmartPointerBlock;
SIZE_ASSERT(btlJyokyoHelpSmartPointerBlock, 16);
OFFSET_ASSERT(btlJyokyoHelpSmartPointerBlock, unk0, 0);
OFFSET_ASSERT(btlJyokyoHelpSmartPointerBlock, pTarget, 8);

/// Size 0x20.
typedef struct btlJyokyoHelpSmartPointer_tag
{
    s64 pVtbl; ///< 0x0
    s64 pAllocator; ///< 0x8
    btlJyokyoHelpSmartPointerBlock *pBlock; ///< 0x10
    s64 pOwned; ///< 0x18
} btlJyokyoHelpSmartPointer;
SIZE_ASSERT(btlJyokyoHelpSmartPointer, 32);
OFFSET_ASSERT(btlJyokyoHelpSmartPointer, pVtbl, 0);
OFFSET_ASSERT(btlJyokyoHelpSmartPointer, pAllocator, 8);
OFFSET_ASSERT(btlJyokyoHelpSmartPointer, pBlock, 16);
OFFSET_ASSERT(btlJyokyoHelpSmartPointer, pOwned, 24);

/// Size 0x8.
class btlNodeList : public gfw::MemObject
{
public:
    virtual ~btlNodeList();
    virtual s64 AllocNode(s64 a0, s64 a3, s64 a4);
    virtual void FreeNode(void *pNode);
};
SIZE_ASSERT(btlNodeList, 8);

/// Size 0x20.
class btlNodeListData_tag
{
public:
    s64 pHead; ///< 0x8
    s64 unk10; ///< 0x10
    s32 unk18; ///< 0x18

    virtual ~btlNodeListData_tag();
};
SIZE_ASSERT(btlNodeListData, 32);
OFFSET_ASSERT(btlNodeListData, pHead, 8);
OFFSET_ASSERT(btlNodeListData, unk10, 16);
OFFSET_ASSERT(btlNodeListData, unk18, 24);

/// Size 0x8.
class btlNodeListGroup : public gfw::MemObject
{
public:
    virtual ~btlNodeListGroup();
};
SIZE_ASSERT(btlNodeListGroup, 8);

/// Size 0x10.
typedef struct btlOrderSmartPointerBlock_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pOwner; ///< 0x8
} btlOrderSmartPointerBlock;
SIZE_ASSERT(btlOrderSmartPointerBlock, 16);
OFFSET_ASSERT(btlOrderSmartPointerBlock, unk0, 0);
OFFSET_ASSERT(btlOrderSmartPointerBlock, pOwner, 8);

/// Size 0x20.
typedef struct btlOrderSmartPointer_tag
{
    s64 pVtbl; ///< 0x0
    s64 pAllocator; ///< 0x8
    btlOrderSmartPointerBlock *pBlock; ///< 0x10
    s64 pOwned; ///< 0x18
} btlOrderSmartPointer;
SIZE_ASSERT(btlOrderSmartPointer, 32);
OFFSET_ASSERT(btlOrderSmartPointer, pVtbl, 0);
OFFSET_ASSERT(btlOrderSmartPointer, pAllocator, 8);
OFFSET_ASSERT(btlOrderSmartPointer, pBlock, 16);
OFFSET_ASSERT(btlOrderSmartPointer, pOwned, 24);

/// Size 0x10.
typedef struct btlScreenFadeSmartPointerBlock_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pOwner; ///< 0x8
} btlScreenFadeSmartPointerBlock;
SIZE_ASSERT(btlScreenFadeSmartPointerBlock, 16);
OFFSET_ASSERT(btlScreenFadeSmartPointerBlock, unk0, 0);
OFFSET_ASSERT(btlScreenFadeSmartPointerBlock, pOwner, 8);

/// Size 0x20.
typedef struct btlScreenFadeSmartPointer_tag
{
    s64 pVtbl; ///< 0x0
    s64 pAllocator; ///< 0x8
    btlScreenFadeSmartPointerBlock *pBlock; ///< 0x10
    s64 pOwned; ///< 0x18
} btlScreenFadeSmartPointer;
SIZE_ASSERT(btlScreenFadeSmartPointer, 32);
OFFSET_ASSERT(btlScreenFadeSmartPointer, pVtbl, 0);
OFFSET_ASSERT(btlScreenFadeSmartPointer, pAllocator, 8);
OFFSET_ASSERT(btlScreenFadeSmartPointer, pBlock, 16);
OFFSET_ASSERT(btlScreenFadeSmartPointer, pOwned, 24);

/// Size 0x10.
typedef struct btlSmartPointerAiNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlSmartPointerAiNode;
SIZE_ASSERT(btlSmartPointerAiNode, 16);
OFFSET_ASSERT(btlSmartPointerAiNode, unk0, 0);
OFFSET_ASSERT(btlSmartPointerAiNode, pNext, 8);

/// Size 0x20.
typedef struct btlSmartPointerAiRef_tag
{
    s64 pVtbl; ///< 0x0
    s64 pAllocator; ///< 0x8
    btlSmartPointerAiNode *pNode; ///< 0x10
    s64 pNext; ///< 0x18
} btlSmartPointerAiRef_t;
SIZE_ASSERT(btlSmartPointerAiRef_t, 32);
OFFSET_ASSERT(btlSmartPointerAiRef_t, pVtbl, 0);
OFFSET_ASSERT(btlSmartPointerAiRef_t, pAllocator, 8);
OFFSET_ASSERT(btlSmartPointerAiRef_t, pNode, 16);
OFFSET_ASSERT(btlSmartPointerAiRef_t, pNext, 24);

/// Size 0x10.
typedef struct btlSmartPointerCameraControllerNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlSmartPointerCameraControllerNode;
SIZE_ASSERT(btlSmartPointerCameraControllerNode, 16);
OFFSET_ASSERT(btlSmartPointerCameraControllerNode, unk0, 0);
OFFSET_ASSERT(btlSmartPointerCameraControllerNode, pNext, 8);

/// Size 0x20.
typedef struct btlSmartPointerCameraControllerRef_tag
{
    s64 pVtbl; ///< 0x0
    s64 pAllocator; ///< 0x8
    btlSmartPointerCameraControllerNode *pNode; ///< 0x10
    s64 pNext; ///< 0x18
} btlSmartPointerCameraControllerRef_t;
SIZE_ASSERT(btlSmartPointerCameraControllerRef_t, 32);
OFFSET_ASSERT(btlSmartPointerCameraControllerRef_t, pVtbl, 0);
OFFSET_ASSERT(btlSmartPointerCameraControllerRef_t, pAllocator, 8);
OFFSET_ASSERT(btlSmartPointerCameraControllerRef_t, pNode, 16);
OFFSET_ASSERT(btlSmartPointerCameraControllerRef_t, pNext, 24);

/// Size 0x10.
typedef struct btlSmartPointerControlNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlSmartPointerControlNode;
SIZE_ASSERT(btlSmartPointerControlNode, 16);
OFFSET_ASSERT(btlSmartPointerControlNode, unk0, 0);
OFFSET_ASSERT(btlSmartPointerControlNode, pNext, 8);

/// Size 0x20.
typedef struct btlSmartPointerControlRef_tag
{
    s64 pVtbl; ///< 0x0
    s64 pAllocator; ///< 0x8
    btlSmartPointerControlNode *pNode; ///< 0x10
    s64 pNext; ///< 0x18
} btlSmartPointerControlRef_t;
SIZE_ASSERT(btlSmartPointerControlRef_t, 32);
OFFSET_ASSERT(btlSmartPointerControlRef_t, pVtbl, 0);
OFFSET_ASSERT(btlSmartPointerControlRef_t, pAllocator, 8);
OFFSET_ASSERT(btlSmartPointerControlRef_t, pNode, 16);
OFFSET_ASSERT(btlSmartPointerControlRef_t, pNext, 24);

/// Size 0x10.
typedef struct btlSmartPointerFormationNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlSmartPointerFormationNode;
SIZE_ASSERT(btlSmartPointerFormationNode, 16);
OFFSET_ASSERT(btlSmartPointerFormationNode, unk0, 0);
OFFSET_ASSERT(btlSmartPointerFormationNode, pNext, 8);

/// Size 0x20.
typedef struct btlSmartPointerFormationRef_tag
{
    s64 pVtbl; ///< 0x0
    s64 pAllocator; ///< 0x8
    btlSmartPointerFormationNode *pNode; ///< 0x10
    s64 pNext; ///< 0x18
} btlSmartPointerFormationRef_t;
SIZE_ASSERT(btlSmartPointerFormationRef_t, 32);
OFFSET_ASSERT(btlSmartPointerFormationRef_t, pVtbl, 0);
OFFSET_ASSERT(btlSmartPointerFormationRef_t, pAllocator, 8);
OFFSET_ASSERT(btlSmartPointerFormationRef_t, pNode, 16);
OFFSET_ASSERT(btlSmartPointerFormationRef_t, pNext, 24);

/// Size 0x10.
typedef struct btlSmartPointerGuiNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlSmartPointerGuiNode;
SIZE_ASSERT(btlSmartPointerGuiNode, 16);
OFFSET_ASSERT(btlSmartPointerGuiNode, unk0, 0);
OFFSET_ASSERT(btlSmartPointerGuiNode, pNext, 8);

/// Size 0x20.
typedef struct btlSmartPointerGuiRef_tag
{
    s64 pVtbl; ///< 0x0
    s64 pAllocator; ///< 0x8
    btlSmartPointerGuiNode *pNode; ///< 0x10
    s64 pNext; ///< 0x18
} btlSmartPointerGuiRef_t;
SIZE_ASSERT(btlSmartPointerGuiRef_t, 32);
OFFSET_ASSERT(btlSmartPointerGuiRef_t, pVtbl, 0);
OFFSET_ASSERT(btlSmartPointerGuiRef_t, pAllocator, 8);
OFFSET_ASSERT(btlSmartPointerGuiRef_t, pNode, 16);
OFFSET_ASSERT(btlSmartPointerGuiRef_t, pNext, 24);

/// Size 0x10.
typedef struct btlSmartPointerStageNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlSmartPointerStageNode;
SIZE_ASSERT(btlSmartPointerStageNode, 16);
OFFSET_ASSERT(btlSmartPointerStageNode, unk0, 0);
OFFSET_ASSERT(btlSmartPointerStageNode, pNext, 8);

/// Size 0x20.
typedef struct btlSmartPointerStageRef_tag
{
    s64 pVtbl; ///< 0x0
    s64 pAllocator; ///< 0x8
    btlSmartPointerStageNode *pNode; ///< 0x10
    s64 pNext; ///< 0x18
} btlSmartPointerStageRef_t;
SIZE_ASSERT(btlSmartPointerStageRef_t, 32);
OFFSET_ASSERT(btlSmartPointerStageRef_t, pVtbl, 0);
OFFSET_ASSERT(btlSmartPointerStageRef_t, pAllocator, 8);
OFFSET_ASSERT(btlSmartPointerStageRef_t, pNode, 16);
OFFSET_ASSERT(btlSmartPointerStageRef_t, pNext, 24);

namespace gfw { namespace PointerList_gfw { namespace SmartPointer_btl { 
/// Size 0x8.
class Action___
{
public:
    virtual ~Action___();
    s64 NewItem(s64 a0, s64 a3, s64 a4);
};
} } }
SIZE_ASSERT(gfw::PointerList_gfw::SmartPointer_btl::Action___, 8);

namespace gfw { namespace SmartPointer_btl { 
/// Size 0x8.
class GuiTalk_
{
public:
    virtual ~GuiTalk_();
};
} }
SIZE_ASSERT(gfw::SmartPointer_btl::GuiTalk_, 8);

extern "C" {
void btlSmartPointerAssignCutscene(gfw::SmartPointer_btl::GuiTalk_ *a0, btlCutsceneHandle *a1);
extern const char *btlNodeListVtableRef HIDDEN;
extern const char *btlBossNodeListVtblRef HIDDEN;
extern const char *btlSmartPointerPackageVtable HIDDEN;
extern const char *btlGuiTalkVtblObject HIDDEN;
}
