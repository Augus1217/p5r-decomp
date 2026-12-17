#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_rotUnit_fields
{
    u8 m_unk8[144];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_fields, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_rotUnit
{
    btl_event_CutsceneCmd_Unit_rotUnit_fields fields;
    virtual ~CutsceneCmd_Unit_rotUnit();
    virtual void Read(void**a_pData, btl_event_CutsceneDataHeader*a_pHeader);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Unit_rotUnit();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_rotUnit_vtbl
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
    void(*Init)(void **);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotUnit_vtbl, Init, 120);

struct btlCutsceneAreaStateDtorView_tag
{
    u8 unk0[48];
    s64 pBase;
    s64 pAllocator;
    s64 pAllocNode;
    s64 pRawBuf;
    u8 unk50[8];
    s64 spArea;
    s64 pAllocatorAlt;
    s64 pNodeList;
    s64 pTempBuf;
    s64 unitList;
    s64 listHead;
};
SIZE_ASSERT(btlCutsceneAreaStateDtorView_tag, 136);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView_tag, pBase, 48);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView_tag, pAllocator, 56);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView_tag, pAllocNode, 64);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView_tag, pRawBuf, 72);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView_tag, unk50, 80);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView_tag, spArea, 88);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView_tag, pAllocatorAlt, 96);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView_tag, pNodeList, 104);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView_tag, pTempBuf, 112);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView_tag, unitList, 120);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView_tag, listHead, 128);
