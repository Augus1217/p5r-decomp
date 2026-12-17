#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_pos_fields
{
    u8 m_Data[120];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_pos_fields, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pos_fields, m_Data, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_pos
{
    btl_event_CutsceneCmd_Unit_pos_fields fields;
    virtual ~CutsceneCmd_Unit_pos();
    virtual void Load(void**reader);
    virtual void Update(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Unit_pos();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_pos, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pos, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_pos_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_pos_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pos_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pos_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pos_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pos_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pos_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pos_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pos_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pos_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pos_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pos_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pos_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pos_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pos_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pos_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pos_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pos_vtbl, ReadBaseData, 120);

struct btlCutscenePosLink_tag
{
    u8 unk0[8];
    s64 pNode;
};
SIZE_ASSERT(btlCutscenePosLink_tag, 16);
OFFSET_ASSERT(btlCutscenePosLink_tag, unk0, 0);
OFFSET_ASSERT(btlCutscenePosLink_tag, pNode, 8);

struct btlCutscenePosPackageParam_tag
{
    u8 unk0[80];
    btlCutscenePosUnitNode_tag *pUnitList;
};
SIZE_ASSERT(btlCutscenePosPackageParam_tag, 88);
OFFSET_ASSERT(btlCutscenePosPackageParam_tag, unk0, 0);
OFFSET_ASSERT(btlCutscenePosPackageParam_tag, pUnitList, 80);

struct btlCutscenePosUnitNode_tag
{
    u8 unk0[32];
    btlCutscenePosLink_tag *pLink;
};
SIZE_ASSERT(btlCutscenePosUnitNode_tag, 40);
OFFSET_ASSERT(btlCutscenePosUnitNode_tag, unk0, 0);
OFFSET_ASSERT(btlCutscenePosUnitNode_tag, pLink, 32);

extern "C" {
void btlCutsceneCmdDestructUnitList(btl_event_CutsceneCmd_Unit_state *a0);
}
