#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Helper.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_HelperMove_fields
{
    btl_event_CutsceneCmd_Unit_Helper_fields base;
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_fields, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_fields, base, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_HelperMove
{
    btl_event_CutsceneCmd_Unit_HelperMove_fields fields;
    virtual ~CutsceneCmd_Unit_HelperMove();
    virtual void Read(void**a0, btl_event_CutsceneDataHeader const*a1);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Unit_HelperMove();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove, 176);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_HelperMove_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperMove_vtbl, ReadBaseData, 120);
