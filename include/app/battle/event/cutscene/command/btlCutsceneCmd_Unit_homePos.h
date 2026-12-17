#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_homePos_fields
{
    s64 m_pPackage;
    s32 m_Mode;
    u8 unk14[16];
    u8 m_Flags;
    u8 unk25[11];
    s64 m_Area;
    s64 m_pUnitEntry;
    btlCutsceneCmdEplCharunitAreaLink_tag *m_pAreaArg;
    s64 m_AreaId;
    u8 unk50[8];
    s64 m_SourceList;
    s64 m_pSourceHead;
    s64 m_pSourceTail;
    s32 m_SourceCount;
    u8 unk74[4];
    s64 m_TargetList;
    s64 m_pTargetHead;
    s64 m_pTargetTail;
    s32 m_TargetCount;
    u8 unk94[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, m_pPackage, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, m_Mode, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, m_Area, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, m_pUnitEntry, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, m_pAreaArg, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, m_AreaId, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, unk50, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, m_SourceList, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, m_pSourceHead, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, m_pSourceTail, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, m_SourceCount, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, unk74, 108);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, m_TargetList, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, m_pTargetHead, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, m_pTargetTail, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, m_TargetCount, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_fields, unk94, 140);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_homePos
{
    btl_event_CutsceneCmd_Unit_homePos_fields fields;
    virtual ~CutsceneCmd_Unit_homePos();
    virtual s64 Read(void**a0, btl_event_CutsceneDataHeader*a1);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Unit_homePos();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_homePos, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_homePos_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_homePos_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePos_vtbl, ReadBaseData, 120);

struct btlCutsceneCmdEplCharunitAreaLink_tag
{
    u8 pVtbl[8];
    s64 pNext;
};
SIZE_ASSERT(btlCutsceneCmdEplCharunitAreaLink_tag, 16);
OFFSET_ASSERT(btlCutsceneCmdEplCharunitAreaLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneCmdEplCharunitAreaLink_tag, pNext, 8);
