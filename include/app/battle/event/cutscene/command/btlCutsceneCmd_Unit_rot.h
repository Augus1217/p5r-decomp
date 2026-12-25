#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Unit_rot : public CutsceneCmd_Base
{
public:
    gfw::ObjectList<gfw::Quat> m_listQuat; ///< 0x58
    f32 m_fRot; ///< 0x78

    virtual ~CutsceneCmd_Unit_rot();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_rot();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_rot, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_listQuat, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_fRot, 120);

extern "C" {
extern const char *btlCutsceneCmdUnitAreaYawVtblRef HIDDEN;
}
