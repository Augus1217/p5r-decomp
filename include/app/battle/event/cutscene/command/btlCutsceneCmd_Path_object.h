#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Path.h"

namespace btl { namespace event { 
struct CutsceneCmd_Path_object_fields
{
    btl_event_CutsceneCmd_Path_fields base;
    u8 m_unk88[16];
    s32 m_InitRotateZ;
    s32 m_InitRotateW;
    u8 m_unka0[8];
    s32 m_Index;
    u8 m_unkac[8];
    f32 m_fStart;
    u8 m_ElapsedTime[4];
    f32 m_fEnd;
    u8 m_StateFlags[4];
    u8 m_bHasRotateNode;
    u8 m_unkc5[11];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Path_object_fields, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_fields, base, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_fields, m_unk88, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_fields, m_InitRotateZ, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_fields, m_InitRotateW, 148);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_fields, m_unka0, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_fields, m_Index, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_fields, m_unkac, 164);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_fields, m_fStart, 172);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_fields, m_ElapsedTime, 176);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_fields, m_fEnd, 180);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_fields, m_StateFlags, 184);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_fields, m_bHasRotateNode, 188);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_fields, m_unkc5, 189);

namespace btl { namespace event { 
struct CutsceneCmd_Path_object
{
    btl_event_CutsceneCmd_Path_object_fields fields;
    virtual ~CutsceneCmd_Path_object();
    virtual void Read(void**a0, btl_event_CutsceneDataHeader*a3);
    virtual void Load();
    static void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    virtual s64 RunStandstill(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Path_object();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Path_object, 208);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Path_object_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Path_object_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_object_vtbl, ReadBaseData, 120);

namespace btl { namespace tools { 
struct CutsceneObj_Unit_pathMove
{
    u8 m_unk0[36];
    u8 m_Flags;
    u8 m_unk25[75];
    s64 m_pPathNode;
    s64 m_pCurve;
    u8 m_unk80[65];
    u8 m_bLoop;
    u8 m_unkc2[6];
};
} }
SIZE_ASSERT(btl_tools_CutsceneObj_Unit_pathMove, 200);
OFFSET_ASSERT(btl_tools_CutsceneObj_Unit_pathMove, m_unk0, 0);
OFFSET_ASSERT(btl_tools_CutsceneObj_Unit_pathMove, m_Flags, 36);
OFFSET_ASSERT(btl_tools_CutsceneObj_Unit_pathMove, m_unk25, 37);
OFFSET_ASSERT(btl_tools_CutsceneObj_Unit_pathMove, m_pPathNode, 112);
OFFSET_ASSERT(btl_tools_CutsceneObj_Unit_pathMove, m_pCurve, 120);
OFFSET_ASSERT(btl_tools_CutsceneObj_Unit_pathMove, m_unk80, 128);
OFFSET_ASSERT(btl_tools_CutsceneObj_Unit_pathMove, m_bLoop, 193);
OFFSET_ASSERT(btl_tools_CutsceneObj_Unit_pathMove, m_unkc2, 194);

struct btlCutsceneCmdPathCurveHolder_tag
{
    u8 pVtable[8];
    s64 pCurveInfo;
};
SIZE_ASSERT(btlCutsceneCmdPathCurveHolder_tag, 16);
OFFSET_ASSERT(btlCutsceneCmdPathCurveHolder_tag, pVtable, 0);
OFFSET_ASSERT(btlCutsceneCmdPathCurveHolder_tag, pCurveInfo, 8);

struct btlCutsceneCmdPathObject_tag
{
    s64 unk0;
    u8 unk8[8];
    s32 unk10;
    u8 unk14[4];
    f32 scale;
    u8 unk1c[8];
    u8 flags;
    u8 stateFlags;
    u8 unk26[74];
    btlCutsceneCmdPathCurveHolder_tag *pCurveHolder;
    s64 pStage;
    s32 curveType;
    u8 unk84[20];
    s32 rotateZ;
    s32 rotateW;
    u8 unka0[8];
    s32 nodeIndex;
    u8 unkac[8];
    f32 angleDeg;
    u8 elapsedTime[4];
    f32 speed;
    u8 unkc0[4];
    u8 hasRotateNode;
    u8 unkc5[11];
};
SIZE_ASSERT(btlCutsceneCmdPathObject_tag, 208);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, unk10, 16);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, unk14, 20);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, scale, 24);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, unk1c, 28);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, flags, 36);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, stateFlags, 37);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, unk26, 38);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, pCurveHolder, 112);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, pStage, 120);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, curveType, 128);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, unk84, 132);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, rotateZ, 152);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, rotateW, 156);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, unka0, 160);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, nodeIndex, 168);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, unkac, 172);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, angleDeg, 180);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, elapsedTime, 184);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, speed, 188);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, unkc0, 192);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, hasRotateNode, 196);
OFFSET_ASSERT(btlCutsceneCmdPathObject_tag, unkc5, 197);
