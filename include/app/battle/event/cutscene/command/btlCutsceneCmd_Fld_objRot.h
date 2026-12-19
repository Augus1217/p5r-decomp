#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0x70.
class CutsceneCmd_Fld_objRot : public CutsceneCmd_Base
{
public:
    f32 m_unk50; ///< 0x50
    s32 m_unk54; ///< 0x54
    s32 m_Index; ///< 0x58
    f32 m_Angle; ///< 0x5C
    f32 m_AxisW; ///< 0x60
    f32 m_AxisX; ///< 0x64
    f32 m_AxisY; ///< 0x68
    f32 m_AxisZ; ///< 0x6C

    virtual ~CutsceneCmd_Fld_objRot();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Fld_objRot();
    void Read(void **a0, btl::event::CutsceneDataHeader const*a1);
    appResrcUnit *Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_objRot, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_unk54, 84);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_Index, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_Angle, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_AxisW, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_AxisX, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_AxisY, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_AxisZ, 108);

/// Size 0x8.
typedef struct btlCutsceneUnitColorResetParam_tag
{
    btlCutsceneUnitColorResetResource *pResource; ///< 0x0
} btlCutsceneUnitColorResetParam;
SIZE_ASSERT(btlCutsceneUnitColorResetParam, 8);
OFFSET_ASSERT(btlCutsceneUnitColorResetParam, pResource, 0);

/// Size 0x286.
typedef struct btlCutsceneUnitColorResetResource_tag
{
    u8 unk0[644]; ///< 0x0
    s16 resourceId; ///< 0x284
} btlCutsceneUnitColorResetResource;
SIZE_ASSERT(btlCutsceneUnitColorResetResource, 646);
OFFSET_ASSERT(btlCutsceneUnitColorResetResource, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitColorResetResource, resourceId, 644);

/// Size 0x8.
typedef struct btlCutsceneUnitColorRunParam_tag
{
    btlCutsceneUnitColorRunResource *pResource; ///< 0x0
} btlCutsceneUnitColorRunParam;
SIZE_ASSERT(btlCutsceneUnitColorRunParam, 8);
OFFSET_ASSERT(btlCutsceneUnitColorRunParam, pResource, 0);

/// Size 0x286.
typedef struct btlCutsceneUnitColorRunResource_tag
{
    u8 unk0[644]; ///< 0x0
    s16 resourceId; ///< 0x284
} btlCutsceneUnitColorRunResource;
SIZE_ASSERT(btlCutsceneUnitColorRunResource, 646);
OFFSET_ASSERT(btlCutsceneUnitColorRunResource, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitColorRunResource, resourceId, 644);

extern "C" {
extern const char *btlCutsceneCmdUnitColorVtblRef HIDDEN;
}
