#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_homeMove_fields
{
    u8 unk8[8];
    s32 m_Id;
    u8 unk14[4];
    f32 m_fTime;
    u8 unk1c[8];
    u8 m_Flags;
    u8 unk25[11];
    s64 m_spNode;
    s64 m_pLink;
    s64 m_pNode;
    s64 m_pOwner;
    u8 unk50[8];
    s64 m_spTarget;
    s64 m_pListHead;
    s64 m_pListTail;
    s32 m_Num;
    u8 unk74[4];
    s64 m_spEntry;
    s64 m_pNext;
    s64 m_pPrev;
    s32 m_Count;
    u8 unk94[4];
    f32 m_fSpeed;
    s32 m_Mode;
    s32 m_fScale;
    u8 m_Enable;
    u8 unka5[3];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_Id, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_fTime, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, unk1c, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_spNode, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_pLink, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_pNode, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_pOwner, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, unk50, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_spTarget, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_pListHead, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_pListTail, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_Num, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, unk74, 108);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_spEntry, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_pNext, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_pPrev, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_Count, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, unk94, 140);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_fSpeed, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_Mode, 148);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_fScale, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, m_Enable, 156);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_fields, unka5, 157);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_homeMove
{
    btl_event_CutsceneCmd_Unit_homeMove_fields fields;
    virtual ~CutsceneCmd_Unit_homeMove();
    static void Read(void*&a1, btl_event_CutsceneDataHeader const*a1_);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void AfterRun(btl_event_CutsceneCmdPackage*a0);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Unit_homeMove();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_homeMove, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_homeMove_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homeMove_vtbl, ReadBaseData, 120);
