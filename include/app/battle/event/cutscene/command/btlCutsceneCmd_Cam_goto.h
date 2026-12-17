#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Cam_goto_fields
{
    u8 m_BaseState[8];
    s32 m_CmdType;
    u8 m_StartTime[4];
    f32 m_Duration;
    u8 m_EndTime[8];
    u8 m_Flags;
    u8 m_ExtraFlags[59];
    f32 m_EyeX;
    f32 m_EyeY;
    f32 m_EyeZ;
    u8 m_EyeW[12];
    f32 m_TargetZ;
    s32 m_TargetW;
    f32 m_StartEyeX;
    f32 m_StartEyeY;
    f32 m_StartEyeZ;
    u8 m_StartEyeW[4];
    f32 m_StartOffsetX;
    f32 m_StartOffsetY;
    f32 m_StartOffsetZ;
    u8 m_StartOffsetW[4];
    s32 m_EaseType;
    u8 m_EaseParam[12];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_BaseState, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_CmdType, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_StartTime, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_Duration, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_EndTime, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_ExtraFlags, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_EyeX, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_EyeY, 92);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_EyeZ, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_EyeW, 100);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_TargetZ, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_TargetW, 116);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_StartEyeX, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_StartEyeY, 124);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_StartEyeZ, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_StartEyeW, 132);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_StartOffsetX, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_StartOffsetY, 140);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_StartOffsetZ, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_StartOffsetW, 148);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_EaseType, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_fields, m_EaseParam, 156);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_goto
{
    btl_event_CutsceneCmd_Cam_goto_fields fields;
    virtual ~CutsceneCmd_Cam_goto();
    virtual s64 Read(void**a0, btl_event_CutsceneDataHeader*a3);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void AfterRun(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Cam_goto();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_goto, 176);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_goto_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_goto_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_goto_vtbl, ReadBaseData, 120);
