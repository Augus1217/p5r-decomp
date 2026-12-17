#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace event { 
struct CutsceneExecute
{
    btl_event_CutsceneExecute_vtbl *_vptr_;
    btl_event_CutsceneCmdPackage *m_pPackage;
    btl_event_CutsceneData *m_pData;
    f32 m_fElapsedTime;
    s32 m_cameraTypeBefore;
    u8 m_unk20[8];
    s64 Destruct();
    ~CutsceneExecute();
    CutsceneExecute();
    static btl_event_CutsceneExecute *Create(btl_event_CutsceneData*a0);
    void SetInvokeAndTargetList(gfw::PointerList<gfw::SmartPointer<btl_Action> > const*a_listInvoke, gfw::PointerList<gfw::SmartPointer<btl_Action> > const*a_listTarget);
    void Start();
    s64 UpdateStandstill(btl_Package*a0, bool a1);
    void Load();
    char IsReady();
    s64 Update(btl_Package*a0, float a1);
    btl_event_CutsceneData *ComputeTotalTime() const;
    s64 IsEnd();
    s64 CheckStandstillCmd(btl_event_CutsceneCmd_Base const*a0);
    static void Shutdown(btl_Package*a0);
    void ShutdownPackage();
    gfw_Actor *NonActorInvisible(btl_Package*a0);
    gfw_Actor *NonActorInvisibleReset(btl_Package*a0);
    void Reset(btl_Package*a_pPackage, char a_allReset);
};
} }
SIZE_ASSERT(btl_event_CutsceneExecute, 40);
OFFSET_ASSERT(btl_event_CutsceneExecute, _vptr_, 0);
OFFSET_ASSERT(btl_event_CutsceneExecute, m_pPackage, 8);
OFFSET_ASSERT(btl_event_CutsceneExecute, m_pData, 16);
OFFSET_ASSERT(btl_event_CutsceneExecute, m_fElapsedTime, 24);
OFFSET_ASSERT(btl_event_CutsceneExecute, m_cameraTypeBefore, 28);
OFFSET_ASSERT(btl_event_CutsceneExecute, m_unk20, 32);

namespace btl { namespace event { 
struct CutsceneExecuteListSet
{
    s64 m_Num;
    s64 unk8;
    s64 m_pListHead;
    s64 unk18;
    s32 unk20;
    u8 unk24[4];
    s64 m_CmdList2;
    s64 m_pCurrent;
    s64 m_Index;
    s32 m_Mode;
    u8 unk44[4];
    s64 m_CmdList4;
    s64 m_pPending;
    s64 m_Cursor;
    s32 m_Flag;
    u8 unk64[100];
    s64 m_CmdList5;
    s64 m_pActive;
    s64 m_Timer;
    s32 m_Phase;
    u8 unke4[12];
    s64 m_Speed;
    s32 m_Count;
    u8 unkfc[12];
    btlCutsceneExecuteListSetEntry_tag *m_pEntry;
    s64 m_pQueue;
    s64 m_Tag;
    s32 m_Done;
    u8 pad_124[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneExecuteListSet, 296);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_Num, 0);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, unk8, 8);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_pListHead, 16);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, unk18, 24);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, unk20, 32);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, unk24, 36);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_CmdList2, 40);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_pCurrent, 48);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_Index, 56);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_Mode, 64);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, unk44, 68);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_CmdList4, 72);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_pPending, 80);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_Cursor, 88);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_Flag, 96);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, unk64, 100);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_CmdList5, 200);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_pActive, 208);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_Timer, 216);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_Phase, 224);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, unke4, 228);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_Speed, 240);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_Count, 248);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, unkfc, 252);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_pEntry, 264);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_pQueue, 272);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_Tag, 280);
OFFSET_ASSERT(btl_event_CutsceneExecuteListSet, m_Done, 288);

