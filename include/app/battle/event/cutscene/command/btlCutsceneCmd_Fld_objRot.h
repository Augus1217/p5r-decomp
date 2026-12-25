#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x70.
class CutsceneCmd_Fld_objRot : public CutsceneCmd_Base
{
public:
    s32 m_objectID; ///< 0x58
    f32 m_rotDeg; ///< 0x5C
    gfw::Quat m_quatBefore; ///< 0x60

    virtual ~CutsceneCmd_Fld_objRot();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Fld_objRot();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_objRot, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_objectID, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_rotDeg, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_quatBefore, 96);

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
