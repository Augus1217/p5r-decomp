#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Helper.h"

namespace btl { namespace event { 
/// Size 0xB0.
class CutsceneCmd_Unit_HelperMove : public CutsceneCmd_Unit_Helper
{
public:
    virtual ~CutsceneCmd_Unit_HelperMove();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    CutsceneCmd_Unit_HelperMove();
    void Read(void **a0, btl::event::CutsceneDataHeader const*a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_HelperMove, 176);

extern "C" {
extern const char *btlCutsceneCmdUnitPlaneExVtblRef HIDDEN;
}
