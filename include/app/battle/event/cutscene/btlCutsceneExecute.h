#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

namespace btl { namespace event { 
/// Size 0x28.
class CutsceneExecute : public gfw::MemObject
{
public:
    btl::event::CutsceneCmdPackage *m_pPackage; ///< 0x8
    btl::event::CutsceneData *m_pData; ///< 0x10
    f32 m_fElapsedTime; ///< 0x18
    s32 m_cameraTypeBefore; ///< 0x1C
    s8 m_IsPlaying; ///< 0x20
    s8 m_IsSkipped; ///< 0x21
    u8 m_unk22[6]; ///< 0x22

    virtual ~CutsceneExecute();
    static btl::event::CutsceneExecute *Create(btl::event::CutsceneData *a0);
    void SetInvokeAndTargetList(gfw::PointerList<gfw::SmartPointer<btl::Action> > const*a_listInvoke, gfw::PointerList<gfw::SmartPointer<btl::Action> > const*a_listTarget);
    void Start();
    s64 UpdateStandstill(btl::Package *a0, bool a1);
    void Load();
    char IsReady();
    s64 Update(btl::Package *a0, f32 a1);
    f32 ComputeTotalTime() const;
    s64 IsEnd();
    bool CheckStandstillCmd(btl::event::CutsceneCmd_Base const*pCmd);
    static void Shutdown(btl::Package *a0);
    void ShutdownPackage();
    gfw::Actor *NonActorInvisible(btl::Package *a0);
    gfw::Actor *NonActorInvisibleReset(btl::Package *a0);
    void Reset(btl::Package *a_pPackage, char a_allReset);
};
} }
SIZE_ASSERT(btl::event::CutsceneExecute, 40);
OFFSET_ASSERT(btl::event::CutsceneExecute, m_pPackage, 8);
OFFSET_ASSERT(btl::event::CutsceneExecute, m_pData, 16);
OFFSET_ASSERT(btl::event::CutsceneExecute, m_fElapsedTime, 24);
OFFSET_ASSERT(btl::event::CutsceneExecute, m_cameraTypeBefore, 28);
OFFSET_ASSERT(btl::event::CutsceneExecute, m_IsPlaying, 32);
OFFSET_ASSERT(btl::event::CutsceneExecute, m_IsSkipped, 33);
OFFSET_ASSERT(btl::event::CutsceneExecute, m_unk22, 34);

namespace btl { namespace event { 
/// Size 0x128.
struct CutsceneExecuteListSet
{
    s64 m_Num; ///< 0x0
    s64 unk8; ///< 0x8
    s64 m_pListHead; ///< 0x10
    s64 unk18; ///< 0x18
    s32 unk20; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 m_CmdList2; ///< 0x28
    s64 m_pCurrent; ///< 0x30
    s64 m_Index; ///< 0x38
    s32 m_Mode; ///< 0x40
    u8 unk44[4]; ///< 0x44
    s64 m_CmdList4; ///< 0x48
    s64 m_pPending; ///< 0x50
    s64 m_Cursor; ///< 0x58
    s32 m_Flag; ///< 0x60
    u8 unk64[100]; ///< 0x64
    s64 m_CmdList5; ///< 0xC8
    s64 m_pActive; ///< 0xD0
    s64 m_Timer; ///< 0xD8
    s32 m_Phase; ///< 0xE0
    u8 unke4[12]; ///< 0xE4
    s64 m_Speed; ///< 0xF0
    s32 m_Count; ///< 0xF8
    u8 unkfc[12]; ///< 0xFC
    btlCutsceneExecuteListSetEntry *m_pEntry; ///< 0x108
    s64 m_pQueue; ///< 0x110
    s64 m_Tag; ///< 0x118
    s32 m_Done; ///< 0x120
    u8 pad_124[4]; ///< 0x124
};
} }
SIZE_ASSERT(btl::event::CutsceneExecuteListSet, 296);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_Num, 0);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_pListHead, 16);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, unk18, 24);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, unk20, 32);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, unk24, 36);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_CmdList2, 40);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_pCurrent, 48);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_Index, 56);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_Mode, 64);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, unk44, 68);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_CmdList4, 72);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_pPending, 80);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_Cursor, 88);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_Flag, 96);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, unk64, 100);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_CmdList5, 200);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_pActive, 208);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_Timer, 216);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_Phase, 224);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, unke4, 228);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_Speed, 240);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_Count, 248);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, unkfc, 252);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_pEntry, 264);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_pQueue, 272);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_Tag, 280);
OFFSET_ASSERT(btl::event::CutsceneExecuteListSet, m_Done, 288);

/// Size 0x10.
typedef struct btlCutsceneCmdPayload_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pHead; ///< 0x8
} btlCutsceneCmdPayload;
SIZE_ASSERT(btlCutsceneCmdPayload, 16);
OFFSET_ASSERT(btlCutsceneCmdPayload, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdPayload, pHead, 8);

/// Size 0x20.
typedef struct btlCutsceneExecuteListSetEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pVtbl; ///< 0x18
} btlCutsceneExecuteListSetEntry;
SIZE_ASSERT(btlCutsceneExecuteListSetEntry, 32);
OFFSET_ASSERT(btlCutsceneExecuteListSetEntry, unk0, 0);
OFFSET_ASSERT(btlCutsceneExecuteListSetEntry, pVtbl, 24);

