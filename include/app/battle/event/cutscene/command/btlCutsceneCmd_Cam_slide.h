#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam.h"

namespace btl { namespace event { 
/// Size 0xC0.
class alignas(16) CutsceneCmd_Cam_slide : public CutsceneCmd_Cam
{
public:
    f32 m_fSlideX; ///< 0xA0
    f32 m_fSlideY; ///< 0xA4
    f32 m_fSlideZ; ///< 0xA8
    f32 m_fBeforeRate; ///< 0xAC
    s32 m_interpolationType; ///< 0xB0

    virtual ~CutsceneCmd_Cam_slide();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Cam_slide();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_slide, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_fSlideX, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_fSlideY, 164);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_fSlideZ, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_fBeforeRate, 172);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_slide, m_interpolationType, 176);

extern "C" {
extern const char *btlCutsceneCmdFldAnimVtblRef HIDDEN;
}
