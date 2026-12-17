#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Fld_objAnim_fields
{
    u8 m_unk8[104];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_fields, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_objAnim
{
    btl_event_CutsceneCmd_Fld_objAnim_fields fields;
    virtual ~CutsceneCmd_Fld_objAnim();
    virtual void Read(void**a0, btl_event_CutsceneDataHeader*a1);
    static void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Fld_objAnim();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_objAnim, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objAnim, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_objAnim_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objAnim_vtbl, ReadBaseData, 120);

struct btlCutscenePackageObject_tag
{
    u8 unk0[232];
    s64 pResrcUnit;
    u8 unkf0[16];
    u8 bResrcAttached;
    u8 pad_101[7];
};
SIZE_ASSERT(btlCutscenePackageObject_tag, 264);
OFFSET_ASSERT(btlCutscenePackageObject_tag, unk0, 0);
OFFSET_ASSERT(btlCutscenePackageObject_tag, pResrcUnit, 232);
OFFSET_ASSERT(btlCutscenePackageObject_tag, unkf0, 240);
OFFSET_ASSERT(btlCutscenePackageObject_tag, bResrcAttached, 256);
