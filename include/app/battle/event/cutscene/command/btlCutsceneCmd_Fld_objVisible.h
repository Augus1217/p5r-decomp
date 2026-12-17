#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Fld_objVisible_fields
{
    u8 m_unk8[28];
    s32 m_Flags;
    u8 m_unk28[56];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_fields, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_fields, m_unk28, 32);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_objVisible
{
    btl_event_CutsceneCmd_Fld_objVisible_fields fields;
    virtual ~CutsceneCmd_Fld_objVisible();
    virtual void Read(void**a0, btl_event_CutsceneDataHeader const*a1);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Fld_objVisible();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_objVisible, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_objVisible_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objVisible_vtbl, ReadBaseData, 120);

struct btlCutsceneUnitFlagResetParam_tag
{
    btlCutsceneUnitFlagResetResource_tag *pResource;
};
SIZE_ASSERT(btlCutsceneUnitFlagResetParam_tag, 8);
OFFSET_ASSERT(btlCutsceneUnitFlagResetParam_tag, pResource, 0);

struct btlCutsceneUnitFlagResetResource_tag
{
    u8 unk0[644];
    s16 resourceId;
};
SIZE_ASSERT(btlCutsceneUnitFlagResetResource_tag, 646);
OFFSET_ASSERT(btlCutsceneUnitFlagResetResource_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitFlagResetResource_tag, resourceId, 644);

struct btlCutsceneUnitFlagRunParam_tag
{
    btlCutsceneUnitFlagRunResource_tag *pResource;
};
SIZE_ASSERT(btlCutsceneUnitFlagRunParam_tag, 8);
OFFSET_ASSERT(btlCutsceneUnitFlagRunParam_tag, pResource, 0);

struct btlCutsceneUnitFlagRunResource_tag
{
    u8 unk0[644];
    s16 resourceId;
};
SIZE_ASSERT(btlCutsceneUnitFlagRunResource_tag, 646);
OFFSET_ASSERT(btlCutsceneUnitFlagRunResource_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitFlagRunResource_tag, resourceId, 644);
