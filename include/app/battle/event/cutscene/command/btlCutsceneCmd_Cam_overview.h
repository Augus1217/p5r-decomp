#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Cam_overview_fields
{
    u8 m_unk8[8];
    s32 m_Type;
    u8 m_unk14[44];
    btlCutsceneAreaLink_tag *m_pAreaListTail;
    s64 m_pAreaListBuffer;
    u8 m_unk50[48];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_overview_fields, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_fields, m_Type, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_fields, m_unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_fields, m_pAreaListTail, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_fields, m_pAreaListBuffer, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_fields, m_unk50, 72);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_overview
{
    btl_event_CutsceneCmd_Cam_overview_fields fields;
    virtual ~CutsceneCmd_Cam_overview();
    virtual s64 Read(void**a0, btl_event_CutsceneDataHeader*a1);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Cam_overview();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_overview, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_overview_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_overview_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_overview_vtbl, Init, 120);

struct btlCutsceneAreaLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlCutsceneAreaLink_tag, 16);
OFFSET_ASSERT(btlCutsceneAreaLink_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneAreaLink_tag, pNext, 8);
