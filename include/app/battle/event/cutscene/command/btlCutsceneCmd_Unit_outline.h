#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x78.
class CutsceneCmd_Unit_Outline
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Kind; ///< 0x10
    u8 m_unk14[16]; ///< 0x14
    s32 m_Flags; ///< 0x24
    u8 m_unk28[24]; ///< 0x28
    btlSmartPointerNode *m_pNode; ///< 0x40
    s64 m_pBuffer; ///< 0x48
    u8 m_unk50[8]; ///< 0x50
    s64 m_pVtbl; ///< 0x58
    s64 m_pNext; ///< 0x60
    s64 m_pPrev; ///< 0x68
    s32 m_RefCount; ///< 0x70
    u8 m_unk74[4]; ///< 0x74

    virtual ~CutsceneCmd_Unit_Outline();
    virtual s64 Read(void **a0, btl::event::CutsceneDataHeader *a1);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void vf15();
    CutsceneCmd_Unit_Outline();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_Outline, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_Kind, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_unk28, 40);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_pNode, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_pBuffer, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_pVtbl, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_pNext, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_pPrev, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_RefCount, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Outline, m_unk74, 116);