namespace btl { namespace event { 
struct CutsceneExecute_vtbl
{
    s64(*Destruct)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(btl_event_CutsceneExecute_vtbl, 16);
OFFSET_ASSERT(btl_event_CutsceneExecute_vtbl, Destruct, 0);
OFFSET_ASSERT(btl_event_CutsceneExecute_vtbl, dtor_del, 8);

struct btlCutsceneExecuteCmdRef_tag
{
    u8 unk0[16];
    s32 flags;
};
SIZE_ASSERT(btlCutsceneExecuteCmdRef_tag, 20);
OFFSET_ASSERT(btlCutsceneExecuteCmdRef_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneExecuteCmdRef_tag, flags, 16);

struct btlCutsceneExecuteListSetEntry_tag
{
    u8 unk0[24];
    s64 pVtbl;
};
SIZE_ASSERT(btlCutsceneExecuteListSetEntry_tag, 32);
OFFSET_ASSERT(btlCutsceneExecuteListSetEntry_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneExecuteListSetEntry_tag, pVtbl, 24);

struct btlCutsceneExecuteRecord_tag
{
    u8 unk0[8];
    s64 pListSet;
    s64 pCutsceneData;
};
SIZE_ASSERT(btlCutsceneExecuteRecord_tag, 24);
OFFSET_ASSERT(btlCutsceneExecuteRecord_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneExecuteRecord_tag, pListSet, 8);
OFFSET_ASSERT(btlCutsceneExecuteRecord_tag, pCutsceneData, 16);

struct btlEventCmdData_tag
{
    u8 unk0[8];
    btlEventCmdWork_tag *pWork;
    s64 pCutsceneData;
};
SIZE_ASSERT(btlEventCmdData_tag, 24);
OFFSET_ASSERT(btlEventCmdData_tag, unk0, 0);
OFFSET_ASSERT(btlEventCmdData_tag, pWork, 8);
OFFSET_ASSERT(btlEventCmdData_tag, pCutsceneData, 16);

struct btlEventCmdWorkNode_tag
{
    u8 unk0[16];
    s64 pLink;
};
SIZE_ASSERT(btlEventCmdWorkNode_tag, 24);
OFFSET_ASSERT(btlEventCmdWorkNode_tag, unk0, 0);
OFFSET_ASSERT(btlEventCmdWorkNode_tag, pLink, 16);

struct btlEventCmdWork_tag
{
    btlEventCmdWorkNode_tag *pValue;
};
SIZE_ASSERT(btlEventCmdWork_tag, 8);
OFFSET_ASSERT(btlEventCmdWork_tag, pValue, 0);

struct btlPointerListItem_tag
{
    u8 unk0[16];
    s64 pItem;
    s64 pPrev;
    s64 pNext;
    s64 pLink;
};
SIZE_ASSERT(btlPointerListItem_tag, 48);
OFFSET_ASSERT(btlPointerListItem_tag, unk0, 0);
OFFSET_ASSERT(btlPointerListItem_tag, pItem, 16);
OFFSET_ASSERT(btlPointerListItem_tag, pPrev, 24);
OFFSET_ASSERT(btlPointerListItem_tag, pNext, 32);
OFFSET_ASSERT(btlPointerListItem_tag, pLink, 40);

struct btlToolCameraEditorComponentHelpList
{
    virtual ~btlToolCameraEditorComponentHelpList();
    s64 NewItem(long a0, long a3, long a4);
};
SIZE_ASSERT(btlToolCameraEditorComponentHelpList, 8);

struct btlToolCameraEditorComponentHelpList_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*NewItem)(s64, s64, s64);
    void(*DeleteItem)(void *);
};
SIZE_ASSERT(btlToolCameraEditorComponentHelpList_vtbl, 32);
OFFSET_ASSERT(btlToolCameraEditorComponentHelpList_vtbl, dtor, 0);
OFFSET_ASSERT(btlToolCameraEditorComponentHelpList_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlToolCameraEditorComponentHelpList_vtbl, NewItem, 16);
OFFSET_ASSERT(btlToolCameraEditorComponentHelpList_vtbl, DeleteItem, 24);

struct btlToolCameraEditorHelpList_tag
{
    u8 unk0[16];
    s64 pSentinel;
    s64 pHead;
    s64 pRef;
    s64 pDeleter;
};
SIZE_ASSERT(btlToolCameraEditorHelpList_tag, 48);
OFFSET_ASSERT(btlToolCameraEditorHelpList_tag, unk0, 0);
OFFSET_ASSERT(btlToolCameraEditorHelpList_tag, pSentinel, 16);
OFFSET_ASSERT(btlToolCameraEditorHelpList_tag, pHead, 24);
OFFSET_ASSERT(btlToolCameraEditorHelpList_tag, pRef, 32);
OFFSET_ASSERT(btlToolCameraEditorHelpList_tag, pDeleter, 40);

extern "C" {
void btlEventCmdDataSetup(btlEventCmdData_tag *a0, s64 a1);
void btlEventCmdListClear(gfw_SmartPointer_btl_GuiTalk_ *a0);
}
