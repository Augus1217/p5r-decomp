#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0xC0.
class CutsceneCmd_Unit_move : public CutsceneCmd_Base
{
public:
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
    virtual s64 AfterRun(btl::event::CutsceneCmdPackage *a0);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_move();
    void Read(void **a0, btl::event::CutsceneDataHeader const*a1);
    void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_move, 192);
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

extern "C" {
extern const char *btlCutsceneCmdUnitPathVtbl HIDDEN;
}
