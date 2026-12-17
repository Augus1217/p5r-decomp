#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Unit_DyingCulled
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[16]; ///< 0x14
    u8 m_Flags; ///< 0x24
    u8 m_unk25[11]; ///< 0x25
    s64 m_unk30; ///< 0x30
    s64 m_unk38; ///< 0x38
    btlCutsceneUnitRotParam *m_unk40; ///< 0x40
    s64 m_unk48; ///< 0x48
    u8 m_unk50[8]; ///< 0x50
    u8 m_Active; ///< 0x58
    u8 m_unk59[7]; ///< 0x59
    btlCutsceneCmdUnitRotParam_t *m_pRotParam; ///< 0x60
    s64 m_pNext; ///< 0x68
    s64 m_pPrev; ///< 0x70
    s32 m_Num; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C

    virtual ~CutsceneCmd_Unit_DyingCulled();
    virtual void Read(void *&a1, btl::event::CutsceneDataHeader const*a1_);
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
    CutsceneCmd_Unit_DyingCulled();
    void RunWithList(gfw::PointerList<gfw::SmartPointer<btl::Action> > const*a0, char a1);
    void GetProcessUnitDying(btl::event::CutsceneCmdPackage *a0, btlCutsceneUnitDyingActionList *a1, int a2);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_unk30, 48);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_unk38, 56);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_unk40, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_unk48, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_Active, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_unk59, 89);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_pRotParam, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_pNext, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_pPrev, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_Num, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_unk7c, 124);

/// Size 0x20.
struct btlCutsceneCmdUnitDyingCulledLink_t
{
    u8 unk0[16]; ///< 0x0
    s64 pNode; ///< 0x10
    s64 pNext; ///< 0x18
};
SIZE_ASSERT(btlCutsceneCmdUnitDyingCulledLink_t, 32);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledLink_t, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledLink_t, pNode, 16);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledLink_t, pNext, 24);

/// Size 0x20.
typedef struct btlCutsceneCmdUnitDyingCulledNode_tag
{
    btlCutsceneCmdUnitDyingCulledLink_t *pLink; ///< 0x0
    s64 pHead; ///< 0x8
    s64 pList; ///< 0x10
    s32 count; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
} btlCutsceneCmdUnitDyingCulledNode;
SIZE_ASSERT(btlCutsceneCmdUnitDyingCulledNode, 32);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledNode, pLink, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledNode, pHead, 8);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledNode, pList, 16);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledNode, count, 24);

/// Size 0x20.
struct btlCutsceneCmdUnitRotParam_t
{
    u8 unk0[24]; ///< 0x0
    s64 pVtbl; ///< 0x18
};
SIZE_ASSERT(btlCutsceneCmdUnitRotParam_t, 32);
OFFSET_ASSERT(btlCutsceneCmdUnitRotParam_t, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitRotParam_t, pVtbl, 24);

/// Size 0x10.
typedef struct btlCutsceneUnitDyingSmartLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
} btlCutsceneUnitDyingSmartLink;
SIZE_ASSERT(btlCutsceneUnitDyingSmartLink, 16);
OFFSET_ASSERT(btlCutsceneUnitDyingSmartLink, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitDyingSmartLink, pNode, 8);

/// Size 0x10.
typedef struct btlCutsceneUnitRotParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlCutsceneUnitRotParam;
SIZE_ASSERT(btlCutsceneUnitRotParam, 16);
OFFSET_ASSERT(btlCutsceneUnitRotParam, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitRotParam, unk8, 8);
