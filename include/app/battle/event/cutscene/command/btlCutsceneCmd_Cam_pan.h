#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0xB0.
class CutsceneCmd_Cam_pan
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_CmdType; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    f32 m_Duration; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    u8 m_Flags; ///< 0x24
    u8 m_Options; ///< 0x25
    u8 m_unk26[90]; ///< 0x26
    f32 m_EyeX; ///< 0x80
    f32 m_EyeY; ///< 0x84
    f32 m_EyeZ; ///< 0x88
    u8 m_unk8c[4]; ///< 0x8C
    f32 m_LookOffsetX; ///< 0x90
    f32 m_LookOffsetY; ///< 0x94
    f32 m_LookOffsetZ; ///< 0x98
    u8 m_unk9c[4]; ///< 0x9C
    f32 m_PanX; ///< 0xA0
    f32 m_PanY; ///< 0xA4
    s32 m_Mode; ///< 0xA8
    f32 m_Elapsed; ///< 0xAC

    virtual ~CutsceneCmd_Cam_pan();
    virtual void Read(void **a0, btl::event::CutsceneDataHeader *a1);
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
    virtual void vf15();
    CutsceneCmd_Cam_pan();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_pan, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_CmdType, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_Duration, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_Options, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_unk26, 38);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_EyeX, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_EyeY, 132);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_EyeZ, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_unk8c, 140);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_LookOffsetX, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_LookOffsetY, 148);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_LookOffsetZ, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_unk9c, 156);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_PanX, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_PanY, 164);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_Mode, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_Elapsed, 172);

/// Size 0x40.
typedef struct btlGuiDamageMatrix_tag
{
    f32 col0X; ///< 0x0
    f32 col0Y; ///< 0x4
    f32 col0Z; ///< 0x8
    f32 col0W; ///< 0xC
    f32 col1X; ///< 0x10
    f32 col1Y; ///< 0x14
    f32 col1Z; ///< 0x18
    f32 col1W; ///< 0x1C
    f32 col2X; ///< 0x20
    f32 col2Y; ///< 0x24
    f32 col2Z; ///< 0x28
    f32 col2W; ///< 0x2C
    f32 col3X; ///< 0x30
    f32 col3Y; ///< 0x34
    f32 col3Z; ///< 0x38
    f32 col3W; ///< 0x3C
} btlGuiDamageMatrix;
SIZE_ASSERT(btlGuiDamageMatrix, 64);
OFFSET_ASSERT(btlGuiDamageMatrix, col0X, 0);
OFFSET_ASSERT(btlGuiDamageMatrix, col0Y, 4);
OFFSET_ASSERT(btlGuiDamageMatrix, col0Z, 8);
OFFSET_ASSERT(btlGuiDamageMatrix, col0W, 12);
OFFSET_ASSERT(btlGuiDamageMatrix, col1X, 16);
OFFSET_ASSERT(btlGuiDamageMatrix, col1Y, 20);
OFFSET_ASSERT(btlGuiDamageMatrix, col1Z, 24);
OFFSET_ASSERT(btlGuiDamageMatrix, col1W, 28);
OFFSET_ASSERT(btlGuiDamageMatrix, col2X, 32);
OFFSET_ASSERT(btlGuiDamageMatrix, col2Y, 36);
OFFSET_ASSERT(btlGuiDamageMatrix, col2Z, 40);
OFFSET_ASSERT(btlGuiDamageMatrix, col2W, 44);
OFFSET_ASSERT(btlGuiDamageMatrix, col3X, 48);
OFFSET_ASSERT(btlGuiDamageMatrix, col3Y, 52);
OFFSET_ASSERT(btlGuiDamageMatrix, col3Z, 56);
OFFSET_ASSERT(btlGuiDamageMatrix, col3W, 60);

extern "C" {
void btlCutsceneMultiplyMatrix4(btlGuiDamageMatrix *a0, btlGuiDamageMatrix *a1, f32 *pResult);
extern const char *btlCutsceneCmdCamOrbitVtblRef HIDDEN;
}
