#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL.h"

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Char_cylinder_fields
{
    btl_event_CutsceneCmd_EPL_fields base;
    u8 m_unkb0[16];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_fields, 184);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_fields, base, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_fields, m_unkb0, 168);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Char_cylinder
{
    btl_event_CutsceneCmd_EPL_Char_cylinder_fields fields;
    virtual ~CutsceneCmd_EPL_Char_cylinder();
    virtual void Read(void*&a_pData, btl_event_CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_EPL_Char_cylinder();
    static gfw_Point3 ComputeCharaPos(btl_event_CutsceneCmdPackage*a_pPackage, gfw::SmartPointer<btl_event_Area> a1, float a_fRange, float a_fHeight, float a_fRotDeg);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder, 192);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Char_cylinder_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_vtbl, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_cylinder_vtbl, EntryEffect, 128);
