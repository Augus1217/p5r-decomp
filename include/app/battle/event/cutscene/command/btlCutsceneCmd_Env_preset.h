#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Env_preset
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s32 m_unk18; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    u8 m_Flags; ///< 0x24
    u8 m_unk25[51]; ///< 0x25
    s32 m_Link; ///< 0x58
    u8 m_Enable; ///< 0x5C
    u8 m_unk5d[3]; ///< 0x5D

    virtual ~CutsceneCmd_Env_preset();
    virtual void Read(void **a0, btl::event::CutsceneDataHeader const*a3);
    virtual void Load();
    virtual s64 IsReady() const;
    virtual s64 OnLoad();
    virtual btl::event::CutsceneCmd_Unit_homePosThisView *Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 OnUpdate();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsBusy(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char Update(f32 a0);
    virtual s64 AfterCall_14();
    virtual void vf15();
    CutsceneCmd_Env_preset();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_preset, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_preset, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_preset, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_preset, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_preset, m_unk18, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_preset, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_preset, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_preset, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_preset, m_Link, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_preset, m_Enable, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_preset, m_unk5d, 93);

namespace btl { namespace event { 
/// Size 0x28.
struct CutsceneCmd_Unit_homePosPackage
{
    u8 unk0[24]; ///< 0x0
    s64 m_pNode; ///< 0x18
    s64 m_pSlot; ///< 0x20
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_homePosPackage, 40);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePosPackage, unk0, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePosPackage, m_pNode, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePosPackage, m_pSlot, 32);

namespace btl { namespace event { 
/// Size 0x60.
struct CutsceneCmd_Unit_homePosThisView
{
    u8 unk0[24]; ///< 0x0
    s32 m_ViewId; ///< 0x18
    u8 unk1c[60]; ///< 0x1C
    s32 m_ViewMode; ///< 0x58
    u8 m_Enabled; ///< 0x5C
    u8 unk5d[3]; ///< 0x5D
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_homePosThisView, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePosThisView, unk0, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePosThisView, m_ViewId, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePosThisView, unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePosThisView, m_ViewMode, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePosThisView, m_Enabled, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePosThisView, unk5d, 93);
