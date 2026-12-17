#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL.h"

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Coordinate_fields
{
    btl_event_CutsceneCmd_EPL_fields base;
    s32 m_Text;
    s32 m_CoordX;
    s32 m_CoordY;
    u8 m_unkbc[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_fields, 184);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_fields, base, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_fields, m_Text, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_fields, m_CoordX, 172);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_fields, m_CoordY, 176);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_fields, m_unkbc, 180);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Coordinate
{
    btl_event_CutsceneCmd_EPL_Coordinate_fields fields;
    virtual ~CutsceneCmd_EPL_Coordinate();
    virtual void Read(void*&a_pData, btl_event_CutsceneDataHeader const*a_pHeader);
    static s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_EPL_Coordinate();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate, 192);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Coordinate_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_vtbl, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Coordinate_vtbl, EntryEffect, 128);

struct btlCutsceneCmdEPLCoordinateTarget
{
    u8 unk8[28];
    u8 m_Flags;
    u8 unk25[51];
    s64 m_pOwner;
    u8 unk60[34];
    u8 m_Active;
    u8 unk83[21];
    s64 m_pNode;
    s64 m_pEffect;
    u8 m_Enabled;
    u8 unka9[7];
    s32 m_TranslateX;
    s32 m_TranslateY;
    s32 m_TranslateZ;
    u8 unkbc[4];
    virtual ~btlCutsceneCmdEPLCoordinateTarget();
};
SIZE_ASSERT(btlCutsceneCmdEPLCoordinateTarget, 192);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, m_Flags, 36);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, unk25, 37);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, m_pOwner, 88);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, unk60, 96);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, m_Active, 130);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, unk83, 131);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, m_pNode, 152);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, m_pEffect, 160);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, m_Enabled, 168);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, unka9, 169);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, m_TranslateX, 176);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, m_TranslateY, 180);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, m_TranslateZ, 184);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, unkbc, 188);

struct btlCutsceneCmdEPLCoordinateTarget_vtbl
{
    void *dtor;
    void *dtor_del;
    void *Read;
    void(*Load)(btlCutsceneCmdEPLCoordinateTarget *);
    s64(*IsReady)(btlCutsceneCmdEPLCoordinateTarget *);
};
SIZE_ASSERT(btlCutsceneCmdEPLCoordinateTarget_vtbl, 40);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget_vtbl, dtor, 0);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget_vtbl, Read, 16);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget_vtbl, Load, 24);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget_vtbl, IsReady, 32);
