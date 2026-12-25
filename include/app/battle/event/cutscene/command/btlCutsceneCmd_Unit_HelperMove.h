#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Helper.h"

namespace btl { namespace event { 
/// Size 0xB0.
class CutsceneCmd_Unit_HelperMove : public CutsceneCmd_Unit_Helper
{
public:
    u8 m_unka9[3]; ///< 0xA9
    u32 m_nHelperIDGoal; ///< 0xAC

    virtual ~CutsceneCmd_Unit_HelperMove();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    CutsceneCmd_Unit_HelperMove();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_HelperMove, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_HelperMove, m_unka9, 169);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_HelperMove, m_nHelperIDGoal, 172);

extern "C" {
extern const char *btlCutsceneCmdUnitPlaneExVtblRef HIDDEN;
}
