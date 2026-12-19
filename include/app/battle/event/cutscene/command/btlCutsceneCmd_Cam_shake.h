#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x8.
class CutsceneCmd_Cam_shake
{
public:
    virtual ~CutsceneCmd_Cam_shake();
    virtual void Read(void *&a1, btl::event::CutsceneDataHeader const*a2);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *a0);
    virtual s64 CutsceneCmd_Base_Run();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void vf15();
    CutsceneCmd_Cam_shake();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_shake, 8);

extern "C" {
extern const char *btlCutsceneCmdCamShakeVtblRef HIDDEN;
}
