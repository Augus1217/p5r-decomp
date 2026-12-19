#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x70.
class CutsceneCmd_padRumble_S
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Type; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    f32 m_Strength; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    s8 m_Flags; ///< 0x24
    u8 m_unk25[55]; ///< 0x25
    s32 m_Duration; ///< 0x5C
    s32 m_Interval; ///< 0x60
    s32 m_RepeatNum; ///< 0x64
    u8 m_unk68[1]; ///< 0x68
    s8 m_IsActive; ///< 0x69
    u8 m_unk6a[6]; ///< 0x6A

    virtual ~CutsceneCmd_padRumble_S();
    virtual void Read(btl::event::CutsceneDataHeader *a0);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run();
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual void Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_padRumble_S();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_padRumble_S, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_S, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_S, m_Type, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_S, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_S, m_Strength, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_S, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_S, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_S, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_S, m_Duration, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_S, m_Interval, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_S, m_RepeatNum, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_S, m_unk68, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_S, m_IsActive, 105);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_S, m_unk6a, 106);

extern "C" {
extern const char *btlCutsceneCmdEnvClearColorData HIDDEN;
}
