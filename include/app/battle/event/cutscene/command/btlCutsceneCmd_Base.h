#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace event { 
union CutsceneCmd_Base_28_u
{
    u8 b[32];
    s64 q[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Base_28_u, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base_28_u, b, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base_28_u, q, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Base
{
    btl_event_CutsceneCmd_Base_vtbl *_vptr_;
    btl_event_CutsceneCmdPackage *m_pPackage;
    s32 m_type;
    f32 m_fStartTime;
    f32 m_fLife;
    f32 m_fFadeInTime;
    f32 m_fFadeOutTime;
    s32 m_flg;
    btl_event_CutsceneCmd_Base_28_u m_spArea;
    void *m_sFilePath;
    ~CutsceneCmd_Base();
    void OnLoad();
    bool IsReady();
    s64 IsCallAlready() const;
    static s64 AfterRun(btl_event_CutsceneCmdPackage*a0);
    s64 Run();
    void Reset(btl_event_CutsceneCmdPackage*a0);
    void RunStandstill(btl_event_CutsceneCmdPackage*a0, float a1);
    bool IsFinished(float a0);
    static void AfterCall(btl_event_CutsceneCmdPackage*a0);
    char IsEnd(btl_event_CutsceneCmdPackage*a0, float a1);
    void OnAfterCall();
    void ReadBaseData(void*&a_pData);
    CutsceneCmd_Base(unsigned int a0, char*a1, int a2);
    void SetLife(float a_fTime);
    void SetAreaPtr(gfw::SmartPointer<btl_event_Area> a0);
    static void GetProcessUnitFromArea(btl_event_CutsceneCmdPackage const*a_pPackage, gfw::SmartPointer<btl_event_Area> a1, gfw::PointerList<gfw::SmartPointer<btl_Action> >*a_pList);
    static s64 MakeCylinder(gfw::PointerList<gfw::SmartPointer<btl_Action> > const&a0, btl_Cylinder*a1, char a2);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Base, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base, _vptr_, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base, m_pPackage, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base, m_type, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base, m_fStartTime, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base, m_fLife, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base, m_fFadeInTime, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base, m_fFadeOutTime, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base, m_flg, 36);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base, m_spArea, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base, m_sFilePath, 72);

namespace btl { namespace event { 
struct CutsceneCmd_Base_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Base_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Base_vtbl, ReadBaseData, 120);

struct btlCutsceneAreaPtrLink_tag
{
    u8 unk0[16];
    s64 pNext;
    s64 pBuffer;
};
SIZE_ASSERT(btlCutsceneAreaPtrLink_tag, 32);
OFFSET_ASSERT(btlCutsceneAreaPtrLink_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneAreaPtrLink_tag, pNext, 16);
OFFSET_ASSERT(btlCutsceneAreaPtrLink_tag, pBuffer, 24);

struct btlCutsceneAreaRef_tag
{
    u8 unk0[24];
    s64 pBuffer;
};
SIZE_ASSERT(btlCutsceneAreaRef_tag, 32);
OFFSET_ASSERT(btlCutsceneAreaRef_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneAreaRef_tag, pBuffer, 24);

struct btlCutsceneCmdBaseReadyState_tag
{
    u8 unk0[32];
    s32 flag;
    u8 unk24[28];
    s32 state;
    u8 unk44[4];
};
SIZE_ASSERT(btlCutsceneCmdBaseReadyState_tag, 72);
OFFSET_ASSERT(btlCutsceneCmdBaseReadyState_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdBaseReadyState_tag, flag, 32);
OFFSET_ASSERT(btlCutsceneCmdBaseReadyState_tag, unk24, 36);
OFFSET_ASSERT(btlCutsceneCmdBaseReadyState_tag, state, 64);
OFFSET_ASSERT(btlCutsceneCmdBaseReadyState_tag, unk44, 68);

struct btlCutsceneCmdBase_tag
{
    s64 pVtbl;
    s64 pPrev;
    s64 pTarget;
    s64 pLink;
    s64 pOwner;
    s32 state;
    u8 unk2c[4];
    s64 pListHead;
    s64 pNode;
    s64 pNext;
    s64 pUser;
    s64 pData;
};
SIZE_ASSERT(btlCutsceneCmdBase_tag, 88);
OFFSET_ASSERT(btlCutsceneCmdBase_tag, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneCmdBase_tag, pPrev, 8);
OFFSET_ASSERT(btlCutsceneCmdBase_tag, pTarget, 16);
OFFSET_ASSERT(btlCutsceneCmdBase_tag, pLink, 24);
OFFSET_ASSERT(btlCutsceneCmdBase_tag, pOwner, 32);
OFFSET_ASSERT(btlCutsceneCmdBase_tag, state, 40);
OFFSET_ASSERT(btlCutsceneCmdBase_tag, unk2c, 44);
OFFSET_ASSERT(btlCutsceneCmdBase_tag, pListHead, 48);
OFFSET_ASSERT(btlCutsceneCmdBase_tag, pNode, 56);
OFFSET_ASSERT(btlCutsceneCmdBase_tag, pNext, 64);
OFFSET_ASSERT(btlCutsceneCmdBase_tag, pUser, 72);
OFFSET_ASSERT(btlCutsceneCmdBase_tag, pData, 80);

struct btlCutsceneCmdCallState_tag
{
    u8 unk0[36];
    u8 callFlags;
    u8 unk25[3];
};
SIZE_ASSERT(btlCutsceneCmdCallState_tag, 40);
OFFSET_ASSERT(btlCutsceneCmdCallState_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCallState_tag, callFlags, 36);
OFFSET_ASSERT(btlCutsceneCmdCallState_tag, unk25, 37);

struct btlCutsceneCmdGotoState_tag
{
    btlCutsceneCmdGotoTable_tag *pTable;
    u8 unk8[16];
    f32 time;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlCutsceneCmdGotoState_tag, 32);
OFFSET_ASSERT(btlCutsceneCmdGotoState_tag, pTable, 0);
OFFSET_ASSERT(btlCutsceneCmdGotoState_tag, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdGotoState_tag, time, 24);

struct btlCutsceneCmdGotoTable_tag
{
    u8 unk0[48];
    s64 pfnStep;
};
SIZE_ASSERT(btlCutsceneCmdGotoTable_tag, 56);
OFFSET_ASSERT(btlCutsceneCmdGotoTable_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdGotoTable_tag, pfnStep, 48);

struct btlCutsceneCmdHandleList_tag
{
    u8 header[16];
    btlCutsceneCmdHandleNode_t *pPrevNode;
    s64 pBuffer;
};
SIZE_ASSERT(btlCutsceneCmdHandleList_tag, 32);
OFFSET_ASSERT(btlCutsceneCmdHandleList_tag, header, 0);
OFFSET_ASSERT(btlCutsceneCmdHandleList_tag, pPrevNode, 16);
OFFSET_ASSERT(btlCutsceneCmdHandleList_tag, pBuffer, 24);

struct btlCutsceneCmdHandleNode_t
{
    u8 header[8];
    s64 pNext;
};
SIZE_ASSERT(btlCutsceneCmdHandleNode_t, 16);
OFFSET_ASSERT(btlCutsceneCmdHandleNode_t, header, 0);
OFFSET_ASSERT(btlCutsceneCmdHandleNode_t, pNext, 8);

extern "C" {
void btlEventCmdListMergeOwned(btlSmartPointerNode_tag *a0, btlSmartPointerNode_tag *a1);
s64 btlCutsceneCmdBaseGetDamageType(u8 *a1);
s64 btlCutsceneCmdBaseGetAttackType(u8 *a1);
bool btlCutsceneCmdBaseIsReady(btlCutsceneCmdBaseReadyState_tag *a0);
void btlCutsceneCmdBaseGetLastAction(btl_event_CutsceneCmdPackage *a0, btlCutsceneCmdHandleList_tag *a1, u64 *a2);
void btlCutsceneCmdSetKindBase(u8 *a0, char a1);
void btlCutsceneCmdSetKindSub(u8 *a0, char a1);
void btlCutsceneCmdSetKindLook(u8 *a0, char a1);
void btlEventStringStripTimestamp(char **ppString);
}
