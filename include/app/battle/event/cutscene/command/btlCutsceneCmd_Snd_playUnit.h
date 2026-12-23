#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Snd_playUnit : public CutsceneCmd_Base
{
public:
    s32 m_SoundId; ///< 0x58

    virtual ~CutsceneCmd_Snd_playUnit();
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    CutsceneCmd_Snd_playUnit();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Snd_playUnit, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playUnit, m_SoundId, 88);

extern "C" {
extern const char *btlCutsceneCmdCamOverviewVtblRef HIDDEN;
}
