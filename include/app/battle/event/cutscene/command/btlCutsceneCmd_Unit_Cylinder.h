#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_crdSet.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_Cylinder_fields
{
    btl_event_CutsceneCmd_Unit_crdSet_fields base;
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_fields, 184);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_fields, base, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_Cylinder
{
    btl_event_CutsceneCmd_Unit_Cylinder_fields fields;
    virtual ~CutsceneCmd_Unit_Cylinder();
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Unit_Cylinder();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder, 192);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_Cylinder_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Cylinder_vtbl, ReadBaseData, 120);

struct btlListHead_tag
{
    u8 unk0[8];
    s64 pHead;
    s32 count;
    u8 unk14[4];
};
SIZE_ASSERT(btlListHead_tag, 24);
OFFSET_ASSERT(btlListHead_tag, unk0, 0);
OFFSET_ASSERT(btlListHead_tag, pHead, 8);
OFFSET_ASSERT(btlListHead_tag, count, 16);
OFFSET_ASSERT(btlListHead_tag, unk14, 20);

struct btlPointerListHead_tag
{
    u8 unk0[8];
    s64 pTail;
    s32 count;
    u8 unk14[4];
};
SIZE_ASSERT(btlPointerListHead_tag, 24);
OFFSET_ASSERT(btlPointerListHead_tag, unk0, 0);
OFFSET_ASSERT(btlPointerListHead_tag, pTail, 8);
OFFSET_ASSERT(btlPointerListHead_tag, count, 16);
OFFSET_ASSERT(btlPointerListHead_tag, unk14, 20);
