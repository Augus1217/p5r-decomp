#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/animation/btlAnimation_types.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Path.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_pathMove_fields
{
    btl_event_CutsceneCmd_Path_fields base;
    gfw_ObjectList m_listBefore;
    gfw_ObjectList m_listQuat;
    u8 m_unkc8[8];
    gfw_Vec3 m_v3Pos;
    f32 m_fScale;
    f32 m_fRotYDeg;
    s32 m_animType;
    f32 m_fAnimSpeed;
    f32 m_fElapsedTime;
    f32 m_fLerpTime;
    u8 m_bReverse;
    u8 m_bLoop;
    u8 m_bFloor;
    u8 m_bCallFrame;
    u8 m_unkfc[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_fields, 248);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_fields, base, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_fields, m_listBefore, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_fields, m_listQuat, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_fields, m_unkc8, 192);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_fields, m_v3Pos, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_fields, m_fScale, 216);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_fields, m_fRotYDeg, 220);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_fields, m_animType, 224);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_fields, m_fAnimSpeed, 228);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_fields, m_fElapsedTime, 232);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_fields, m_fLerpTime, 236);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_fields, m_bReverse, 240);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_fields, m_bLoop, 241);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_fields, m_bFloor, 242);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_fields, m_bCallFrame, 243);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_fields, m_unkfc, 244);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_pathMove
{
    btl_event_CutsceneCmd_Unit_pathMove_fields fields;
    virtual ~CutsceneCmd_Unit_pathMove();
    virtual void Read(void*&a_pData, btl_event_CutsceneDataHeader const*a_pHeader);
    virtual btl_btlCurve *Load();
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a3);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    virtual void AfterCall(btl_event_CutsceneCmdPackage*a_pPackage);
    CutsceneCmd_Unit_pathMove();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_pathMove, 256);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_pathMove_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_pathMove_vtbl, ReadBaseData, 120);

struct btlCutsceneCmdPathMovePlayback_tag
{
    s64 pPlayback;
};
SIZE_ASSERT(btlCutsceneCmdPathMovePlayback_tag, 8);
OFFSET_ASSERT(btlCutsceneCmdPathMovePlayback_tag, pPlayback, 0);
