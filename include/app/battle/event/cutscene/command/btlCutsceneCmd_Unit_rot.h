#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Unit_rot
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Type; ///< 0x10
    u8 m_unk14[16]; ///< 0x14
    s8 m_Flags; ///< 0x24
    u8 m_unk25[11]; ///< 0x25
    s64 m_SmartPtr; ///< 0x30
    gameSupportMsgAllocator *m_pAllocator; ///< 0x38
    btlSmartPointerNode *m_pNode; ///< 0x40
    void *m_pBuffer; ///< 0x48
    u8 m_unk50[8]; ///< 0x50
    s64 m_listHead; ///< 0x58
    void *m_pNext; ///< 0x60
    btlBossActionListEntry **m_pHead; ///< 0x68
    s32 m_EntryNum; ///< 0x70
    u8 m_unk74[4]; ///< 0x74
    f32 m_RotDeg; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C

    virtual ~CutsceneCmd_Unit_rot();
    virtual void Read(void **a0, btl::event::CutsceneDataHeader *a1);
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
    CutsceneCmd_Unit_rot();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_rot, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_Type, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_SmartPtr, 48);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_pAllocator, 56);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_pNode, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_pBuffer, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_listHead, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_pNext, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_pHead, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_EntryNum, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_unk74, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_RotDeg, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rot, m_unk7c, 124);
