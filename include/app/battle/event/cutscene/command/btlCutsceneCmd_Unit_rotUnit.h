#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x98.
class CutsceneCmd_Unit_rotUnit
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Type; ///< 0x10
    u8 m_unk14[16]; ///< 0x14
    s8 m_Flags; ///< 0x24
    u8 m_unk25[27]; ///< 0x25
    btlSmartPointerNode *m_pNode; ///< 0x40
    s64 m_pBuffer; ///< 0x48
    u8 m_unk50[8]; ///< 0x50
    s64 m_pOwner; ///< 0x58
    s64 m_Id; ///< 0x60
    btlSmartPointerNode *m_pLink; ///< 0x68
    u8 *m_pDst; ///< 0x70
    s64 m_listHead; ///< 0x78
    void *m_pNext; ///< 0x80
    btlBossActionListEntry **m_pHead; ///< 0x88
    s32 m_EntryNum; ///< 0x90
    u8 m_unk94[4]; ///< 0x94

    virtual ~CutsceneCmd_Unit_rotUnit();
    virtual void Read(void **a_pData, btl::event::CutsceneDataHeader *a_pHeader);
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
    CutsceneCmd_Unit_rotUnit();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_Type, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_pNode, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_pBuffer, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_pOwner, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_Id, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_pLink, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_pDst, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_listHead, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_pNext, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_pHead, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_EntryNum, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_unk94, 148);

/// Size 0x88.
typedef struct btlCutsceneAreaStateDtorView_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s64 pBase; ///< 0x30
    s64 pAllocator; ///< 0x38
    s64 pAllocNode; ///< 0x40
    s64 pRawBuf; ///< 0x48
    u8 unk50[8]; ///< 0x50
    s64 spArea; ///< 0x58
    s64 pAllocatorAlt; ///< 0x60
    s64 pNodeList; ///< 0x68
    s64 pTempBuf; ///< 0x70
    s64 unitList; ///< 0x78
    s64 listHead; ///< 0x80
} btlCutsceneAreaStateDtorView;
SIZE_ASSERT(btlCutsceneAreaStateDtorView, 136);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, unk8, 8);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, pBase, 48);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, pAllocator, 56);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, pAllocNode, 64);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, pRawBuf, 72);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, unk50, 80);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, spArea, 88);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, pAllocatorAlt, 96);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, pNodeList, 104);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, pTempBuf, 112);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, unitList, 120);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, listHead, 128);
