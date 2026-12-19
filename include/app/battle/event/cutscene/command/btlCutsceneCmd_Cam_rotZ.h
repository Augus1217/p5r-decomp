#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Cam_rotZ : public CutsceneCmd_Base
{
public:
    u8 m_unk50[24]; ///< 0x50

    virtual ~CutsceneCmd_Cam_rotZ();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Cam_rotZ();
    void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    void RunStandstill(btl::event::CutsceneCmdPackage *a0);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_rotZ, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_rotZ, m_unk50, 80);

/// Size 0x48.
typedef struct btlCutsceneCmdCamrotZList_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pHead; ///< 0x38
    s64 pSaved; ///< 0x40
} btlCutsceneCmdCamrotZList;
SIZE_ASSERT(btlCutsceneCmdCamrotZList, 72);
OFFSET_ASSERT(btlCutsceneCmdCamrotZList, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamrotZList, pHead, 56);
OFFSET_ASSERT(btlCutsceneCmdCamrotZList, pSaved, 64);

extern "C" {
extern const char *btlCutsceneCmdCamRotZData HIDDEN;
}
