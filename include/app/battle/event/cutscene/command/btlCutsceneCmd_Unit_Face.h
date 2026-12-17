#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_Face_fields
{
    u8 m_unk8[104];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Face_fields, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Face_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_Face
{
    btl_event_CutsceneCmd_Unit_Face_fields fields;
    virtual ~CutsceneCmd_Unit_Face();
    virtual s64 Read(void**a0, btl_event_CutsceneDataHeader const*a1);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Unit_Face();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Face, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Face, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_Face_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Face_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Face_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Face_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Face_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Face_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Face_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Face_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Face_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Face_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Face_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Face_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Face_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Face_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Face_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Face_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Face_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Face_vtbl, ReadBaseData, 120);

struct btlAffectDamageValue_tag
{
    s32 value;
    u8 unk4[4];
};
SIZE_ASSERT(btlAffectDamageValue_tag, 8);
OFFSET_ASSERT(btlAffectDamageValue_tag, value, 0);
OFFSET_ASSERT(btlAffectDamageValue_tag, unk4, 4);

struct btlCutsceneUnitPathMoveAnimAreaRefNode_tag
{
    u8 unk0[8];
    s64 pArea;
};
SIZE_ASSERT(btlCutsceneUnitPathMoveAnimAreaRefNode_tag, 16);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimAreaRefNode_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimAreaRefNode_tag, pArea, 8);

struct btlCutsceneUnitPathMoveAnimLayout_tag
{
    btlUnitPathMoveBody_tag *unk0;
    u8 unk8[8];
    s32 unk10;
    u8 unk14[16];
    u8 flags;
    u8 unk25[27];
    btlCutsceneUnitPathMoveAnimAreaRefNode_tag *pAreaRef;
    s64 areaParam;
    u8 unk50[16];
    s32 unk60;
    u8 unk64[12];
};
SIZE_ASSERT(btlCutsceneUnitPathMoveAnimLayout_tag, 112);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout_tag, unk8, 8);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout_tag, unk10, 16);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout_tag, unk14, 20);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout_tag, flags, 36);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout_tag, unk25, 37);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout_tag, pAreaRef, 64);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout_tag, areaParam, 72);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout_tag, unk50, 80);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout_tag, unk60, 96);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout_tag, unk64, 100);

struct btlUnitPathMoveBody_tag
{
    u8 unk0[120];
    s64 unk78;
};
SIZE_ASSERT(btlUnitPathMoveBody_tag, 128);
OFFSET_ASSERT(btlUnitPathMoveBody_tag, unk0, 0);
OFFSET_ASSERT(btlUnitPathMoveBody_tag, unk78, 120);
