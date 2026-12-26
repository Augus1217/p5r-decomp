#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Env_clearColor : public CutsceneCmd_Base
{
public:
    gfw::RGBAByte m_color; ///< 0x58

    virtual ~CutsceneCmd_Env_clearColor();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Env_clearColor();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_clearColor, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_clearColor, m_color, 88);

extern "C" {
extern const char *btlCutsceneCmdCamCharaLabel HIDDEN;
}
