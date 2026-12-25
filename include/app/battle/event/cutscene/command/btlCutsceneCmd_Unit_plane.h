#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0xA0.
class alignas(16) CutsceneCmd_Unit_plane : public CutsceneCmd_Base
{
public:
    gfw::PointerList<> m_listResrc; ///< 0x58
    u8 m_unk78[8]; ///< 0x78
    gfw::Vec3 m_vDistance; ///< 0x80
    gfw::RGBAByte m_color; ///< 0x90
    f32 m_fScale; ///< 0x94

    virtual ~CutsceneCmd_Unit_plane();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual bool IsReady() const;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual void AfterCall(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_plane();
    void Load();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_plane, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane, m_listResrc, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane, m_unk78, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane, m_vDistance, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane, m_color, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane, m_fScale, 148);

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
