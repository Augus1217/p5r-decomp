#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Env_saturation
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s32 m_Time; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    s8 m_Flags; ///< 0x24
    u8 m_unk25[51]; ///< 0x25
    f32 m_fValue; ///< 0x58
    s8 m_Target; ///< 0x5C
    s8 m_Hue; ///< 0x5D
    s8 m_Saturation; ///< 0x5E
    s8 m_Value; ///< 0x5F
    s8 m_Enable; ///< 0x60
    u8 m_unk61[7]; ///< 0x61

    virtual ~CutsceneCmd_Env_saturation();
    virtual void Read(void *&a0, btl::event::CutsceneDataHeader const*a3);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual s64 Run(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Env_saturation();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_saturation, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_Time, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_fValue, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_Target, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_Hue, 93);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_Saturation, 94);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_Value, 95);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_Enable, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturation, m_unk61, 97);

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Env_saturationImmediate
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[72]; ///< 0x14
    s8 m_Target; ///< 0x5C
    s8 m_Hue; ///< 0x5D
    s8 m_Saturation; ///< 0x5E
    s8 m_Value; ///< 0x5F
    s8 m_Enable; ///< 0x60
    u8 m_unk61[7]; ///< 0x61

    virtual ~CutsceneCmd_Env_saturationImmediate();
    virtual void Read(void *&a0, btl::event::CutsceneDataHeader const*a3);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual s64 Run(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Env_saturationImmediate();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_saturationImmediate, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturationImmediate, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturationImmediate, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturationImmediate, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturationImmediate, m_Target, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturationImmediate, m_Hue, 93);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturationImmediate, m_Saturation, 94);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturationImmediate, m_Value, 95);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturationImmediate, m_Enable, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_saturationImmediate, m_unk61, 97);

/// Size 0x28.
typedef struct btlCutsceneCmdUnitCulledParam_tag
{
    u8 unk0[24]; ///< 0x0
    s32 frame; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    u8 flags; ///< 0x24
    u8 unk25[3]; ///< 0x25
} btlCutsceneCmdUnitCulledParam;
SIZE_ASSERT(btlCutsceneCmdUnitCulledParam, 40);
OFFSET_ASSERT(btlCutsceneCmdUnitCulledParam, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitCulledParam, frame, 24);
OFFSET_ASSERT(btlCutsceneCmdUnitCulledParam, unk1c, 28);
OFFSET_ASSERT(btlCutsceneCmdUnitCulledParam, flags, 36);
OFFSET_ASSERT(btlCutsceneCmdUnitCulledParam, unk25, 37);

/// Size 0x60.
typedef struct btlCutsceneResetFlags_tag
{
    u8 header[92]; ///< 0x0
    u8 bResetA; ///< 0x5C
    u8 bResetB; ///< 0x5D
    u8 unk5e[2]; ///< 0x5E
} btlCutsceneResetFlags;
SIZE_ASSERT(btlCutsceneResetFlags, 96);
OFFSET_ASSERT(btlCutsceneResetFlags, header, 0);
OFFSET_ASSERT(btlCutsceneResetFlags, bResetA, 92);
OFFSET_ASSERT(btlCutsceneResetFlags, bResetB, 93);
OFFSET_ASSERT(btlCutsceneResetFlags, unk5e, 94);

extern "C" {
btlCutsceneResetFlags *btlCutsceneResetSlotPairLarge(btlCutsceneResetFlags *result, btlCutscenePackageLists **a1);
}
