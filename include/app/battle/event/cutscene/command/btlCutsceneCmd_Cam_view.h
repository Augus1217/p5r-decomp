#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x10.
class CutsceneCmd_Cam_view
{
public:
    u8 m_unk20[4]; ///< 0x8
    u8 m_Flags; ///< 0xC
    u8 m_unk25[3]; ///< 0xD

    virtual ~CutsceneCmd_Cam_view();
    virtual s64 Read();
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual u64 *Run(btl::event::CutsceneCmdPackage *a0);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Cam_view();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_view, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_view, m_unk20, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_view, m_Flags, 12);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_view, m_unk25, 13);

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
