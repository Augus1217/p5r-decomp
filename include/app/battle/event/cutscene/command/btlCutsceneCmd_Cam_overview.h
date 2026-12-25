#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Cam_overview : public CutsceneCmd_Base
{
public:
    u8 m_unk58[8]; ///< 0x58
    gfw::Vec3 m_v3Pos; ///< 0x60
    gfw::Vec3 m_v3LookAt; ///< 0x70

    virtual ~CutsceneCmd_Cam_overview();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    CutsceneCmd_Cam_overview();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_overview, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_overview, m_unk58, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_overview, m_v3Pos, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_overview, m_v3LookAt, 112);

extern "C" {
extern const char *btlCutsceneCmdUnitAnimData HIDDEN;
}
