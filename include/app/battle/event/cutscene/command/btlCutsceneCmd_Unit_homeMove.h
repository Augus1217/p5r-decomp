#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0xA8.
class CutsceneCmd_Unit_homeMove
{
public:
    u8 unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 unk14[4]; ///< 0x14
    f32 m_fTime; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    u8 m_Flags; ///< 0x24
    u8 unk25[11]; ///< 0x25
    s64 m_spNode; ///< 0x30
    s64 m_pLink; ///< 0x38
    s64 m_pNode; ///< 0x40
    s64 m_pOwner; ///< 0x48
    u8 unk50[8]; ///< 0x50
    s64 m_spTarget; ///< 0x58
    s64 m_pListHead; ///< 0x60
    s64 m_pListTail; ///< 0x68
    s32 m_Num; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s64 m_spEntry; ///< 0x78
    s64 m_pNext; ///< 0x80
    s64 m_pPrev; ///< 0x88
    s32 m_Count; ///< 0x90
    u8 unk94[4]; ///< 0x94
    f32 m_fSpeed; ///< 0x98
    s32 m_Mode; ///< 0x9C
    s32 m_fScale; ///< 0xA0
    u8 m_Enable; ///< 0xA4
    u8 unka5[3]; ///< 0xA5

    virtual ~CutsceneCmd_Unit_homeMove();
    virtual void Read(void *&a1, btl::event::CutsceneDataHeader const*a1_);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *a0);
    virtual s64 CutsceneCmd_Base_Run();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Unit_homeMove();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_fTime, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_spNode, 48);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_pLink, 56);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_pNode, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_pOwner, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_spTarget, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_pListHead, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_pListTail, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_Num, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, unk74, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_spEntry, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_pNext, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_pPrev, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_Count, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, unk94, 148);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_fSpeed, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_Mode, 156);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_fScale, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, m_Enable, 164);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homeMove, unka5, 165);
