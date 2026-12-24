#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

namespace btl { namespace event { 
/// Size 0xA8.
class CutsceneCmd_Unit_homeMove : public CutsceneCmd_Base
{
public:
    gfw::ObjectList<gfw::Point3> m_listBefore; ///< 0x58
    gfw::ObjectList<gfw::Quat> m_listQuat; ///< 0x78
    f32 m_fMoveCMeter; ///< 0x98
    s32 m_animType; ///< 0x9C
    f32 m_fAnimSpeed; ///< 0xA0
    bool m_bReverse; ///< 0xA4

    virtual ~CutsceneCmd_Unit_homeMove();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_homeMove();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_listBefore, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_listQuat, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_fMoveCMeter, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_animType, 156);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_fAnimSpeed, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_bReverse, 164);

extern "C" {
extern const char *btlCutsceneCmdEnvBrightData HIDDEN;
}
