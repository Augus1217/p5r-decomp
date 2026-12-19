#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Env_clearColor
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s32 m_Mode; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    s8 m_Flags; ///< 0x24
    u8 m_unk25[51]; ///< 0x25
    s8 m_ColorR; ///< 0x58
    s8 m_ColorG; ///< 0x59
    s8 m_ColorB; ///< 0x5A
    s8 m_ColorA; ///< 0x5B
    u8 m_unk5c[4]; ///< 0x5C

    virtual ~CutsceneCmd_Env_clearColor();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual s64 Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Env_clearColor();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_clearColor, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_clearColor, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_clearColor, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_clearColor, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_clearColor, m_Mode, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_clearColor, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_clearColor, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_clearColor, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_clearColor, m_ColorR, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_clearColor, m_ColorG, 89);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_clearColor, m_ColorB, 90);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_clearColor, m_ColorA, 91);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_clearColor, m_unk5c, 92);

extern "C" {
extern const char *btlCutsceneCmdCamCharaLabel HIDDEN;
}
