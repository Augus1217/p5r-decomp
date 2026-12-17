#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Unit_scale
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Type; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    f32 m_Scale; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    s8 m_Flags; ///< 0x24
    u8 m_unk25[27]; ///< 0x25
    btlSmartPointerNode *m_pNode; ///< 0x40
    s64 m_pBuffer; ///< 0x48
    u8 m_unk50[8]; ///< 0x50
    f32 m_Factor; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C

    virtual ~CutsceneCmd_Unit_scale();
    virtual void Read(void **a0);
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
    virtual void ReadBaseData();
    CutsceneCmd_Unit_scale();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_scale, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_scale, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_scale, m_Type, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_scale, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_scale, m_Scale, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_scale, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_scale, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_scale, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_scale, m_pNode, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_scale, m_pBuffer, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_scale, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_scale, m_Factor, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_scale, m_unk5c, 92);
