#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Object_helper_fields
{
    u8 m_unk8[216];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_fields, 216);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Object_helper
{
    btl_event_CutsceneCmd_EPL_Object_helper_fields fields;
    virtual ~CutsceneCmd_EPL_Object_helper();
    virtual void Read(void*&a_pData, btl_event_CutsceneDataHeader const*a_pHeader);
    virtual void Load();
    virtual char IsReady() const;
    static appResrcUnit_tag *Run(btl_event_CutsceneCmdPackage*result, float a1);
    virtual s64 Reset(btl_event_CutsceneCmdPackage*a0);
    virtual void EntryEffect();
    CutsceneCmd_EPL_Object_helper();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper, 224);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Object_helper_vtbl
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
    void(*EntryEffect)(void);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_vtbl, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Object_helper_vtbl, EntryEffect, 128);

struct btlCutsceneCmdObjectHelperRef_tag
{
    s64 pTarget;
};
SIZE_ASSERT(btlCutsceneCmdObjectHelperRef_tag, 8);
OFFSET_ASSERT(btlCutsceneCmdObjectHelperRef_tag, pTarget, 0);

struct btlCutsceneCmdObjectHelperTarget_tag
{
    u8 unk0[168];
    u8 isVisible;
    u8 unka9[31];
    s32 resrcId;
    u8 unkcc[4];
};
SIZE_ASSERT(btlCutsceneCmdObjectHelperTarget_tag, 208);
OFFSET_ASSERT(btlCutsceneCmdObjectHelperTarget_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdObjectHelperTarget_tag, isVisible, 168);
OFFSET_ASSERT(btlCutsceneCmdObjectHelperTarget_tag, unka9, 169);
OFFSET_ASSERT(btlCutsceneCmdObjectHelperTarget_tag, resrcId, 200);
OFFSET_ASSERT(btlCutsceneCmdObjectHelperTarget_tag, unkcc, 204);
