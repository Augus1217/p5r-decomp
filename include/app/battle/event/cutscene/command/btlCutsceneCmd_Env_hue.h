#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Env_hue
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s32 m_Time; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    s8 m_Flags; ///< 0x24
    u8 m_unk25[51]; ///< 0x25
    f32 m_fTime; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    s8 m_Enable; ///< 0x60
    u8 m_unk61[7]; ///< 0x61

    virtual ~CutsceneCmd_Env_hue();
    virtual void Read(void **a0, btl::event::CutsceneDataHeader const*a1);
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
    CutsceneCmd_Env_hue();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_hue, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hue, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hue, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hue, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hue, m_Time, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hue, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hue, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hue, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hue, m_fTime, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hue, m_unk5c, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hue, m_Enable, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hue, m_unk61, 97);

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Env_hueImmediate
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s32 m_Time; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    s8 m_Flags; ///< 0x24
    u8 m_unk25[55]; ///< 0x25
    s8 m_Target; ///< 0x5C
    u8 m_Hue; ///< 0x5D
    u8 m_Saturation; ///< 0x5E
    u8 m_Value; ///< 0x5F
    u8 m_Enable; ///< 0x60
    u8 m_Mode; ///< 0x61
    u8 m_unk62[6]; ///< 0x62

    virtual ~CutsceneCmd_Env_hueImmediate();
    virtual void Read(void *&a0, btl::event::CutsceneDataHeader const*a3);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual btlCutsceneCmdUnitDyingCulledThis *Run(btl::event::CutsceneCmdPackage *a0, float a3);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Env_hueImmediate();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_hueImmediate, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hueImmediate, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hueImmediate, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hueImmediate, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hueImmediate, m_Time, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hueImmediate, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hueImmediate, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hueImmediate, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hueImmediate, m_Target, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hueImmediate, m_Hue, 93);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hueImmediate, m_Saturation, 94);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hueImmediate, m_Value, 95);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hueImmediate, m_Enable, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hueImmediate, m_Mode, 97);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_hueImmediate, m_unk62, 98);

/// Size 0x68.
typedef struct btlCutsceneCmdUnitDyingCulledThis_tag
{
    u8 unk0[93]; ///< 0x0
    u8 isHidden; ///< 0x5D
    u8 isFaded; ///< 0x5E
    u8 isStopped; ///< 0x5F
    u8 isPaused; ///< 0x60
    u8 isSkipped; ///< 0x61
    u8 unk62[6]; ///< 0x62
} btlCutsceneCmdUnitDyingCulledThis;
SIZE_ASSERT(btlCutsceneCmdUnitDyingCulledThis, 104);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis, isHidden, 93);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis, isFaded, 94);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis, isStopped, 95);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis, isPaused, 96);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis, isSkipped, 97);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis, unk62, 98);

/// Size 0x4.
typedef struct btlCutsceneHeaderParamBlend_tag
{
    u8 unk0[2]; ///< 0x0
    s16 version; ///< 0x2
} btlCutsceneHeaderParamBlend;
SIZE_ASSERT(btlCutsceneHeaderParamBlend, 4);
OFFSET_ASSERT(btlCutsceneHeaderParamBlend, unk0, 0);
OFFSET_ASSERT(btlCutsceneHeaderParamBlend, version, 2);

extern "C" {
s64 btlCutsceneResetSlotPairWide(void *a0, s64 *a1);
}
