#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

namespace btl { namespace event { 
/// Size 0x98.
class CutsceneCmd_Unit_homePos : public CutsceneCmd_Base
{
public:
    gfw::ObjectList<gfw::Point3> m_listBefore; ///< 0x58
    gfw::ObjectList<gfw::Quat> m_listQuat; ///< 0x78

    virtual ~CutsceneCmd_Unit_homePos();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_homePos();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_homePos, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, m_listBefore, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, m_listQuat, 120);

extern "C" {
extern const char *btlCutsceneCmdEplCharUnitData HIDDEN;
}
