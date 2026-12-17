#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_CharaList
{
    virtual ~CutsceneCmd_CharaList();
    s64 NewItem();
    void DeleteItem(void*a0);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_CharaList, 8);

namespace btl { namespace event { 
struct CutsceneCmd_CharaList_vtbl
{
    void(*ClearList)(void);
    void(*dtor_del)(void);
    s64(*NewItem)(s64, s64, s64);
    void(*DeleteItem)(s64);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_CharaList_vtbl, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_CharaList_vtbl, ClearList, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_CharaList_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_CharaList_vtbl, NewItem, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_CharaList_vtbl, DeleteItem, 24);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_Color_fields
{
    u8 m_unk8[8];
    s32 m_Id;
    u8 m_unk14[4];
    f32 m_fTime;
    u8 m_unk1c[8];
    u8 m_Flags;
    u8 m_unk25[11];
    s64 m_spNode;
    s64 m_pList;
    s64 m_pNext;
    s64 m_pOwner;
    u8 m_unk50[8];
    s32 m_Mode;
    u8 m_unk5c[4];
    s64 m_spTarget;
    s64 m_pListTail;
    s64 m_pPrev;
    s32 m_Num;
    u8 m_unk7c[12];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_Id, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_fTime, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_unk1c, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_spNode, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_pList, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_pNext, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_pOwner, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_unk50, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_Mode, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_unk5c, 84);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_spTarget, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_pListTail, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_pPrev, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_Num, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_fields, m_unk7c, 116);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_Color
{
    btl_event_CutsceneCmd_Unit_Color_fields fields;
    virtual ~CutsceneCmd_Unit_Color();
    static void Read(void*&a1, btl_event_CutsceneDataHeader const*a1_);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Unit_Color();
    void ClearList();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Color, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_Color_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Color_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Color_vtbl, ReadBaseData, 120);

struct btlCutsceneCmdCamResetEntry_tag
{
    u8 unk0[336];
    btlCutsceneCmdCamUnitNode_tag *pUnitNode;
};
SIZE_ASSERT(btlCutsceneCmdCamResetEntry_tag, 344);
OFFSET_ASSERT(btlCutsceneCmdCamResetEntry_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamResetEntry_tag, pUnitNode, 336);

struct btlCutsceneCmdCamResetPackage_tag
{
    btlCutsceneCmdCamResetEntry_tag *pEntry;
};
SIZE_ASSERT(btlCutsceneCmdCamResetPackage_tag, 8);
OFFSET_ASSERT(btlCutsceneCmdCamResetPackage_tag, pEntry, 0);

struct btlCutsceneCmdCamUnitLeaf_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlCutsceneCmdCamUnitLeaf_tag, 16);
OFFSET_ASSERT(btlCutsceneCmdCamUnitLeaf_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUnitLeaf_tag, unk8, 8);

struct btlCutsceneCmdCamUnitNode_tag
{
    u8 unk0[40];
    btlCutsceneCmdCamUnitTree_tag *pTree;
};
SIZE_ASSERT(btlCutsceneCmdCamUnitNode_tag, 48);
OFFSET_ASSERT(btlCutsceneCmdCamUnitNode_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUnitNode_tag, pTree, 40);

struct btlCutsceneCmdCamUnitPathStep_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlCutsceneCmdCamUnitPathStep_tag, 16);
OFFSET_ASSERT(btlCutsceneCmdCamUnitPathStep_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUnitPathStep_tag, unk8, 8);

struct btlCutsceneCmdCamUnitPath_tag
{
    u8 unk0[104];
    btlCutsceneCmdCamUnitPathStep_tag *unk68;
};
SIZE_ASSERT(btlCutsceneCmdCamUnitPath_tag, 112);
OFFSET_ASSERT(btlCutsceneCmdCamUnitPath_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUnitPath_tag, unk68, 104);

struct btlCutsceneCmdCamUnitTree_tag
{
    u8 unk0[40];
    btlCutsceneCmdCamUnitLeaf_tag *unk28;
    btlCutsceneCmdCamUnitPath_tag *unk30;
};
SIZE_ASSERT(btlCutsceneCmdCamUnitTree_tag, 56);
OFFSET_ASSERT(btlCutsceneCmdCamUnitTree_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUnitTree_tag, unk28, 40);
OFFSET_ASSERT(btlCutsceneCmdCamUnitTree_tag, unk30, 48);

struct btlCutsceneCmdCharaListData_tag
{
    btlCutsceneCmdCharaListVtbl_tag *__vftable;
    s64 pTail;
    s64 unk10;
    s32 unk18;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlCutsceneCmdCharaListData_tag, 32);
OFFSET_ASSERT(btlCutsceneCmdCharaListData_tag, __vftable, 0);
OFFSET_ASSERT(btlCutsceneCmdCharaListData_tag, pTail, 8);
OFFSET_ASSERT(btlCutsceneCmdCharaListData_tag, unk10, 16);
OFFSET_ASSERT(btlCutsceneCmdCharaListData_tag, unk18, 24);

struct btlCutsceneCmdCharaListVtbl_tag
{
    u8 unk0[24];
    s64 pDestroyNode;
};
SIZE_ASSERT(btlCutsceneCmdCharaListVtbl_tag, 32);
OFFSET_ASSERT(btlCutsceneCmdCharaListVtbl_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCharaListVtbl_tag, pDestroyNode, 24);
