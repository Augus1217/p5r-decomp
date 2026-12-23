#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x78.
class CutsceneCmd_Unit_Outline : public CutsceneCmd_Base
{
public:
    gfw::ObjectList<> m_listBasis; ///< 0x58

    virtual ~CutsceneCmd_Unit_Outline();
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_Outline();
    s64 Read(void **a0, btl::event::CutsceneDataHeader *a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_Outline, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_listBasis, 88);

extern "C" {
extern const char *btlCutsceneCmdUnitAreaFlagVtblRef HIDDEN;
}
