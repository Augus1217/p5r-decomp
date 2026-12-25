#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Cam_fovy : public CutsceneCmd_Base
{
public:
    f32 m_fFovy; ///< 0x58
    f32 m_fFovyBefore; ///< 0x5C
    s32 m_interpolationType; ///< 0x60

    virtual ~CutsceneCmd_Cam_fovy();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Cam_fovy();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_fovy, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_fovy, m_fFovy, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_fovy, m_fFovyBefore, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_fovy, m_interpolationType, 96);

extern "C" {
extern const char *btlCutsceneCmdCamFovyVtblPtr HIDDEN;
}
