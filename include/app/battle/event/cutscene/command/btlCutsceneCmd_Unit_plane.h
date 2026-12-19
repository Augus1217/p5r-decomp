#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_DOF.h"

namespace btl { namespace event { 
/// Size 0xA0.
class CutsceneCmd_Unit_plane : public CutsceneCmd_Base
{
public:
    u8 unk50[16]; ///< 0x50
    s64 m_pItems; ///< 0x60
    s32 m_Num; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    s64 m_pItemsTail; ///< 0x70
    s32 m_Slot; ///< 0x78
    u8 unk7c[8]; ///< 0x7C
    s32 m_Value; ///< 0x84
    s64 m_Scale; ///< 0x88
    s64 m_Kind; ///< 0x90
    f32 m_Speed; ///< 0x98
    u8 m_Enabled; ///< 0x9C
    u8 unk9d[3]; ///< 0x9D

    virtual ~CutsceneCmd_Unit_plane();
    virtual bool IsReady();
    virtual s64 AfterRun(btl::event::CutsceneCmdPackage *a0);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_plane();
    void Read(void **a0, btl::event::CutsceneDataHeader const*a1);
    void Load();
    void Run(btl::event::CutsceneCmdPackage *package, f32 a3);
    s64 RunStandstill(btl::event::CutsceneCmdPackage *a0);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_plane, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane, unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane, m_pItems, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane, m_Num, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane, unk6c, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane, m_pItemsTail, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane, m_Slot, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane, unk7c, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane, m_Value, 132);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane, m_Scale, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane, m_Kind, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane, m_Speed, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane, m_Enabled, 156);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane, unk9d, 157);

/// Size 0x8.
typedef struct btlCutsceneCmdEnvBrightDataHeader_tag
{
    _F0855C99630D73C444EE8FFB262EB1AC header; ///< 0x0
    u8 unk4[4]; ///< 0x4
} btlCutsceneCmdEnvBrightDataHeader;
SIZE_ASSERT(btlCutsceneCmdEnvBrightDataHeader, 8);
OFFSET_ASSERT(btlCutsceneCmdEnvBrightDataHeader, header, 0);
OFFSET_ASSERT(btlCutsceneCmdEnvBrightDataHeader, unk4, 4);

/// Size 0xC4.
typedef struct btlCutsceneCmdEnvBrightStandstillArg_tag
{
    u8 unk0[192]; ///< 0x0
    f32 brightOffset; ///< 0xC0
} btlCutsceneCmdEnvBrightStandstillArg;
SIZE_ASSERT(btlCutsceneCmdEnvBrightStandstillArg, 196);
OFFSET_ASSERT(btlCutsceneCmdEnvBrightStandstillArg, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdEnvBrightStandstillArg, brightOffset, 192);

extern "C" {
extern const char *btlCutsceneCmdEnvBrightImmediateData HIDDEN;
}
