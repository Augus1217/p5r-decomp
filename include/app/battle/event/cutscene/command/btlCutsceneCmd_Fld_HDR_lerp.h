#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x90.
class CutsceneCmd_Fld_HDR_lerp
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    f32 m_fTime; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    u8 m_Flags; ///< 0x24
    u8 m_Options; ///< 0x25
    u8 m_unk26[58]; ///< 0x26
    f32 m_fBase; ///< 0x60
    f32 m_fFrom; ///< 0x64
    s32 m_Start; ///< 0x68
    u8 m_unk6c[4]; ///< 0x6C
    f32 m_fValue; ///< 0x70
    f32 m_fTo; ///< 0x74
    s32 m_End; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C
    u8 m_Enable; ///< 0x80
    u8 m_unk81[15]; ///< 0x81

    virtual ~CutsceneCmd_Fld_HDR_lerp();
    virtual void Read(void *&a0, btl::event::CutsceneDataHeader const*a3);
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
    CutsceneCmd_Fld_HDR_lerp();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_fTime, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_Options, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_unk26, 38);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_fBase, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_fFrom, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_Start, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_unk6c, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_fValue, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_fTo, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_End, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_unk7c, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_Enable, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_unk81, 129);

extern "C" {
extern const char *btlCutsceneCmdFldHdrIData HIDDEN;
}
