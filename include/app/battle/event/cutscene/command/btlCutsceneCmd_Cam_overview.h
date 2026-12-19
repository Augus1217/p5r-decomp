#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Cam_overview
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Type; ///< 0x10
    u8 m_unk14[28]; ///< 0x14
    s64 m_pBase; ///< 0x30
    void *m_pAreaList; ///< 0x38
    btlCutsceneAreaLink *m_pAreaListTail; ///< 0x40
    s64 m_pAreaListBuffer; ///< 0x48
    u8 m_unk50[48]; ///< 0x50

    virtual ~CutsceneCmd_Cam_overview();
    virtual s64 Read(void **a0, btl::event::CutsceneDataHeader *a1);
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
    virtual void vf15();
    CutsceneCmd_Cam_overview();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_overview, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_overview, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_overview, m_Type, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_overview, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_overview, m_pBase, 48);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_overview, m_pAreaList, 56);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_overview, m_pAreaListTail, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_overview, m_pAreaListBuffer, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_overview, m_unk50, 80);

/// Size 0x10.
typedef struct btlCutsceneAreaLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlCutsceneAreaLink;
SIZE_ASSERT(btlCutsceneAreaLink, 16);
OFFSET_ASSERT(btlCutsceneAreaLink, unk0, 0);
OFFSET_ASSERT(btlCutsceneAreaLink, pNext, 8);

extern "C" {
extern const char *btlCutsceneCmdUnitAnimData HIDDEN;
}
