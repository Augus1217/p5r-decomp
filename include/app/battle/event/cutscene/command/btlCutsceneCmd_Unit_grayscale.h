#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_grayscale_fields
{
    u8 m_unk8[8];
    s32 m_Id;
    u8 m_unk14[16];
    s32 m_Flags;
    u8 m_unk28[8];
    s64 m_spNode;
    s64 m_unk38;
    s64 m_pNode;
    s64 m_pOwner;
    u8 m_unk50[8];
    s64 m_spItem;
    s64 m_pNext;
    s64 m_pPrev;
    s32 m_Num;
    u8 m_unk74[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_fields, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_fields, m_Id, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_fields, m_unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_fields, m_unk28, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_fields, m_spNode, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_fields, m_unk38, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_fields, m_pNode, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_fields, m_pOwner, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_fields, m_unk50, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_fields, m_spItem, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_fields, m_pNext, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_fields, m_pPrev, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_fields, m_Num, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_fields, m_unk74, 108);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_grayscale
{
    struct ListItem;
    typedef ListItem btl_event_CutsceneCmd_Unit_grayscale_ListItem;
    struct ListItem
    {
        s64 m_pNext;
        u8 unk8[8];
        s64 m_spNode;
        s64 m_pLink;
        btlCutsceneUnitGrayscaleItem_tag *m_pItem;
        s64 m_pDeleter;
    };
    btl_event_CutsceneCmd_Unit_grayscale_fields fields;
    virtual ~CutsceneCmd_Unit_grayscale();
    virtual void Read(void*&a_pData, btl_event_CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl_event_CutsceneCmdPackage*a0);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Unit_grayscale();
};
} }
typedef btl::event::CutsceneCmd_Unit_grayscale::ListItem btl_event_CutsceneCmd_Unit_grayscale_ListItem;
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_grayscale, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale, fields, 8);
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_ListItem, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_ListItem, m_pNext, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_ListItem, unk8, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_ListItem, m_spNode, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_ListItem, m_pLink, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_ListItem, m_pItem, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_ListItem, m_pDeleter, 40);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_grayscale_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_vtbl, ReadBaseData, 120);
