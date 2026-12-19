#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

namespace btl { namespace event { 
/// Size 0xB0.
class CutsceneCmd_Unit_AnimEx : public CutsceneCmd_Unit_Anim
{
public:
    u8 pad_a6[2]; ///< 0xA6
    s32 m_Index; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC

    virtual ~CutsceneCmd_Unit_AnimEx();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_AnimEx();
    void Run(btl::event::CutsceneCmdPackage *a0);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_AnimEx, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_AnimEx, m_Index, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_AnimEx, m_unkac, 172);

extern "C" {
extern const char *btlCutsceneCmdFldHdrLerpVtblRef HIDDEN;
}
