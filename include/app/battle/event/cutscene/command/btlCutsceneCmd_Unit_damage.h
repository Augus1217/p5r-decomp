#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0x20.
union CutsceneCmd_Unit_damage_A0_u
{
    u8 b[32]; ///< 0x0
    s32 w[8]; ///< 0x0
    s64 q[4]; ///< 0x0
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_damage_A0_u, 32);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_damage_A0_u, b, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_damage_A0_u, w, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_damage_A0_u, q, 0);

namespace btl { namespace event { 
/// Size 0xC8.
class CutsceneCmd_Unit_damage : public CutsceneCmd_Base
{
public:
    u8 m_unk50[8]; ///< 0x50
    gfw::ObjectList<>m_listBefore; ///< 0x58
    gfw::ObjectList<>m_listQuat; ///< 0x78
    f32 m_fAnimSpeed; ///< 0x98
    s32 m_nEfficacy; ///< 0x9C
    btl::event::CutsceneCmd_Unit_damage_A0_u m_spInvoke; ///< 0xA0
    u8 m_areaInvoke[1]; ///< 0xC0
    u8 m_Reserved[7]; ///< 0xC1

    virtual ~CutsceneCmd_Unit_damage();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    static s64 GetProcessUnitFromArea(btl::event::CutsceneCmdPackage const*a0, btl::event::Area const*a1, gfw::PointerList<gfw::SmartPointer<btl::Action> >*a2);
    CutsceneCmd_Unit_damage();
    void Run(btl::event::CutsceneCmdPackage *a0, f32 a3);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_damage, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_damage, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_damage, m_listBefore, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_damage, m_listQuat, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_damage, m_fAnimSpeed, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_damage, m_nEfficacy, 156);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_damage, m_spInvoke, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_damage, m_areaInvoke, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_damage, m_Reserved, 193);

extern "C" {
extern const char *btlCutsceneCmdUnitDamageData HIDDEN;
}
