#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Unit_state : public CutsceneCmd_Base
{
public:
    u8 m_bFadeStarted; ///< 0x58

    virtual ~CutsceneCmd_Unit_state();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_state();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_state, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_state, m_bFadeStarted, 88);

extern "C" {
extern const char *btlCutsceneCmdUnitStateVtblRef HIDDEN;
}
