#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_padRumble_L.h"

namespace btl { namespace event { 
/// Size 0x70.
class CutsceneCmd_padRumble_S : public CutsceneCmd_padRumble_L
{
public:
    bool m_bRumbleEnable; ///< 0x69

    virtual ~CutsceneCmd_padRumble_S();
    CutsceneCmd_padRumble_S();
    void Run();
    void Reset();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_padRumble_S, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_S, m_bRumbleEnable, 105);

extern "C" {
extern const char *btlCutsceneCmdEnvClearColorData HIDDEN;
}
