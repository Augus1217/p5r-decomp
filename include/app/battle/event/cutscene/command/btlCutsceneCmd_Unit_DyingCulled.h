#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Unit_DyingCulled : public CutsceneCmd_Base
{
public:
    bool m_bCulled; ///< 0x58
    u8 m_unk59[7]; ///< 0x59
    gfw::ObjectList<> m_listBefore; ///< 0x60

    virtual ~CutsceneCmd_Unit_DyingCulled();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_DyingCulled();
    void RunWithList(gfw::PointerList<gfw::SmartPointer<btl::Action> > const*a0, char a1);
    void GetProcessUnitDying(btl::event::CutsceneCmdPackage *a0, btlCutsceneUnitDyingActionList *a1, s32 a2);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_bCulled, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_unk59, 89);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_DyingCulled, m_listBefore, 96);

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
