#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x70.
class CutsceneCmd_Cam_shake : public CutsceneCmd_Base
{
public:
    s32 m_type; ///< 0x58
    f32 m_scale; ///< 0x5C
    f32 m_speed; ///< 0x60
    f32 m_fadeInTime; ///< 0x64
    f32 m_fadeOutTime; ///< 0x68

    virtual ~CutsceneCmd_Cam_shake();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Cam_shake();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_shake, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_shake, m_type, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_shake, m_scale, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_shake, m_speed, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_shake, m_fadeInTime, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_shake, m_fadeOutTime, 104);

extern "C" {
extern const char *btlCutsceneCmdCamShakeVtblRef HIDDEN;
}
