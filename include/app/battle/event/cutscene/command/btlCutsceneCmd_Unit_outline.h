#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0x78.
class CutsceneCmd_Unit_Outline : public CutsceneCmd_Base
{
public:
    u8 m_unk50[8]; ///< 0x50
    s64 m_pVtbl; ///< 0x58
    s64 m_pNext; ///< 0x60
    s64 m_pPrev; ///< 0x68
    s32 m_RefCount; ///< 0x70
    u8 m_unk74[4]; ///< 0x74

    virtual ~CutsceneCmd_Unit_Outline();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_Outline();
    s64 Read(void **a0, btl::event::CutsceneDataHeader *a1);
    void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_Outline, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_pVtbl, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_pNext, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_pPrev, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_RefCount, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_unk74, 116);

extern "C" {
extern const char *btlCutsceneCmdUnitAreaFlagVtblRef HIDDEN;
}
