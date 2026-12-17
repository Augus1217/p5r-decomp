#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Cam_slide_fields
{
    u8 m_unk8[184];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_slide_fields, 184);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_slide_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_slide
{
    btl_event_CutsceneCmd_Cam_slide_fields fields;
    virtual ~CutsceneCmd_Cam_slide();
    static void Read(void*&a1, btl_event_CutsceneDataHeader const*a1_);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Cam_slide();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_slide, 192);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_slide, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_slide_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_slide_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_slide_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_slide_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_slide_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_slide_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_slide_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_slide_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_slide_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_slide_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_slide_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_slide_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_slide_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_slide_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_slide_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_slide_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_slide_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_slide_vtbl, ReadBaseData, 120);
