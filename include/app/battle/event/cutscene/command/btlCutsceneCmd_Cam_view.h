#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Cam_view_fields
{
    u8 m_unk20[4];
    u8 m_Flags;
    u8 m_unk25[3];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_view_fields, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_fields, m_unk20, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_fields, m_Flags, 4);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_fields, m_unk25, 5);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_view
{
    btl_event_CutsceneCmd_Cam_view_fields fields;
    virtual ~CutsceneCmd_Cam_view();
    virtual s64 Read();
    virtual u64 *Run(btl_event_CutsceneCmdPackage*a0);
    virtual s64 AfterRun(btl_event_CutsceneCmdPackage*a0);
    virtual s64 Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Cam_view();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_view, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_view_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_view_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_view_vtbl, ReadBaseData, 120);

struct btlCutsceneCmdCamViewState_tag
{
    u8 unk0[240];
    s64 scale;
    s32 mode;
    u8 pad_fc[4];
};
SIZE_ASSERT(btlCutsceneCmdCamViewState_tag, 256);
OFFSET_ASSERT(btlCutsceneCmdCamViewState_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamViewState_tag, scale, 240);
OFFSET_ASSERT(btlCutsceneCmdCamViewState_tag, mode, 248);
