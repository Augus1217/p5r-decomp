#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Fld_objVisible : public CutsceneCmd_Base
{
public:
    u8 m_unk50[8]; ///< 0x50
    s32 m_Index; ///< 0x58
    s8 m_IsVisible; ///< 0x5C
    s8 m_IsMeshVisible; ///< 0x5D
    u8 m_unk5e[2]; ///< 0x5E

    virtual ~CutsceneCmd_Fld_objVisible();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Fld_objVisible();
    void Read(void **a0, btl::event::CutsceneDataHeader const*a1);
    void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_objVisible, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objVisible, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objVisible, m_Index, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objVisible, m_IsVisible, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objVisible, m_IsMeshVisible, 93);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objVisible, m_unk5e, 94);

/// Size 0x8.
typedef struct btlCutsceneUnitFlagResetParam_tag
{
    btlCutsceneUnitFlagResetResource *pResource; ///< 0x0
} btlCutsceneUnitFlagResetParam;
SIZE_ASSERT(btlCutsceneUnitFlagResetParam, 8);
OFFSET_ASSERT(btlCutsceneUnitFlagResetParam, pResource, 0);

/// Size 0x286.
typedef struct btlCutsceneUnitFlagResetResource_tag
{
    u8 unk0[644]; ///< 0x0
    s16 resourceId; ///< 0x284
} btlCutsceneUnitFlagResetResource;
SIZE_ASSERT(btlCutsceneUnitFlagResetResource, 646);
OFFSET_ASSERT(btlCutsceneUnitFlagResetResource, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitFlagResetResource, resourceId, 644);

/// Size 0x8.
typedef struct btlCutsceneUnitFlagRunParam_tag
{
    btlCutsceneUnitFlagRunResource *pResource; ///< 0x0
} btlCutsceneUnitFlagRunParam;
SIZE_ASSERT(btlCutsceneUnitFlagRunParam, 8);
OFFSET_ASSERT(btlCutsceneUnitFlagRunParam, pResource, 0);

/// Size 0x286.
typedef struct btlCutsceneUnitFlagRunResource_tag
{
    u8 unk0[644]; ///< 0x0
    s16 resourceId; ///< 0x284
} btlCutsceneUnitFlagRunResource;
SIZE_ASSERT(btlCutsceneUnitFlagRunResource, 646);
OFFSET_ASSERT(btlCutsceneUnitFlagRunResource, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitFlagRunResource, resourceId, 644);

extern "C" {
extern const char *btlCutsceneCmdUnitFlagVtblRef HIDDEN;
}
