#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x8.
class CutsceneCmd_Cam_fovy
{
public:
    virtual ~CutsceneCmd_Cam_fovy();
    virtual void Read(void **a0, btl::event::CutsceneDataHeader *a1);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *a0);
    virtual s64 CutsceneCmd_Base_Run();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Cam_fovy();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_fovy, 8);

extern "C" {
extern const char *btlCutsceneCmdCamFovyVtblPtr HIDDEN;
}
