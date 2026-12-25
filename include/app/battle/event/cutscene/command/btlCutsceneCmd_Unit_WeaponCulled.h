#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x98.
class CutsceneCmd_Unit_WeaponCulled : public CutsceneCmd_Base
{
public:
    gfw::ObjectList<> m_listWeaponBefore; ///< 0x58
    gfw::ObjectList<> m_listGunBefore; ///< 0x78

    virtual ~CutsceneCmd_Unit_WeaponCulled();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_WeaponCulled();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_WeaponCulled, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_WeaponCulled, m_listWeaponBefore, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_WeaponCulled, m_listGunBefore, 120);

extern "C" {
extern const char *btlCutsceneCmdUnitWeaponCulledData HIDDEN;
}
