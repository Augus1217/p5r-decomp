#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Env_preset : public CutsceneCmd_Base
{
public:
    s32 m_Link; ///< 0x58
    u8 m_Enable; ///< 0x5C

    virtual ~CutsceneCmd_Env_preset();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual bool IsReady() const;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Env_preset();
    void Load();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_preset, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_preset, m_Link, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_preset, m_Enable, 92);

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
