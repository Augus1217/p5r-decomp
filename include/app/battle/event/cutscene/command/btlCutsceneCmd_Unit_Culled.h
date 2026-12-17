#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_Culled_fields
{
    u8 m_unk8[8];
    s32 m_Id;
    u8 m_unk14[16];
    u8 m_Flags;
    u8 m_unk25[1];
    u8 m_unk26;
    u8 m_unk27[9];
    s64 m_spNode;
    s64 m_pAllocator;
    s64 m_pNode;
    s64 m_pOwner;
    u8 m_unk50[8];
    u8 m_Active;
    u8 m_unk59[7];
    s64 m_spFilter;
    s64 m_pListHead;
    s64 m_pListTail;
    s32 m_Num;
    u8 m_unk7c[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_Id, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_unk26, 30);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_unk27, 31);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_spNode, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_pAllocator, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_pNode, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_pOwner, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_unk50, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_Active, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_unk59, 81);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_spFilter, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_pListHead, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_pListTail, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_Num, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_fields, m_unk7c, 116);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_Culled
{
    struct AreaFilter;
    typedef AreaFilter btl_event_CutsceneCmd_Unit_Culled_AreaFilter;
    struct AreaRequest;
    typedef AreaRequest btl_event_CutsceneCmd_Unit_Culled_AreaRequest;
    struct AreaFilter
    {
        u8 unk0[8];
        s64 m_pNext;
    };
    struct AreaRequest
    {
        u8 unk0[16];
        s64 m_pNext;
    };
    btl_event_CutsceneCmd_Unit_Culled_fields fields;
    virtual ~CutsceneCmd_Unit_Culled();
    virtual void Read(void*&a0, btl_event_CutsceneDataHeader const*a1);
    virtual void Run(btl_event_CutsceneCmdPackage*a0);
    virtual void Reset(btl_event_CutsceneCmdPackage*a_pPackage);
    CutsceneCmd_Unit_Culled();
    void RunWithList(gfw::PointerList<gfw::SmartPointer<btl_Action> > const*a0, char a1);
};
} }
typedef btl::event::CutsceneCmd_Unit_Culled::AreaFilter btl_event_CutsceneCmd_Unit_Culled_AreaFilter;
typedef btl::event::CutsceneCmd_Unit_Culled::AreaRequest btl_event_CutsceneCmd_Unit_Culled_AreaRequest;
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Culled, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled, fields, 8);
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Culled_AreaFilter, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_AreaFilter, unk0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_AreaFilter, m_pNext, 8);
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Culled_AreaRequest, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_AreaRequest, unk0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_AreaRequest, m_pNext, 16);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_Culled_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Culled_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Culled_vtbl, ReadBaseData, 120);

struct btlItemNodeList
{
    virtual ~btlItemNodeList();
    s64 NewItem(long a0, long a3, long a4);
    void DeleteItem(void*a0);
};
SIZE_ASSERT(btlItemNodeList, 8);

struct btlItemNodeListData_tag
{
    btlItemNodeListFuncs_tag *__vftable;
    s64 listHead;
    s64 unk10;
    s32 unk18;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlItemNodeListData_tag, 32);
OFFSET_ASSERT(btlItemNodeListData_tag, __vftable, 0);
OFFSET_ASSERT(btlItemNodeListData_tag, listHead, 8);
OFFSET_ASSERT(btlItemNodeListData_tag, unk10, 16);
OFFSET_ASSERT(btlItemNodeListData_tag, unk18, 24);

struct btlItemNodeListFuncs_tag
{
    u8 unk0[24];
    s64 pInsertNode;
};
SIZE_ASSERT(btlItemNodeListFuncs_tag, 32);
OFFSET_ASSERT(btlItemNodeListFuncs_tag, unk0, 0);
OFFSET_ASSERT(btlItemNodeListFuncs_tag, pInsertNode, 24);

struct btlItemNodeList_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*NewItem)(s64, s64, s64);
    void(*DeleteItem)(s64);
};
SIZE_ASSERT(btlItemNodeList_vtbl, 32);
OFFSET_ASSERT(btlItemNodeList_vtbl, dtor, 0);
OFFSET_ASSERT(btlItemNodeList_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlItemNodeList_vtbl, NewItem, 16);
OFFSET_ASSERT(btlItemNodeList_vtbl, DeleteItem, 24);
