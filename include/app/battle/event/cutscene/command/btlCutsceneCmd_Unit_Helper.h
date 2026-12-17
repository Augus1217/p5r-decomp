#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_Helper_fields
{
    u8 unk8[8];
    s32 m_Id;
    u8 unk14[16];
    u8 m_Flags;
    u8 m_Options;
    u8 unk26[10];
    s64 m_spNode;
    s64 m_pLink;
    btl_event_CutsceneCmd_Unit_plane_40_t *m_pPlane;
    s64 m_pOwner;
    u8 unk50[8];
    s64 m_spHelper;
    s64 m_pListHead;
    s64 m_pListTail;
    s32 m_Num;
    u8 unk74[4];
    s64 m_spEntry;
    s64 m_pNext;
    s64 m_pPrev;
    s32 m_Count;
    u8 unk94[4];
    s32 m_Index;
    s32 m_BoneId;
    f32 m_fAngle;
    f32 m_fOffset;
    u8 m_Enable;
    u8 unka9[7];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_Id, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_Options, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, unk26, 30);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_spNode, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_pLink, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_pPlane, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_pOwner, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, unk50, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_spHelper, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_pListHead, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_pListTail, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_Num, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, unk74, 108);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_spEntry, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_pNext, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_pPrev, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_Count, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, unk94, 140);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_Index, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_BoneId, 148);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_fAngle, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_fOffset, 156);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, m_Enable, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_fields, unka9, 161);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_Helper
{
    btl_event_CutsceneCmd_Unit_Helper_fields fields;
    virtual ~CutsceneCmd_Unit_Helper();
    virtual void Read(void*&a0, btl_event_CutsceneDataHeader const*a3);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Unit_Helper();
    s64 GetHelperMatrix(gfw_Matrix4*a0, unsigned int a1, long a2);
    void SelectQuatAxis();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Helper, 176);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_Helper_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Helper_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Helper_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_plane_40_t
{
    u8 unk0[8];
    s64 m_pArea;
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_plane_40_t, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_40_t, unk0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_40_t, m_pArea, 8);
