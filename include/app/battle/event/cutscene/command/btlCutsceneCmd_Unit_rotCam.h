#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_rotCam_fields
{
    u8 m_unk8[112];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_fields, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_rotCam
{
    btl_event_CutsceneCmd_Unit_rotCam_fields fields;
    virtual ~CutsceneCmd_Unit_rotCam();
    virtual s64 Read(void**a0);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Unit_rotCam();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_rotCam, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotCam, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_rotCam_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotCam_vtbl, ReadBaseData, 120);
