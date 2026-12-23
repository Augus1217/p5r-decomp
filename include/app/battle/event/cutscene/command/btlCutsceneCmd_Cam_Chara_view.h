#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0xE0.
class CutsceneCmd_Cam_Chara_view : public CutsceneCmd_Cam_Chara
{
public:
    u8 m_unkd1[3]; ///< 0xD1
    f32 m_fRotGoal; ///< 0xD4

    virtual ~CutsceneCmd_Cam_Chara_view();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual f32 Reset();
    CutsceneCmd_Cam_Chara_view();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, 224);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_unkd1, 209);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_fRotGoal, 212);

extern "C" {
extern const char *btlCutsceneCmdUnitCylinderData HIDDEN;
}
