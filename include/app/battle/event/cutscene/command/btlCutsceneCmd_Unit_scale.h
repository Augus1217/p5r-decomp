#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Unit_scale : public CutsceneCmd_Base
{
public:
    u8 m_unk50[8]; ///< 0x50
    f32 m_Factor; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C

    virtual ~CutsceneCmd_Unit_scale();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_scale();
    void Read(void **a0);
    void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_scale, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_scale, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_scale, m_Factor, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_scale, m_unk5c, 92);

extern "C" {
extern const char *btlCutsceneCmdCamLookHelperData HIDDEN;
}
