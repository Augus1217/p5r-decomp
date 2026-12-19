#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0x98.
class CutsceneCmd_Unit_WeaponCulled : public CutsceneCmd_Base
{
public:
    u8 m_SavedList0[8]; ///< 0x50
    s64 m_List0; ///< 0x58
    s64 m_List0Head; ///< 0x60
    s64 m_List0Tail; ///< 0x68
    s32 m_List0Count; ///< 0x70
    u8 m_FlagsB[4]; ///< 0x74
    s64 m_List1; ///< 0x78
    s64 m_List1Head; ///< 0x80
    s64 m_List1Tail; ///< 0x88
    s32 m_List1Count; ///< 0x90
    u8 m_FlagsC[4]; ///< 0x94

    virtual ~CutsceneCmd_Unit_WeaponCulled();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_WeaponCulled();
    s64 Read(void **a0, btl::event::CutsceneDataHeader *a1);
    void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_WeaponCulled, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_WeaponCulled, m_SavedList0, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_WeaponCulled, m_List0, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_WeaponCulled, m_List0Head, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_WeaponCulled, m_List0Tail, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_WeaponCulled, m_List0Count, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_WeaponCulled, m_FlagsB, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_WeaponCulled, m_List1, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_WeaponCulled, m_List1Head, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_WeaponCulled, m_List1Tail, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_WeaponCulled, m_List1Count, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_WeaponCulled, m_FlagsC, 148);

extern "C" {
extern const char *btlCutsceneCmdUnitWeaponCulledData HIDDEN;
}
