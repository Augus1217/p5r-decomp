#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

namespace btl { namespace event { 
/// Size 0x78.
class CutsceneCmd_Unit_rotCam : public CutsceneCmd_Base
{
public:
    gfw::ObjectList<gfw::Quat> m_listQuat; ///< 0x58

    virtual ~CutsceneCmd_Unit_rotCam();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_rotCam();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_rotCam, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotCam, m_listQuat, 88);

extern "C" {
extern const char *gameCutsceneCmdCamLookLabel HIDDEN;
}
