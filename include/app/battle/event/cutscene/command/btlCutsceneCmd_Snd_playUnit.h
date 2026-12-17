#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Snd_playUnit_fields
{
    u8 m_unk8[88];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_fields, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Snd_playUnit
{
    btl_event_CutsceneCmd_Snd_playUnit_fields fields;
    virtual ~CutsceneCmd_Snd_playUnit();
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a3);
    CutsceneCmd_Snd_playUnit();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Snd_playUnit, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playUnit, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Snd_playUnit_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playUnit_vtbl, ReadBaseData, 120);
