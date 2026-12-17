#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Char_helper_fields_38_t
{
    u8 unk0[8];
    s64 unk8;
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_fields_38_t, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_fields_38_t, unk0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_fields_38_t, unk8, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_rotPos_fields
{
    u8 m_unk8[56];
    btl_event_CutsceneCmd_EPL_Char_helper_fields_38_t *m_pAreaQuery;
    u8 m_unk40[24];
    s32 m_PosX;
    s32 m_PosZ;
    s32 m_PosY;
    u8 m_unk6c[68];
    gfw_PointerList m_listEffect;
    s32 m_nHelperID;
    f32 m_fScale;
    f32 m_fRotDeg;
    u8 m_bEntryEffect;
    u8 unkdd[3];
    u8 m_Active;
    u8 m_Visible;
    u8 m_Enabled;
    u8 unke3[5];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_fields, 224);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_fields, m_pAreaQuery, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_fields, m_unk40, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_fields, m_PosX, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_fields, m_PosZ, 92);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_fields, m_PosY, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_fields, m_unk6c, 100);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_fields, m_listEffect, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_fields, m_nHelperID, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_fields, m_fScale, 204);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_fields, m_fRotDeg, 208);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_fields, m_bEntryEffect, 212);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_fields, unkdd, 213);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_fields, m_Active, 216);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_fields, m_Visible, 217);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_fields, m_Enabled, 218);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_fields, unke3, 219);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_rotPos
{
    btl_event_CutsceneCmd_Unit_rotPos_fields fields;
    virtual ~CutsceneCmd_Unit_rotPos();
    virtual s64 Read(void**a0, btl_event_CutsceneDataHeader const*a1);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Unit_rotPos();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_rotPos, 232);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_rotPos_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_rotPos_vtbl, ReadBaseData, 120);
