#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Cam_rotZ : public CutsceneCmd_Base
{
public:
    f32 m_fRotZRad; ///< 0x58
    f32 m_fRotZBefore; ///< 0x5C
    s32 m_interpolationType; ///< 0x60

    virtual ~CutsceneCmd_Cam_rotZ();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual void AfterCall(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Cam_rotZ();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_rotZ, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_rotZ, m_fRotZRad, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_rotZ, m_fRotZBefore, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_rotZ, m_interpolationType, 96);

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
