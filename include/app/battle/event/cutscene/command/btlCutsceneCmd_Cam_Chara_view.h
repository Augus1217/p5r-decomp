#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0xE0.
class CutsceneCmd_Cam_Chara_view : public CutsceneCmd_Cam_Chara
{
public:
    virtual ~CutsceneCmd_Cam_Chara_view();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual f32 Reset();
    CutsceneCmd_Cam_Chara_view();
    s64 Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, 224);

extern "C" {
extern const char *btlCutsceneCmdUnitCylinderData HIDDEN;
}
