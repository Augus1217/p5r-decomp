#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam.h"

namespace btl { namespace event { 
/// Size 0xB0.
class alignas(16) CutsceneCmd_Cam_goto : public CutsceneCmd_Cam
{
public:
    s32 m_interpolationType; ///< 0xA0

    virtual ~CutsceneCmd_Cam_goto();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    CutsceneCmd_Cam_goto();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_goto, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_interpolationType, 160);

extern "C" {
extern const char *btlCutsceneCmdCamLookAtBlendVtblPtr HIDDEN;
}
