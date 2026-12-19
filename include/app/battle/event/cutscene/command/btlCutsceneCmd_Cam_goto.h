#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0xB0.
class CutsceneCmd_Cam_goto
{
public:
    u8 m_BaseState[8]; ///< 0x8
    s32 m_CmdType; ///< 0x10
    u8 m_StartTime[4]; ///< 0x14
    f32 m_Duration; ///< 0x18
    u8 m_EndTime[8]; ///< 0x1C
    u8 m_Flags; ///< 0x24
    u8 m_ExtraFlags[59]; ///< 0x25
    f32 m_EyeX; ///< 0x60
    f32 m_EyeY; ///< 0x64
    f32 m_EyeZ; ///< 0x68
    u8 m_EyeW[12]; ///< 0x6C
    f32 m_TargetZ; ///< 0x78
    s32 m_TargetW; ///< 0x7C
    f32 m_StartEyeX; ///< 0x80
    f32 m_StartEyeY; ///< 0x84
    f32 m_StartEyeZ; ///< 0x88
    u8 m_StartEyeW[4]; ///< 0x8C
    f32 m_StartOffsetX; ///< 0x90
    f32 m_StartOffsetY; ///< 0x94
    f32 m_StartOffsetZ; ///< 0x98
    u8 m_StartOffsetW[4]; ///< 0x9C
    s32 m_EaseType; ///< 0xA0
    u8 m_EaseParam[12]; ///< 0xA4

    virtual ~CutsceneCmd_Cam_goto();
    virtual s64 Read(void **a0, btl::event::CutsceneDataHeader *a3);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *a0);
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Cam_goto();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_goto, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_BaseState, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_CmdType, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_StartTime, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_Duration, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_EndTime, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_ExtraFlags, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_EyeX, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_EyeY, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_EyeZ, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_EyeW, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_TargetZ, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_TargetW, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_StartEyeX, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_StartEyeY, 132);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_StartEyeZ, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_StartEyeW, 140);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_StartOffsetX, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_StartOffsetY, 148);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_StartOffsetZ, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_StartOffsetW, 156);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_EaseType, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_goto, m_EaseParam, 164);

extern "C" {
extern const char *btlCutsceneCmdCamLookAtBlendVtblPtr HIDDEN;
}
