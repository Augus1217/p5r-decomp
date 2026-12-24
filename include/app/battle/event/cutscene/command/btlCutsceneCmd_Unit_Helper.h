#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

namespace btl { namespace event { 
/// Size 0xB0.
class CutsceneCmd_Unit_Helper : public CutsceneCmd_Base
{
public:
    gfw::ObjectList<gfw::Point3> m_listBefore; ///< 0x58
    gfw::ObjectList<gfw::Quat> m_listQuat; ///< 0x78
    u32 m_nObjectID; ///< 0x98
    u32 m_nHelperID; ///< 0x9C
    f32 m_fRotYDeg; ///< 0xA0
    f32 m_unka4; ///< 0xA4
    bool m_bGetPos; ///< 0xA8

    virtual ~CutsceneCmd_Unit_Helper();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_Helper();
    s32 GetHelperMatrix(gfw::Matrix4 *a0, u32 a1, s64 a2);
    void SelectQuatAxis();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_Helper, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_listBefore, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_listQuat, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_nObjectID, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_nHelperID, 156);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_fRotYDeg, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_unka4, 164);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_bGetPos, 168);

extern "C" {
extern const char *btlCutsceneCmdUnitPlaneData HIDDEN;
}
