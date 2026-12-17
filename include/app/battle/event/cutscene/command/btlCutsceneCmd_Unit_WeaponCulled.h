#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_WeaponCulled_fields
{
    u8 m_BaseData[8];
    s32 m_CommandId;
    u8 m_Flags[28];
    s64 m_CulledList0;
    s64 m_CulledList1;
    s64 m_pCulledHead;
    s64 m_CulledCount;
    u8 m_SavedList0[8];
    s64 m_List0;
    s64 m_List0Head;
    s64 m_List0Tail;
    s32 m_List0Count;
    u8 m_FlagsB[4];
    s64 m_List1;
    s64 m_List1Head;
    s64 m_List1Tail;
    s32 m_List1Count;
    u8 m_FlagsC[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, m_BaseData, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, m_CommandId, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, m_Flags, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, m_CulledList0, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, m_CulledList1, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, m_pCulledHead, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, m_CulledCount, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, m_SavedList0, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, m_List0, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, m_List0Head, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, m_List0Tail, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, m_List0Count, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, m_FlagsB, 108);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, m_List1, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, m_List1Head, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, m_List1Tail, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, m_List1Count, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_fields, m_FlagsC, 140);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_WeaponCulled
{
    btl_event_CutsceneCmd_Unit_WeaponCulled_fields fields;
    virtual ~CutsceneCmd_Unit_WeaponCulled();
    virtual s64 Read(void**a0, btl_event_CutsceneDataHeader*a1);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Unit_WeaponCulled();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_WeaponCulled_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Read)(void **, btl_event_CutsceneDataHeader *);
    s64(*Load)(void);
    s64(*IsReady)(void);
    s64(*GetStatus)(void);
    void(*Run)(btl_event_CutsceneCmdPackage *, f32);
    s64(*AfterRun)(void);
    s64(*Update)(void);
    s64(*Reset)(void);
    s64(*AfterCall)(void);
    bool(*IsActive)(f32);
    s64(*ExitFromExternal)(void);
    char(*OnUpdate)(f32);
    s64(*AfterCall_14)(void);
    void(*ReadEx)(void **);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_vtbl, GetStatus, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_vtbl, Update, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_vtbl, IsActive, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_vtbl, OnUpdate, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_WeaponCulled_vtbl, ReadEx, 120);
