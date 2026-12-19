#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"

#ifdef __cplusplus
namespace btl { namespace event { 
/// Size 0x20.
union CutsceneCmd_Base_28_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Base_28_u, 32);
OFFSET_ASSERT(btl::event::CutsceneCmd_Base_28_u, b, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Base_28_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { namespace event { 
/// Size 0x50.
class CutsceneCmd_Base
{
public:
    btl::event::CutsceneCmdPackage *m_pPackage; ///< 0x8
    s32 m_type; ///< 0x10
    f32 m_fStartTime; ///< 0x14
    f32 m_fLife; ///< 0x18
    f32 m_fFadeInTime; ///< 0x1C
    f32 m_fFadeOutTime; ///< 0x20
    s32 m_flg; ///< 0x24
    btl::event::CutsceneCmd_Base_28_u m_spArea; ///< 0x28
    void *m_sFilePath; ///< 0x48

    virtual ~CutsceneCmd_Base();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void OnLoad();
    virtual bool IsReady();
    virtual s64 IsCallAlready() const;
    virtual void vf6(f32 a0);
    virtual s64 AfterRun(btl::event::CutsceneCmdPackage *a0);
    virtual s64 Run();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual void RunStandstill(btl::event::CutsceneCmdPackage *a0, f32 a1);
    virtual bool IsFinished(f32 a0);
    virtual void AfterCall(btl::event::CutsceneCmdPackage *a0);
    virtual char IsEnd(btl::event::CutsceneCmdPackage *a0, f32 a1);
    virtual void OnAfterCall();
    virtual void ReadBaseData(void *&a_pData);
    CutsceneCmd_Base(u32 a0, char *a1, s32 a2);
    void SetLife(f32 a_fTime);
    void SetAreaPtr(gfw::SmartPointer<btl::event::Area> a0);
    static void GetProcessUnitFromArea(btl::event::CutsceneCmdPackage const*a_pPackage, gfw::SmartPointer<btl::event::Area> a1, gfw::PointerList<gfw::SmartPointer<btl::Action> >*a_pList);
    static s32 MakeCylinder(gfw::PointerList<gfw::SmartPointer<btl::Action> > const&a0, btl::Cylinder *a1, char a2);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Base, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Base, m_pPackage, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Base, m_type, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Base, m_fStartTime, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Base, m_fLife, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Base, m_fFadeInTime, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Base, m_fFadeOutTime, 32);
OFFSET_ASSERT(btl::event::CutsceneCmd_Base, m_flg, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Base, m_spArea, 40);
OFFSET_ASSERT(btl::event::CutsceneCmd_Base, m_sFilePath, 72);
#endif

/// Size 0x20.
typedef struct btlCutsceneAreaPtrLink_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
    s64 pNext; ///< 0x10
    s64 pBuffer; ///< 0x18
} btlCutsceneAreaPtrLink;
SIZE_ASSERT(btlCutsceneAreaPtrLink, 32);
OFFSET_ASSERT(btlCutsceneAreaPtrLink, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneAreaPtrLink, pNode, 8);
OFFSET_ASSERT(btlCutsceneAreaPtrLink, pNext, 16);
OFFSET_ASSERT(btlCutsceneAreaPtrLink, pBuffer, 24);

/// Size 0x20.
typedef struct btlCutsceneAreaRef_tag
{
    s64 pVtbl; ///< 0x0
    void *pArea; ///< 0x8
    void *pLink; ///< 0x10
    s64 pBuffer; ///< 0x18
} btlCutsceneAreaRef;
SIZE_ASSERT(btlCutsceneAreaRef, 32);
OFFSET_ASSERT(btlCutsceneAreaRef, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneAreaRef, pArea, 8);
OFFSET_ASSERT(btlCutsceneAreaRef, pLink, 16);
OFFSET_ASSERT(btlCutsceneAreaRef, pBuffer, 24);

/// Size 0x48.
typedef struct btlCutsceneCmdBaseReadyState_tag
{
    u8 unk0[32]; ///< 0x0
    s32 flag; ///< 0x20
    u8 unk24[28]; ///< 0x24
    s32 state; ///< 0x40
    u8 unk44[4]; ///< 0x44
} btlCutsceneCmdBaseReadyState;
SIZE_ASSERT(btlCutsceneCmdBaseReadyState, 72);
OFFSET_ASSERT(btlCutsceneCmdBaseReadyState, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdBaseReadyState, flag, 32);
OFFSET_ASSERT(btlCutsceneCmdBaseReadyState, unk24, 36);
OFFSET_ASSERT(btlCutsceneCmdBaseReadyState, state, 64);
OFFSET_ASSERT(btlCutsceneCmdBaseReadyState, unk44, 68);

/// Size 0x58.
typedef struct btlCutsceneCmdBase_tag
{
    s64 pVtbl; ///< 0x0
    s64 pPrev; ///< 0x8
    s64 pTarget; ///< 0x10
    s64 pLink; ///< 0x18
    s64 pOwner; ///< 0x20
    s32 state; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 pListHead; ///< 0x30
    s64 pNode; ///< 0x38
    s64 pNext; ///< 0x40
    s64 pUser; ///< 0x48
    s64 pData; ///< 0x50
} btlCutsceneCmdBase;
SIZE_ASSERT(btlCutsceneCmdBase, 88);
OFFSET_ASSERT(btlCutsceneCmdBase, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneCmdBase, pPrev, 8);
OFFSET_ASSERT(btlCutsceneCmdBase, pTarget, 16);
OFFSET_ASSERT(btlCutsceneCmdBase, pLink, 24);
OFFSET_ASSERT(btlCutsceneCmdBase, pOwner, 32);
OFFSET_ASSERT(btlCutsceneCmdBase, state, 40);
OFFSET_ASSERT(btlCutsceneCmdBase, unk2c, 44);
OFFSET_ASSERT(btlCutsceneCmdBase, pListHead, 48);
OFFSET_ASSERT(btlCutsceneCmdBase, pNode, 56);
OFFSET_ASSERT(btlCutsceneCmdBase, pNext, 64);
OFFSET_ASSERT(btlCutsceneCmdBase, pUser, 72);
OFFSET_ASSERT(btlCutsceneCmdBase, pData, 80);

/// Size 0x28.
typedef struct btlCutsceneCmdCallState_tag
{
    u8 unk0[36]; ///< 0x0
    u8 callFlags; ///< 0x24
    u8 unk25[3]; ///< 0x25
} btlCutsceneCmdCallState;
SIZE_ASSERT(btlCutsceneCmdCallState, 40);
OFFSET_ASSERT(btlCutsceneCmdCallState, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCallState, callFlags, 36);
OFFSET_ASSERT(btlCutsceneCmdCallState, unk25, 37);

/// Size 0x20.
typedef struct btlCutsceneCmdGotoState_tag
{
    btlCutsceneCmdGotoTable *pTable; ///< 0x0
    u8 unk8[16]; ///< 0x8
    f32 time; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
} btlCutsceneCmdGotoState;
SIZE_ASSERT(btlCutsceneCmdGotoState, 32);
OFFSET_ASSERT(btlCutsceneCmdGotoState, pTable, 0);
OFFSET_ASSERT(btlCutsceneCmdGotoState, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdGotoState, time, 24);

/// Size 0x38.
typedef struct btlCutsceneCmdGotoTable_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pfnStep; ///< 0x30
} btlCutsceneCmdGotoTable;
SIZE_ASSERT(btlCutsceneCmdGotoTable, 56);
OFFSET_ASSERT(btlCutsceneCmdGotoTable, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdGotoTable, pfnStep, 48);

/// Size 0x20.
typedef struct btlCutsceneCmdHandleList_tag
{
    u8 header[16]; ///< 0x0
    btlCutsceneCmdHandleNode_t *pPrevNode; ///< 0x10
    s64 pBuffer; ///< 0x18
} btlCutsceneCmdHandleList;
SIZE_ASSERT(btlCutsceneCmdHandleList, 32);
OFFSET_ASSERT(btlCutsceneCmdHandleList, header, 0);
OFFSET_ASSERT(btlCutsceneCmdHandleList, pPrevNode, 16);
OFFSET_ASSERT(btlCutsceneCmdHandleList, pBuffer, 24);

/// Size 0x10.
struct btlCutsceneCmdHandleNode_t
{
    u8 header[8]; ///< 0x0
    s64 pNext; ///< 0x8
};
SIZE_ASSERT(btlCutsceneCmdHandleNode_t, 16);
OFFSET_ASSERT(btlCutsceneCmdHandleNode_t, header, 0);
OFFSET_ASSERT(btlCutsceneCmdHandleNode_t, pNext, 8);

#ifdef __cplusplus
extern "C" {
#endif
void btlEventCmdListMergeOwned(btlSmartPointerNode *a0, btlSmartPointerNode *a1);
s32 btlCutsceneCmdBaseGetDamageType(u8 *a1);
s32 btlCutsceneCmdBaseGetAttackType(u8 *a1);
bool btlCutsceneCmdBaseIsReady(btlCutsceneCmdBaseReadyState *a0);
#ifdef __cplusplus
void btlCutsceneCmdBaseGetLastAction(btl::event::CutsceneCmdPackage *a0, btlCutsceneCmdHandleList *a1, u64 *a2);
#else
void btlCutsceneCmdBaseGetLastAction(void *a0, btlCutsceneCmdHandleList *a1, u64 *a2);
#endif
void btlCutsceneCmdSetKindBase(u8 *a0, char a1);
void btlCutsceneCmdSetKindSub(u8 *a0, char a1);
void btlCutsceneCmdSetKindLook(u8 *a0, char a1);
void btlEventStringStripTimestamp(char **ppString);
#ifdef __cplusplus
}
#endif