/// Size 0x18.
typedef struct btlCutsceneExecuteRecord_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pListSet; ///< 0x8
    s64 pCutsceneData; ///< 0x10
} btlCutsceneExecuteRecord;
SIZE_ASSERT(btlCutsceneExecuteRecord, 24);
OFFSET_ASSERT(btlCutsceneExecuteRecord, unk0, 0);
OFFSET_ASSERT(btlCutsceneExecuteRecord, pListSet, 8);
OFFSET_ASSERT(btlCutsceneExecuteRecord, pCutsceneData, 16);

/// Size 0x18.
typedef struct btlEventCmdData_tag
{
    u8 unk0[8]; ///< 0x0
    btlEventCmdWork *pWork; ///< 0x8
    s64 pCutsceneData; ///< 0x10
} btlEventCmdData;
SIZE_ASSERT(btlEventCmdData, 24);
OFFSET_ASSERT(btlEventCmdData, unk0, 0);
OFFSET_ASSERT(btlEventCmdData, pWork, 8);
OFFSET_ASSERT(btlEventCmdData, pCutsceneData, 16);

/// Size 0x18.
typedef struct btlEventCmdWorkNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pLink; ///< 0x10
} btlEventCmdWorkNode;
SIZE_ASSERT(btlEventCmdWorkNode, 24);
OFFSET_ASSERT(btlEventCmdWorkNode, unk0, 0);
OFFSET_ASSERT(btlEventCmdWorkNode, pLink, 16);

/// Size 0x8.
typedef struct btlEventCmdWork_tag
{
    btlEventCmdWorkNode *pValue; ///< 0x0
} btlEventCmdWork;
SIZE_ASSERT(btlEventCmdWork, 8);
OFFSET_ASSERT(btlEventCmdWork, pValue, 0);

/// Size 0x30.
typedef struct btlPointerListItem_tag
{
    void *pNextItem; ///< 0x0
    s64 handle; ///< 0x8
    s64 pItem; ///< 0x10
    s64 pPrev; ///< 0x18
    s64 pNext; ///< 0x20
    s64 pLink; ///< 0x28
} btlPointerListItem;
SIZE_ASSERT(btlPointerListItem, 48);
OFFSET_ASSERT(btlPointerListItem, pNextItem, 0);
OFFSET_ASSERT(btlPointerListItem, handle, 8);
OFFSET_ASSERT(btlPointerListItem, pItem, 16);
OFFSET_ASSERT(btlPointerListItem, pPrev, 24);
OFFSET_ASSERT(btlPointerListItem, pNext, 32);
OFFSET_ASSERT(btlPointerListItem, pLink, 40);

/// Size 0x20.
class btlToolCameraEditorComponentHelpList : public gfw::MemObject
{
public:
    gfw::ListItem<> *m_pHead; ///< 0x8
    gfw::ListItem<> *m_pTail; ///< 0x10
    s32 m_Count; ///< 0x18
    u8 unk1c[4]; ///< 0x1C

    virtual ~btlToolCameraEditorComponentHelpList();
    virtual void *NewItem(s64 a0, s64 a1, s64 a2);
    virtual void DeleteItem();
};
SIZE_ASSERT(btlToolCameraEditorComponentHelpList, 32);
OFFSET_ASSERT(btlToolCameraEditorComponentHelpList, m_pHead, 8);
OFFSET_ASSERT(btlToolCameraEditorComponentHelpList, m_pTail, 16);
OFFSET_ASSERT(btlToolCameraEditorComponentHelpList, m_Count, 24);
OFFSET_ASSERT(btlToolCameraEditorComponentHelpList, unk1c, 28);

/// Size 0x30.
typedef struct btlToolCameraEditorHelpList_tag
{
    u64 *pNext; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pSentinel; ///< 0x10
    s64 pHead; ///< 0x18
    s64 pRef; ///< 0x20
    s64 pDeleter; ///< 0x28
} btlToolCameraEditorHelpList;
SIZE_ASSERT(btlToolCameraEditorHelpList, 48);
OFFSET_ASSERT(btlToolCameraEditorHelpList, pNext, 0);
OFFSET_ASSERT(btlToolCameraEditorHelpList, unk8, 8);
OFFSET_ASSERT(btlToolCameraEditorHelpList, pSentinel, 16);
OFFSET_ASSERT(btlToolCameraEditorHelpList, pHead, 24);
OFFSET_ASSERT(btlToolCameraEditorHelpList, pRef, 32);
OFFSET_ASSERT(btlToolCameraEditorHelpList, pDeleter, 40);

namespace gfw { 
/// Size 0x18.
struct ListHead_2
{
    s64 m_pTail; ///< 0x0
    s64 m_pHead; ///< 0x8
    s32 m_Count; ///< 0x10
    u8 unk14[4]; ///< 0x14
};
}
SIZE_ASSERT(gfw::ListHead_2, 24);
OFFSET_ASSERT(gfw::ListHead_2, m_pTail, 0);
OFFSET_ASSERT(gfw::ListHead_2, m_pHead, 8);
OFFSET_ASSERT(gfw::ListHead_2, m_Count, 16);
OFFSET_ASSERT(gfw::ListHead_2, unk14, 20);

extern "C" {
void btlEventCmdDataSetup(btlEventCmdData *a0, s64 a1);
void btlEventCmdListClear(gfw::SmartPointer_btl::GuiTalk_ *a0);
extern const char *btlToolCameraEditorNil HIDDEN;
extern const char *btlCutsceneCmdListClassPtr HIDDEN;
extern const char *s_btlCutsceneExecuteClassDesc HIDDEN;
extern const char *s_btlCutsceneExecuteListType HIDDEN;
extern const char *btlEventCmdListVtbl HIDDEN;
}
