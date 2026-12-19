#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0xB0.
class CutsceneCmd_Cam_lookHelper
{
public:
    u8 m_BaseState[8]; ///< 0x8
    s32 m_CmdType; ///< 0x10
    u8 m_StartTime[16]; ///< 0x14
    u8 m_Flags; ///< 0x24
    u8 m_ExtraFlags[123]; ///< 0x25
    btl::event::CutsceneCmdPackage *m_pPackage; ///< 0xA0
    u8 m_MeshTarget[8]; ///< 0xA8

    virtual ~CutsceneCmd_Cam_lookHelper();
    virtual void Read(void **a0, btl::event::CutsceneDataHeader *a1);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Cam_lookHelper();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_lookHelper, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelper, m_BaseState, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelper, m_CmdType, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelper, m_StartTime, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelper, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelper, m_ExtraFlags, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelper, m_pPackage, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelper, m_MeshTarget, 168);

extern "C" {
s64 btlCutsceneGetNodeHelperMatrixThunk(void);
gfdNode *btlCutsceneGetNodeHelperMatrix(btlCutscenePackageResource *a0, gfw::Matrix4 *a1, u32 a2, s64 a3);
extern const char *btlCutsceneCmdCamMeshLookVtblPtr HIDDEN;
}
