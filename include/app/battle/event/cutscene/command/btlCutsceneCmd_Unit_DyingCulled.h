#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_DyingCulled_fields
{
    u8 m_unk8[8];
    s32 m_Id;
    u8 m_unk14[16];
    u8 m_Flags;
    u8 m_unk25[11];
    s64 m_unk30;
    s64 m_unk38;
    btlCutsceneUnitRotParam_tag *m_unk40;
    s64 m_unk48;
    u8 m_unk50[8];
    u8 m_Active;
    u8 m_unk59[7];
    btlCutsceneCmdUnitRotParam_t *m_pRotParam;
    s64 m_pNext;
    s64 m_pPrev;
    s32 m_Num;
    u8 m_unk7c[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_fields, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_fields, m_Id, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_fields, m_unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_fields, m_unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_fields, m_unk30, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_fields, m_unk38, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_fields, m_unk40, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_fields, m_unk48, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_fields, m_unk50, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_fields, m_Active, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_fields, m_unk59, 81);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_fields, m_pRotParam, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_fields, m_pNext, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_fields, m_pPrev, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_fields, m_Num, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_fields, m_unk7c, 116);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_DyingCulled
{
    btl_event_CutsceneCmd_Unit_DyingCulled_fields fields;
    virtual ~CutsceneCmd_Unit_DyingCulled();
    static void Read(void*&a1, btl_event_CutsceneDataHeader const*a1_);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Unit_DyingCulled();
    void RunWithList(gfw::PointerList<gfw::SmartPointer<btl_Action> > const*a0, char a1);
    void GetProcessUnitDying(btl_event_CutsceneCmdPackage*a0, btlCutsceneUnitDyingActionList_tag*a1, int a2);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_DyingCulled_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Read)(void **, btl_event_CutsceneDataHeader *);
    s64(*Load)(void);
    s64(*IsReady)(void);
    s64(*IsCallAlready)(void);
    void(*Run)(btl_event_CutsceneCmdPackage *, f32);
    s64(*AfterRun)(void);
    s64(*CutsceneCmd_Base_Run)(void);
    s64(*Reset)(void);
    s64(*AfterCall)(void);
    bool(*IsFinished)(f32);
    s64(*ExitFromExternal)(void);
    char(*IsEnd)(f32);
    s64(*AfterCall_14)(void);
    void(*ReadBaseData)(void **);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_DyingCulled_vtbl, ReadBaseData, 120);

struct btlCutsceneCmdUnitDyingCulledLink_t
{
    u8 unk0[16];
    s64 pNode;
    s64 pNext;
};
SIZE_ASSERT(btlCutsceneCmdUnitDyingCulledLink_t, 32);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledLink_t, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledLink_t, pNode, 16);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledLink_t, pNext, 24);

struct btlCutsceneCmdUnitDyingCulledNode_tag
{
    btlCutsceneCmdUnitDyingCulledLink_t *pLink;
    s64 pHead;
    s64 pList;
    s32 count;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlCutsceneCmdUnitDyingCulledNode_tag, 32);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledNode_tag, pLink, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledNode_tag, pHead, 8);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledNode_tag, pList, 16);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledNode_tag, count, 24);

struct btlCutsceneCmdUnitRotParam_t
{
    u8 unk0[24];
    s64 pVtbl;
};
SIZE_ASSERT(btlCutsceneCmdUnitRotParam_t, 32);
OFFSET_ASSERT(btlCutsceneCmdUnitRotParam_t, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitRotParam_t, pVtbl, 24);

struct btlCutsceneUnitDyingSmartLink_tag
{
    u8 unk0[8];
    s64 pNode;
};
SIZE_ASSERT(btlCutsceneUnitDyingSmartLink_tag, 16);
OFFSET_ASSERT(btlCutsceneUnitDyingSmartLink_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitDyingSmartLink_tag, pNode, 8);

struct btlCutsceneUnitRotParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlCutsceneUnitRotParam_tag, 16);
OFFSET_ASSERT(btlCutsceneUnitRotParam_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitRotParam_tag, unk8, 8);
