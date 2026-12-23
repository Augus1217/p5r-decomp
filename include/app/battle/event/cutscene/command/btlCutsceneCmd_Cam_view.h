#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x58.
class CutsceneCmd_Cam_view : public CutsceneCmd_Base
{
public:
    u8 m_unk50[8]; ///< 0x50

    virtual ~CutsceneCmd_Cam_view();
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Cam_view();
    void Read();
    u64 *Run(btl::event::CutsceneCmdPackage *a0);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_view, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_view, m_unk50, 80);

/// Size 0x100.
typedef struct btlCutsceneCmdCamViewState_tag
{
    u8 unk0[240]; ///< 0x0
    s64 scale; ///< 0xF0
    s32 mode; ///< 0xF8
    u8 pad_fc[4]; ///< 0xFC
} btlCutsceneCmdCamViewState;
SIZE_ASSERT(btlCutsceneCmdCamViewState, 256);
OFFSET_ASSERT(btlCutsceneCmdCamViewState, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamViewState, scale, 240);
OFFSET_ASSERT(btlCutsceneCmdCamViewState, mode, 248);

extern "C" {
extern const char *btlCutsceneCmdCamViewVtblRef HIDDEN;
}
