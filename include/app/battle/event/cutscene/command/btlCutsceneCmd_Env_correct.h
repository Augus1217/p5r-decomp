#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"

namespace btl { namespace event { 
/// Size 0x98.
class CutsceneCmd_Env_correct : public CutsceneCmd_Base
{
public:
    gfdPostEffectColorCorrectParams m_correct; ///< 0x58
    f32 m_fFadeInTime; ///< 0x88
    f32 m_fFadeOutTime; ///< 0x8C
    bool m_bDefaultEnable; ///< 0x90
    bool m_bDefaultEnableBefore; ///< 0x91

    virtual ~CutsceneCmd_Env_correct();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Env_correct();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_correct, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_correct, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_fFadeInTime, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_fFadeOutTime, 140);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_bDefaultEnable, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_bDefaultEnableBefore, 145);

extern "C" {
extern const char *btlCutsceneCmdCamCharaMoveData HIDDEN;
}
