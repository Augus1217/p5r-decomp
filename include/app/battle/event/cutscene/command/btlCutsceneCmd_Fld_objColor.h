#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Fld_objColor_fields
{
    u8 m_unk8[96];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_objColor_fields, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objColor_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_objColor
{
    btl_event_CutsceneCmd_Fld_objColor_fields fields;
    virtual ~CutsceneCmd_Fld_objColor();
    static void Read(void*&a1, btl_event_CutsceneDataHeader const*a1_);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Fld_objColor();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_objColor, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objColor, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_objColor_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_objColor_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objColor_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objColor_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objColor_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objColor_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objColor_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objColor_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objColor_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objColor_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objColor_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objColor_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objColor_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objColor_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objColor_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objColor_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objColor_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objColor_vtbl, ReadBaseData, 120);

struct btlCutsceneFldObjRotEndParam_tag
{
    u8 unk0[232];
    s64 pUnit;
};
SIZE_ASSERT(btlCutsceneFldObjRotEndParam_tag, 240);
OFFSET_ASSERT(btlCutsceneFldObjRotEndParam_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneFldObjRotEndParam_tag, pUnit, 232);

struct btlCutsceneFldObjRotRunParam_tag
{
    u8 unk0[232];
    s64 pUnit;
};
SIZE_ASSERT(btlCutsceneFldObjRotRunParam_tag, 240);
OFFSET_ASSERT(btlCutsceneFldObjRotRunParam_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneFldObjRotRunParam_tag, pUnit, 232);
