#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0xC0.
class CutsceneCmd_Cam_slide
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Kind; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    f32 m_Duration; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    s8 m_Flags; ///< 0x24
    u8 m_unk25[91]; ///< 0x25
    f32 m_PosX; ///< 0x80
    f32 m_PosY; ///< 0x84
    f32 m_PosZ; ///< 0x88
    u8 m_unk8c[4]; ///< 0x8C
    f32 m_OffsetX; ///< 0x90
    f32 m_OffsetY; ///< 0x94
    f32 m_OffsetZ; ///< 0x98
    u8 m_unk9c[4]; ///< 0x9C
    f32 m_TargetX; ///< 0xA0
    f32 m_TargetY; ///< 0xA4
    f32 m_TargetZ; ///< 0xA8
    f32 m_Elapsed; ///< 0xAC
    s32 m_Mode; ///< 0xB0
    u8 m_unkb4[12]; ///< 0xB4

    virtual ~CutsceneCmd_Cam_slide();
    virtual void Read(void *&a1, btl::event::CutsceneDataHeader const*a2);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Cam_slide();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_slide, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_Kind, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_Duration, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_PosX, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_PosY, 132);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_PosZ, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_unk8c, 140);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_OffsetX, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_OffsetY, 148);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_OffsetZ, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_unk9c, 156);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_TargetX, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_TargetY, 164);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_TargetZ, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_Elapsed, 172);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_Mode, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_unkb4, 180);

extern "C" {
extern const char *btlCutsceneCmdFldAnimVtblRef HIDDEN;
}
