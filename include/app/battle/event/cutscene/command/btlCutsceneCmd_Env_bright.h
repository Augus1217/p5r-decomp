#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Env_bright
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s32 m_Mode; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    s8 m_Flags; ///< 0x24
    u8 m_unk25[51]; ///< 0x25
    f32 m_Brightness; ///< 0x58
    s8 m_ColorR; ///< 0x5C
    s8 m_ColorG; ///< 0x5D
    s8 m_ColorB; ///< 0x5E
    s8 m_ColorA; ///< 0x5F
    s8 m_Enable; ///< 0x60
    u8 m_unk61[7]; ///< 0x61

    virtual ~CutsceneCmd_Env_bright();
    virtual void Read(void *&a0, btl::event::CutsceneDataHeader const*a3);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual s64 Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Env_bright();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_bright, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_Mode, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_Brightness, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_ColorR, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_ColorG, 93);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_ColorB, 94);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_ColorA, 95);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_Enable, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_bright, m_unk61, 97);

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Env_brightImmediate
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Type; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s32 m_Bright; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    u8 m_Flags; ///< 0x24
    u8 m_unk25[55]; ///< 0x25
    s8 m_ColorR; ///< 0x5C
    s8 m_ColorG; ///< 0x5D
    s8 m_ColorB; ///< 0x5E
    s8 m_ColorA; ///< 0x5F
    s8 m_bEnable; ///< 0x60
    u8 m_unk61[7]; ///< 0x61

    virtual ~CutsceneCmd_Env_brightImmediate();
    virtual s64 Read(void **a0, btl::event::CutsceneDataHeader const*a1);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual s64 Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Env_brightImmediate();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_brightImmediate, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_brightImmediate, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_brightImmediate, m_Type, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_brightImmediate, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_brightImmediate, m_Bright, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_brightImmediate, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_brightImmediate, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_brightImmediate, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_brightImmediate, m_ColorR, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_brightImmediate, m_ColorG, 93);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_brightImmediate, m_ColorB, 94);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_brightImmediate, m_ColorA, 95);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_brightImmediate, m_bEnable, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_brightImmediate, m_unk61, 97);

extern "C" {
s64 btlCutsceneResetSlotPair(void *a0, s64 *a1);
}
