#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

namespace btl { namespace event { 
/// Size 0xC0.
class alignas(16) CutsceneCmd_Unit_move : public CutsceneCmd_Base
{
public:
    u8 m_unk58[8]; ///< 0x58
    gfw::Vec3 m_v3Pos; ///< 0x60
    gfw::ObjectList<gfw::Point3> m_listBefore; ///< 0x70
    gfw::ObjectList<gfw::Quat> m_listQuat; ///< 0x90
    s32 m_animType; ///< 0xB0
    f32 m_fAnimSpeed; ///< 0xB4

    virtual ~CutsceneCmd_Unit_move();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_move();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_move, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_unk58, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_v3Pos, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_listBefore, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_listQuat, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_animType, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_fAnimSpeed, 180);

extern "C" {
extern const char *btlCutsceneCmdUnitPathVtbl HIDDEN;
}
