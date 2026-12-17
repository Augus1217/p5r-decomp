#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_AnimEx_fields
{
    btl_event_CutsceneCmd_Unit_Anim_fields base;
    s32 m_Index;
    u8 m_unkac[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_fields, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_fields, base, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_fields, m_Index, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_fields, m_unkac, 164);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_AnimEx
{
    btl_event_CutsceneCmd_Unit_AnimEx_fields fields;
    virtual ~CutsceneCmd_Unit_AnimEx();
    virtual void Read(void*&a_pData, btl_event_CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl_event_CutsceneCmdPackage*a0);
    virtual void AfterRun(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Unit_AnimEx();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx, 176);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_AnimEx_vtbl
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
    s64(*SetExecute)(char);
    s64(*SetSpeed)(f32);
    s64(*SetStartTime)(f32);
    s64(*SetEndTime)(f32);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, SetExecute, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, SetSpeed, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, SetStartTime, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_AnimEx_vtbl, SetEndTime, 152);
