#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0xD0.
class CutsceneCmd_EPL_Char
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Type; ///< 0x10
    u8 m_unk14[68]; ///< 0x14
    s64 m_Handle; ///< 0x58
    s64 m_pBuffer; ///< 0x60
    s64 m_pNode; ///< 0x68
    s64 m_pNext; ///< 0x70
    s64 m_pPrev; ///< 0x78
    s16 m_Flags; ///< 0x80
    s8 m_bVisible; ///< 0x82
    u8 m_unk83[5]; ///< 0x83
    s64 m_pObject; ///< 0x88
    s64 m_pTarget; ///< 0x90
    s64 m_pSource; ///< 0x98
    s64 m_pOwner; ///< 0xA0
    s8 m_bReady; ///< 0xA8
    u8 m_unka9[23]; ///< 0xA9
    s64 m_Scale; ///< 0xC0
    u8 m_unkc8[8]; ///< 0xC8

    virtual ~CutsceneCmd_EPL_Char();
    virtual void Read(btl::event::CutsceneDataHeader *a0);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(f32 a0);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    virtual void EntryEffect();
    CutsceneCmd_EPL_Char();
    void DestroyBase();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_Char, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_Type, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_Handle, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_pBuffer, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_pNode, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_pNext, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_pPrev, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_Flags, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_bVisible, 130);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_unk83, 131);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_pObject, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_pTarget, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_pSource, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_pOwner, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_bReady, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_unka9, 169);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_Scale, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char, m_unkc8, 200);

/// Size 0x10.
typedef struct btlCutsceneEplEffectLink_tag
{
    u8 header[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlCutsceneEplEffectLink;
SIZE_ASSERT(btlCutsceneEplEffectLink, 16);
OFFSET_ASSERT(btlCutsceneEplEffectLink, header, 0);
OFFSET_ASSERT(btlCutsceneEplEffectLink, pNext, 8);

/// Size 0x10.
typedef struct btlCutsceneEplUnitLink_tag
{
    u8 header[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlCutsceneEplUnitLink;
SIZE_ASSERT(btlCutsceneEplUnitLink, 16);
OFFSET_ASSERT(btlCutsceneEplUnitLink, header, 0);
OFFSET_ASSERT(btlCutsceneEplUnitLink, pNext, 8);

/// Size 0xC8.
typedef struct btlCutsceneEpl_tag
{
    btlEplBody *pVtbl; ///< 0x0
    u8 headerA[28]; ///< 0x8
    u8 flagsA; ///< 0x24
    u8 flagsB; ///< 0x25
    u8 flagsC; ///< 0x26
    u8 bodyA[25]; ///< 0x27
    btlCutsceneEplUnitLink *pUnitLink; ///< 0x40
    s64 pArea; ///< 0x48
    u8 dataA[8]; ///< 0x50
    s64 pEplData; ///< 0x58
    u8 dataB[34]; ///< 0x60
    u8 bLoaded; ///< 0x82
    u8 bodyB[21]; ///< 0x83
    btlCutsceneEplEffectLink *pEffectLink; ///< 0x98
    s64 pEffect; ///< 0xA0
    u8 bInitialized; ///< 0xA8
    u8 unka9[7]; ///< 0xA9
    f32 offsetX; ///< 0xB0
    f32 offsetY; ///< 0xB4
    f32 offsetZ; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    f32 sizeScale; ///< 0xC0
    f32 resetValue; ///< 0xC4
} btlCutsceneEpl;
SIZE_ASSERT(btlCutsceneEpl, 200);
OFFSET_ASSERT(btlCutsceneEpl, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneEpl, headerA, 8);
OFFSET_ASSERT(btlCutsceneEpl, flagsA, 36);
OFFSET_ASSERT(btlCutsceneEpl, flagsB, 37);
OFFSET_ASSERT(btlCutsceneEpl, flagsC, 38);
OFFSET_ASSERT(btlCutsceneEpl, bodyA, 39);
OFFSET_ASSERT(btlCutsceneEpl, pUnitLink, 64);
OFFSET_ASSERT(btlCutsceneEpl, pArea, 72);
OFFSET_ASSERT(btlCutsceneEpl, dataA, 80);
OFFSET_ASSERT(btlCutsceneEpl, pEplData, 88);
OFFSET_ASSERT(btlCutsceneEpl, dataB, 96);
OFFSET_ASSERT(btlCutsceneEpl, bLoaded, 130);
OFFSET_ASSERT(btlCutsceneEpl, bodyB, 131);
OFFSET_ASSERT(btlCutsceneEpl, pEffectLink, 152);
OFFSET_ASSERT(btlCutsceneEpl, pEffect, 160);
OFFSET_ASSERT(btlCutsceneEpl, bInitialized, 168);
OFFSET_ASSERT(btlCutsceneEpl, unka9, 169);
OFFSET_ASSERT(btlCutsceneEpl, offsetX, 176);
OFFSET_ASSERT(btlCutsceneEpl, offsetY, 180);
OFFSET_ASSERT(btlCutsceneEpl, offsetZ, 184);
OFFSET_ASSERT(btlCutsceneEpl, unkbc, 188);
OFFSET_ASSERT(btlCutsceneEpl, sizeScale, 192);
OFFSET_ASSERT(btlCutsceneEpl, resetValue, 196);

/// Size 0x28.
typedef struct btlEplBody_tag
{
    u8 unk0[24]; ///< 0x0
    s64 update; ///< 0x18
    s64 isFinished; ///< 0x20
} btlEplBody;
SIZE_ASSERT(btlEplBody, 40);
OFFSET_ASSERT(btlEplBody, unk0, 0);
OFFSET_ASSERT(btlEplBody, update, 24);
OFFSET_ASSERT(btlEplBody, isFinished, 32);

extern "C" {
void btlCutsceneEplUpdate(btlCutsceneEpl *a0, btl::Package **a1);
s32 btlCutsceneEplGetUnitCenter(btlCutsceneEpl *a0, btl::event::CutsceneCmdPackage *a1, gfw::Node *a2);
}
