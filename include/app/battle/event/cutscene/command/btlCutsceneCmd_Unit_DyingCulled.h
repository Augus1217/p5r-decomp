#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Unit_DyingCulled : public CutsceneCmd_Base
{
public:
    u8 m_unk50[8]; ///< 0x50
    u8 m_Active; ///< 0x58
    u8 m_unk59[7]; ///< 0x59
    btlCutsceneCmdUnitRotParam_t *m_pRotParam; ///< 0x60
    s64 m_pNext; ///< 0x68
    s64 m_pPrev; ///< 0x70
    s32 m_Num; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C

    virtual ~CutsceneCmd_Unit_DyingCulled();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_DyingCulled();
    void RunWithList(gfw::PointerList<gfw::SmartPointer<btl::Action> > const*a0, char a1);
    void GetProcessUnitDying(btl::event::CutsceneCmdPackage *a0, btlCutsceneUnitDyingActionList *a1, s32 a2);
    void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, 128);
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

extern "C" {
extern const char *gameCutsceneCmdUnitLabel HIDDEN;
}
