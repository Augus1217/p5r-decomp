#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

namespace btl { namespace event { 
/// Size 0x90.
class CutsceneCmd_Unit_rotPos : public CutsceneCmd_Base
{
public:
    u8 m_unk58[8]; ///< 0x58
    gfw::Vec3 m_vTarget; ///< 0x60
    gfw::ObjectList<gfw::Quat> m_listQuat; ///< 0x70

    virtual ~CutsceneCmd_Unit_rotPos();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_rotPos();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_unk58, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_vTarget, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_listQuat, 112);

extern "C" {
extern const char *btlCutsceneCmdEplCharHelperVtblBase HIDDEN;
}
