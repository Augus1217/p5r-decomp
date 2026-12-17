#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL.h"

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Char_unit_fields
{
    btl_event_CutsceneCmd_EPL_fields base;
    u8 m_unkb0[56];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_fields, 224);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_fields, base, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_fields, m_unkb0, 168);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Char_unit
{
    btl_event_CutsceneCmd_EPL_Char_unit_fields fields;
    virtual ~CutsceneCmd_EPL_Char_unit();
    virtual void Read(void*&a_pData, btl_event_CutsceneDataHeader const*a_pHeader);
    virtual char IsReady() const;
    static void Run(btl_event_CutsceneCmdPackage*result, float a1);
    virtual s64 AfterRun(btl_event_CutsceneCmdPackage*a0);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    virtual void EntryEffect();
    CutsceneCmd_EPL_Char_unit();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit, 232);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Char_unit_vtbl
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
    void(*EntryEffect)(void);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_vtbl, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_unit_vtbl, EntryEffect, 128);
