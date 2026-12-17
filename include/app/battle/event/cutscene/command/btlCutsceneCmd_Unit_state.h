#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_state
{
    virtual ~CutsceneCmd_Unit_state();
    virtual s64 Read(void**a0, btl_event_CutsceneDataHeader*a1);
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual s64 AfterRun(btl_event_CutsceneCmdPackage*a0);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Unit_state();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_state, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_state_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_state_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_state_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_state_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_state_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_state_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_state_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_state_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_state_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_state_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_state_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_state_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_state_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_state_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_state_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_state_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_state_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_state_vtbl, Init, 120);
