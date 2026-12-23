#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Unit_scale : public CutsceneCmd_Base
{
public:
    f32 m_fScale; ///< 0x58

    virtual ~CutsceneCmd_Unit_scale();
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_scale();
    void Read(void **a0);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_scale, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_scale, m_fScale, 88);

extern "C" {
extern const char *btlCutsceneCmdCamLookHelperData HIDDEN;
}
