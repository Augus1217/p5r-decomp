#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

namespace btl { namespace event { 
/// Size 0xC8.
class CutsceneCmd_Unit_damage : public CutsceneCmd_Base
{
public:
    gfw::ObjectList<gfw::Point3> m_listBefore; ///< 0x58
    gfw::ObjectList<gfw::Quat> m_listQuat; ///< 0x78
    f32 m_fAnimSpeed; ///< 0x98
    s32 m_nEfficacy; ///< 0x9C
    gfw::SmartPointer<btl::Action> m_spInvoke; ///< 0xA0
    u8 m_areaInvoke; ///< 0xC0

    virtual ~CutsceneCmd_Unit_damage();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    static s64 GetProcessUnitFromArea(btl::event::CutsceneCmdPackage const*a0, btl::event::Area const*a1, gfw::PointerList<gfw::SmartPointer<btl::Action> >*a2);
    CutsceneCmd_Unit_damage();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_damage, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_damage, m_listBefore, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_damage, m_listQuat, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_damage, m_fAnimSpeed, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_damage, m_nEfficacy, 156);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_damage, m_spInvoke, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_damage, m_areaInvoke, 192);

extern "C" {
extern const char *btlCutsceneCmdUnitDamageData HIDDEN;
}
