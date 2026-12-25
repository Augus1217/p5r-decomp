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
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_scale();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_scale, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_scale, m_fScale, 88);

extern "C" {
extern const char *btlCutsceneCmdCamLookHelperData HIDDEN;
}
