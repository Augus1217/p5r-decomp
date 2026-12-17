#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0xC0.
class CutsceneCmd_Unit_move
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_State; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    f32 m_Time; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    s8 m_Flags; ///< 0x24
    u8 m_unk25[11]; ///< 0x25
    s64 m_pVtbl; ///< 0x30
    gameSupportMsgAllocator *m_pAllocator; ///< 0x38
    btlSmartPointerNode *m_pNode; ///< 0x40
    void *m_pBuffer; ///< 0x48
    u8 m_unk50[16]; ///< 0x50
    f32 m_DestX; ///< 0x60
    f32 m_DestY; ///< 0x64
    f32 m_DestZ; ///< 0x68
    u8 m_unk6c[4]; ///< 0x6C
    s64 m_pActionList; ///< 0x70
    void *m_pHead; ///< 0x78
    btlCutscenePointItem **m_ppTail; ///< 0x80
    s32 m_Num; ///< 0x88
    u8 m_unk8c[4]; ///< 0x8C
    s64 m_pAnimList; ///< 0x90
    void *m_pEntryHead; ///< 0x98
    btlBossActionListEntry **m_ppEntryTail; ///< 0xA0
    s32 m_EntryNum; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC
    s32 m_Mode; ///< 0xB0
    f32 m_Speed; ///< 0xB4
    u8 m_unkb8[8]; ///< 0xB8

    virtual ~CutsceneCmd_Unit_move();
    virtual void Read(void **a0, btl::event::CutsceneDataHeader const*a1);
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
    CutsceneCmd_Unit_move();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_move, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_State, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_Time, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_pVtbl, 48);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_pAllocator, 56);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_pNode, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_pBuffer, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_DestX, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_DestY, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_DestZ, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_unk6c, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_pActionList, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_pHead, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_ppTail, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_Num, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_unk8c, 140);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_pAnimList, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_pEntryHead, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_ppEntryTail, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_EntryNum, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_unkac, 172);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_Mode, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_Speed, 180);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_move, m_unkb8, 184);

/// Size 0x20.
typedef struct btlCutscenePointItem_tag
{
    s64 pPrev; ///< 0x0
    s64 pNext; ///< 0x8
    s64 pUnit; ///< 0x10
    s32 index; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} btlCutscenePointItem;
SIZE_ASSERT(btlCutscenePointItem, 32);
OFFSET_ASSERT(btlCutscenePointItem, pPrev, 0);
OFFSET_ASSERT(btlCutscenePointItem, pNext, 8);
OFFSET_ASSERT(btlCutscenePointItem, pUnit, 16);
OFFSET_ASSERT(btlCutscenePointItem, index, 24);
OFFSET_ASSERT(btlCutscenePointItem, unk1c, 28);
