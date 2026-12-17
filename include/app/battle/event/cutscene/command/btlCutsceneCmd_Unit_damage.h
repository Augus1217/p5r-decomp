#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace event { 
union CutsceneCmd_Unit_damage_A0_u
{
    u8 b[32];
    s32 w[8];
    s64 q[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_damage_A0_u, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_A0_u, b, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_A0_u, w, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_A0_u, q, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_damage_fields
{
    u8 m_Base[72];
    u8 m_unk50[8];
    gfw_ObjectList m_listBefore;
    gfw_ObjectList m_listQuat;
    f32 m_fAnimSpeed;
    s32 m_nEfficacy;
    btl_event_CutsceneCmd_Unit_damage_A0_u m_spInvoke;
    u8 m_areaInvoke[1];
    u8 m_Reserved[7];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_damage_fields, 192);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_fields, m_Base, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_fields, m_unk50, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_fields, m_listBefore, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_fields, m_listQuat, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_fields, m_fAnimSpeed, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_fields, m_nEfficacy, 148);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_fields, m_spInvoke, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_fields, m_areaInvoke, 184);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_fields, m_Reserved, 185);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_damage
{
    btl_event_CutsceneCmd_Unit_damage_fields fields;
    virtual ~CutsceneCmd_Unit_damage();
    virtual void Read(void*&a_pData, btl_event_CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a3);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    static s64 GetProcessUnitFromArea(btl_event_CutsceneCmdPackage const*a0, btl_event_Area const*a1, gfw::PointerList<gfw::SmartPointer<btl_Action> >*a2);
    CutsceneCmd_Unit_damage();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_damage, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_damage_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_damage_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_damage_vtbl, ReadBaseData, 120);
