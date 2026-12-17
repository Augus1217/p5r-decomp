#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Fld_HDR_lerp_fields
{
    u8 m_unk8[8];
    s32 m_Id;
    u8 m_unk14[4];
    f32 m_fTime;
    u8 m_unk1c[8];
    u8 m_Flags;
    u8 m_Options;
    u8 m_unk26[66];
    s32 m_Start;
    u8 m_unk6c[12];
    s32 m_End;
    u8 m_unk7c[4];
    u8 m_Enable;
    u8 m_unk81[15];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_fields, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_fields, m_Id, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_fields, m_unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_fields, m_fTime, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_fields, m_unk1c, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_fields, m_Options, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_fields, m_unk26, 30);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_fields, m_Start, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_fields, m_unk6c, 100);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_fields, m_End, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_fields, m_unk7c, 116);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_fields, m_Enable, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_fields, m_unk81, 121);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_HDR_lerp
{
    btl_event_CutsceneCmd_Fld_HDR_lerp_fields fields;
    virtual ~CutsceneCmd_Fld_HDR_lerp();
    virtual void Read(void*&a0, btl_event_CutsceneDataHeader const*a3);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Fld_HDR_lerp();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_HDR_lerp_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_lerp_vtbl, ReadBaseData, 120);
