#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

namespace btl { namespace event { 
/// Size 0xB0.
class CutsceneCmd_Unit_AnimEx : public CutsceneCmd_Unit_Anim
{
public:
    u8 m_unka6[2]; ///< 0xA6
    u32 m_nAnimIndex; ///< 0xA8

    virtual ~CutsceneCmd_Unit_AnimEx();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    CutsceneCmd_Unit_AnimEx();
    void Run(btl::event::CutsceneCmdPackage *a0);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_AnimEx, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_AnimEx, m_unka6, 166);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_AnimEx, m_nAnimIndex, 168);

extern "C" {
extern const char *btlCutsceneCmdFldHdrLerpVtblRef HIDDEN;
}
