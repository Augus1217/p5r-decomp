#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0xC0.
class CutsceneCmd_Unit_crdSet
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    f32 m_unk18; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    u8 m_Flags; ///< 0x24
    u8 m_unk25[27]; ///< 0x25
    void *m_pNode; ///< 0x40
    s64 m_pOwner; ///< 0x48
    u8 m_unk50[16]; ///< 0x50
    s32 m_PosX; ///< 0x60
    s32 m_PosY; ///< 0x64
    s32 m_PosZ; ///< 0x68
    u8 m_unk6c[4]; ///< 0x6C
    void *m_PointList; ///< 0x70
    s64 m_pPointListHead; ///< 0x78
    s64 m_pPointListTail; ///< 0x80
    s32 m_PointCount; ///< 0x88
    u8 m_unk8c[4]; ///< 0x8C
    void *m_ActionList; ///< 0x90
    s64 m_pActionListHead; ///< 0x98
    s64 m_pActionListTail; ///< 0xA0
    s32 m_ActionCount; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC
    f32 m_AngleDeg; ///< 0xB0
    u8 m_unkb4[12]; ///< 0xB4

    virtual ~CutsceneCmd_Unit_crdSet();
    virtual void Read(void **a0, btl::event::CutsceneDataHeader const*a1);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Unit_crdSet();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_unk18, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_pNode, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_pOwner, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_PosX, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_PosY, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_PosZ, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_unk6c, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_PointList, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_pPointListHead, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_pPointListTail, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_PointCount, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_unk8c, 140);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_ActionList, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_pActionListHead, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_pActionListTail, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_ActionCount, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_unkac, 172);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_AngleDeg, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_unkb4, 180);

/// Size 0xB0.
typedef struct btlCutsceneCamUnitBaseDtorThis_tag
{
    s64 pBaseVtbl; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s64 pVtbl; ///< 0x30
    s64 pAllocator; ///< 0x38
    s64 pAllocNode; ///< 0x40
    s64 pRawBuf; ///< 0x48
    u8 unk50[40]; ///< 0x50
    s64 listHead; ///< 0x78
    u8 unk80[16]; ///< 0x80
    s64 pItemList; ///< 0x90
    s64 pBuf; ///< 0x98
    s64 pCache; ///< 0xA0
    s32 itemNum; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
} btlCutsceneCamUnitBaseDtorThis;
SIZE_ASSERT(btlCutsceneCamUnitBaseDtorThis, 176);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, pBaseVtbl, 0);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, unk8, 8);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, pVtbl, 48);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, pAllocator, 56);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, pAllocNode, 64);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, pRawBuf, 72);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, unk50, 80);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, listHead, 120);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, unk80, 128);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, pItemList, 144);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, pBuf, 152);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, pCache, 160);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, itemNum, 168);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, unkac, 172);

/// Size 0xB0.
typedef struct btlCutsceneCamUnitBaseResetThis_tag
{
    u8 unk0[36]; ///< 0x0
    u8 flags; ///< 0x24
    u8 unk25[27]; ///< 0x25
    btlCutsceneCmdAreaRefNode *pAreaRef; ///< 0x40
    s64 areaData; ///< 0x48
    u8 unk50[32]; ///< 0x50
    btlCutsceneCmdCamUnitBasePointList *pPointList; ///< 0x70
    s64 pListHead; ///< 0x78
    u8 unk80[8]; ///< 0x80
    s32 num; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    btlCutsceneCmdCamUnitBaseActionList *pActionList; ///< 0x90
    s64 pActionHead; ///< 0x98
    u8 unka0[8]; ///< 0xA0
    s32 actionNum; ///< 0xA8
    u8 pad_ac[4]; ///< 0xAC
} btlCutsceneCamUnitBaseResetThis;
SIZE_ASSERT(btlCutsceneCamUnitBaseResetThis, 176);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, unk0, 0);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, flags, 36);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, unk25, 37);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, pAreaRef, 64);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, areaData, 72);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, unk50, 80);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, pPointList, 112);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, pListHead, 120);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, unk80, 128);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, num, 136);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, unk8c, 140);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, pActionList, 144);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, pActionHead, 152);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, unka0, 160);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, actionNum, 168);

/// Size 0x10.
typedef struct btlCutsceneCmdAreaRefNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pArea; ///< 0x8
} btlCutsceneCmdAreaRefNode;
SIZE_ASSERT(btlCutsceneCmdAreaRefNode, 16);
OFFSET_ASSERT(btlCutsceneCmdAreaRefNode, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdAreaRefNode, pArea, 8);

/// Size 0x20.
typedef struct btlCutsceneCmdCamUnitBaseActionList_tag
{
    u8 unk0[24]; ///< 0x0
    s64 fnDestroy; ///< 0x18
} btlCutsceneCmdCamUnitBaseActionList;
SIZE_ASSERT(btlCutsceneCmdCamUnitBaseActionList, 32);
OFFSET_ASSERT(btlCutsceneCmdCamUnitBaseActionList, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUnitBaseActionList, fnDestroy, 24);

/// Size 0x20.
typedef struct btlCutsceneCmdCamUnitBasePointList_tag
{
    u8 unk0[24]; ///< 0x0
    s64 fnDestroy; ///< 0x18
} btlCutsceneCmdCamUnitBasePointList;
SIZE_ASSERT(btlCutsceneCmdCamUnitBasePointList, 32);
OFFSET_ASSERT(btlCutsceneCmdCamUnitBasePointList, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUnitBasePointList, fnDestroy, 24);
