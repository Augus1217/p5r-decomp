#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0xA8.
class CutsceneCmd_Unit_homeMove : public CutsceneCmd_Base
{
public:
    u8 unk50[8]; ///< 0x50
    s64 m_spTarget; ///< 0x58
    s64 m_pListHead; ///< 0x60
    s64 m_pListTail; ///< 0x68
    s32 m_Num; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s64 m_spEntry; ///< 0x78
    s64 m_pNext; ///< 0x80
    s64 m_pPrev; ///< 0x88
    s32 m_Count; ///< 0x90
    u8 unk94[4]; ///< 0x94
    f32 m_fSpeed; ///< 0x98
    s32 m_Mode; ///< 0x9C
    s32 m_fScale; ///< 0xA0
    u8 m_Enable; ///< 0xA4
    u8 unka5[3]; ///< 0xA5

    virtual ~CutsceneCmd_Unit_homeMove();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual s64 AfterRun(btl::event::CutsceneCmdPackage *a0);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_homeMove();
    void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_spTarget, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_pListHead, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_pListTail, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_Num, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, unk74, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_spEntry, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_pNext, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_pPrev, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_Count, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, unk94, 148);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_fSpeed, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_Mode, 156);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_fScale, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_Enable, 164);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, unka5, 165);

extern "C" {
extern const char *btlCutsceneCmdEnvBrightData HIDDEN;
}
