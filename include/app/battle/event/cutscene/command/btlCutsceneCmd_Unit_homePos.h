#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x98.
class CutsceneCmd_Unit_homePos
{
public:
    s64 m_pPackage; ///< 0x8
    s32 m_Mode; ///< 0x10
    u8 unk14[16]; ///< 0x14
    u8 m_Flags; ///< 0x24
    u8 unk25[11]; ///< 0x25
    s64 m_Area; ///< 0x30
    s64 m_pUnitEntry; ///< 0x38
    btlCutsceneCmdEplCharunitAreaLink *m_pAreaArg; ///< 0x40
    s64 m_AreaId; ///< 0x48
    const char *m_pName; ///< 0x50
    s64 m_SourceList; ///< 0x58
    s64 m_pSourceHead; ///< 0x60
    s64 m_pSourceTail; ///< 0x68
    s32 m_SourceCount; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s64 m_TargetList; ///< 0x78
    s64 m_pTargetHead; ///< 0x80
    s64 m_pTargetTail; ///< 0x88
    s32 m_TargetCount; ///< 0x90
    u8 unk94[4]; ///< 0x94

    virtual ~CutsceneCmd_Unit_homePos();
    virtual s64 Read(void **a0, btl::event::CutsceneDataHeader *a1);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Unit_homePos();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_homePos, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, m_pPackage, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, m_Mode, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, m_Area, 48);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, m_pUnitEntry, 56);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, m_pAreaArg, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, m_AreaId, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, m_pName, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, m_SourceList, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, m_pSourceHead, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, m_pSourceTail, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, m_SourceCount, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, unk74, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, m_TargetList, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, m_pTargetHead, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, m_pTargetTail, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, m_TargetCount, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_homePos, unk94, 148);

/// Size 0x10.
typedef struct btlCutsceneCmdEplCharunitAreaLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlCutsceneCmdEplCharunitAreaLink;
SIZE_ASSERT(btlCutsceneCmdEplCharunitAreaLink, 16);
OFFSET_ASSERT(btlCutsceneCmdEplCharunitAreaLink, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneCmdEplCharunitAreaLink, pNext, 8);

extern "C" {
extern const char *btlCutsceneCmdEplCharUnitData HIDDEN;
}
