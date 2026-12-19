#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Unit_rot : public CutsceneCmd_Base
{
public:
    u8 m_unk50[8]; ///< 0x50
    s64 m_listHead; ///< 0x58
    void *m_pNext; ///< 0x60
    btlBossActionListEntry **m_pHead; ///< 0x68
    s32 m_EntryNum; ///< 0x70
    u8 m_unk74[4]; ///< 0x74
    f32 m_RotDeg; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C

    virtual ~CutsceneCmd_Unit_rot();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_rot();
    void Read(void **a0, btl::event::CutsceneDataHeader *a1);
    void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_rot, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_listHead, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_pNext, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_pHead, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_EntryNum, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_unk74, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_RotDeg, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_unk7c, 124);

extern "C" {
extern const char *btlCutsceneCmdUnitAreaYawVtblRef HIDDEN;
}
