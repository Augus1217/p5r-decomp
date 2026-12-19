#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0x98.
class CutsceneCmd_Env_correct : public CutsceneCmd_Base
{
public:
    u8 m_unk50[8]; ///< 0x50
    s64 m_ColorParams; ///< 0x58
    s64 m_Scale; ///< 0x60
    f32 m_Brightness; ///< 0x68
    f32 m_Contrast; ///< 0x6C
    f32 m_Saturation; ///< 0x70
    f32 m_Hue; ///< 0x74
    f32 m_Gain; ///< 0x78
    f32 m_Gamma; ///< 0x7C
    u8 m_unk80[8]; ///< 0x80
    f32 m_Duration; ///< 0x88
    f32 m_StartTime; ///< 0x8C
    s8 m_Enable; ///< 0x90
    s8 m_IsEnabled; ///< 0x91
    u8 m_unk92[6]; ///< 0x92

    virtual ~CutsceneCmd_Env_correct();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Env_correct();
    void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_correct, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_ColorParams, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_Scale, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_Brightness, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_Contrast, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_Saturation, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_Hue, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_Gain, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_Gamma, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_unk80, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_Duration, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_StartTime, 140);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_Enable, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_IsEnabled, 145);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_correct, m_unk92, 146);

extern "C" {
extern const char *btlCutsceneCmdCamCharaMoveData HIDDEN;
}
