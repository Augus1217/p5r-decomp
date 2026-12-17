#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_crdSet_fields
{
    u8 m_unk8[8];
    s32 m_Id;
    u8 m_unk14[4];
    f32 m_unk18;
    u8 m_unk1c[8];
    u8 m_Flags;
    u8 m_unk25[27];
    void *m_pNode;
    s64 m_pOwner;
    u8 m_unk50[16];
    s32 m_PosX;
    s32 m_PosY;
    s32 m_PosZ;
    u8 m_unk6c[4];
    void *m_PointList;
    s64 m_pPointListHead;
    s64 m_pPointListTail;
    s32 m_PointCount;
    u8 m_unk8c[4];
    void *m_ActionList;
    s64 m_pActionListHead;
    s64 m_pActionListTail;
    s32 m_ActionCount;
    u8 m_unkac[4];
    f32 m_AngleDeg;
    u8 m_unkb4[12];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, 184);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_Id, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_unk18, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_unk1c, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_pNode, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_pOwner, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_unk50, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_PosX, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_PosY, 92);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_PosZ, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_unk6c, 100);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_PointList, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_pPointListHead, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_pPointListTail, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_PointCount, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_unk8c, 132);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_ActionList, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_pActionListHead, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_pActionListTail, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_ActionCount, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_unkac, 164);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_AngleDeg, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_fields, m_unkb4, 172);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_crdSet
{
    btl_event_CutsceneCmd_Unit_crdSet_fields fields;
    virtual ~CutsceneCmd_Unit_crdSet();
    virtual void Read(void**a0, btl_event_CutsceneDataHeader const*a1);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Unit_crdSet();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_crdSet, 192);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_crdSet_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_crdSet_vtbl, ReadBaseData, 120);

struct btlCutsceneCamUnitBaseDtorThis_tag
{
    u8 unk0[48];
    s64 pVtbl;
    s64 pAllocator;
    s64 pAllocNode;
    s64 pRawBuf;
    u8 unk50[40];
    s64 listHead;
    u8 unk80[16];
    s64 pItemList;
    s64 pBuf;
    s64 pCache;
    s32 itemNum;
    u8 unkac[4];
};
SIZE_ASSERT(btlCutsceneCamUnitBaseDtorThis_tag, 176);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis_tag, pVtbl, 48);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis_tag, pAllocator, 56);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis_tag, pAllocNode, 64);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis_tag, pRawBuf, 72);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis_tag, unk50, 80);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis_tag, listHead, 120);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis_tag, unk80, 128);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis_tag, pItemList, 144);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis_tag, pBuf, 152);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis_tag, pCache, 160);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis_tag, itemNum, 168);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis_tag, unkac, 172);

struct btlCutsceneCamUnitBaseResetThis_tag
{
    u8 unk0[36];
    u8 flags;
    u8 unk25[27];
    btlCutsceneCmdAreaRefNode_tag *pAreaRef;
    s64 areaData;
    u8 unk50[32];
    btlCutsceneCmdCamUnitBasePointList_tag *pPointList;
    s64 pListHead;
    u8 unk80[8];
    s32 num;
    u8 unk8c[4];
    btlCutsceneCmdCamUnitBaseActionList_tag *pActionList;
    s64 pActionHead;
    u8 unka0[8];
    s32 actionNum;
    u8 pad_ac[4];
};
SIZE_ASSERT(btlCutsceneCamUnitBaseResetThis_tag, 176);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis_tag, flags, 36);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis_tag, unk25, 37);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis_tag, pAreaRef, 64);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis_tag, areaData, 72);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis_tag, unk50, 80);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis_tag, pPointList, 112);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis_tag, pListHead, 120);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis_tag, unk80, 128);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis_tag, num, 136);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis_tag, unk8c, 140);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis_tag, pActionList, 144);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis_tag, pActionHead, 152);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis_tag, unka0, 160);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis_tag, actionNum, 168);

struct btlCutsceneCmdAreaRefNode_tag
{
    u8 unk0[8];
    s64 pArea;
};
SIZE_ASSERT(btlCutsceneCmdAreaRefNode_tag, 16);
OFFSET_ASSERT(btlCutsceneCmdAreaRefNode_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdAreaRefNode_tag, pArea, 8);

struct btlCutsceneCmdCamUnitBaseActionList_tag
{
    u8 unk0[24];
    s64 fnDestroy;
};
SIZE_ASSERT(btlCutsceneCmdCamUnitBaseActionList_tag, 32);
OFFSET_ASSERT(btlCutsceneCmdCamUnitBaseActionList_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUnitBaseActionList_tag, fnDestroy, 24);

struct btlCutsceneCmdCamUnitBasePointList_tag
{
    u8 unk0[24];
    s64 fnDestroy;
};
SIZE_ASSERT(btlCutsceneCmdCamUnitBasePointList_tag, 32);
OFFSET_ASSERT(btlCutsceneCmdCamUnitBasePointList_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUnitBasePointList_tag, fnDestroy, 24);
