#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Fld_objVisible : public CutsceneCmd_Base
{
public:
    s32 m_objectID; ///< 0x58
    u8 m_visible; ///< 0x5C
    u8 m_visibleBefore; ///< 0x5D

    virtual ~CutsceneCmd_Fld_objVisible();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Fld_objVisible();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_objVisible, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objVisible, m_objectID, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objVisible, m_visible, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objVisible, m_visibleBefore, 93);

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
