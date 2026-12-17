#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"

namespace btl { namespace event { 
/// Size 0x10.
struct CutsceneCmd_EPL_Char_helper_fields_38_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_Char_helper_fields_38_t, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_helper_fields_38_t, unk0, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_helper_fields_38_t, unk8, 8);

namespace btl { namespace event { 
/// Size 0xE8.
class CutsceneCmd_Unit_rotPos
{
public:
    void *m_pPackage; ///< 0x8
    s32 m_Type; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    f32 m_Duration; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    s8 m_Flags; ///< 0x24
    s8 m_Ctrl; ///< 0x25
    u8 m_unk26[26]; ///< 0x26
    btl::event::CutsceneCmd_EPL_Char_helper_fields_38_t *m_pAreaQuery; ///< 0x40
    s64 m_pBuffer; ///< 0x48
    const char *m_pStr; ///< 0x50
    void *m_pBuf; ///< 0x58
    s32 m_PosX; ///< 0x60
    s32 m_PosZ; ///< 0x64
    s32 m_PosY; ///< 0x68
    u8 m_unk6c[4]; ///< 0x6C
    s64 m_listHead; ///< 0x70
    void *m_pNext; ///< 0x78
    u8 *m_pHead; ///< 0x80
    u8 m_unk88[8]; ///< 0x88
    s64 m_Handle; ///< 0x90
    btlCutsceneCmdEPLCharhelperAreaQuery *m_pQuery; ///< 0x98
    gfw::Effect *m_pEffect; ///< 0xA0
    s8 m_Mode; ///< 0xA8
    u8 m_unka9[7]; ///< 0xA9
    gfw::PointerList<>m_listEffect; ///< 0xB0
    s32 m_nHelperID; ///< 0xD0
    f32 m_fScale; ///< 0xD4
    f32 m_fRotDeg; ///< 0xD8
    u8 m_bEntryEffect; ///< 0xDC
    u8 unkdd[3]; ///< 0xDD
    u8 m_Active; ///< 0xE0
    u8 m_Visible; ///< 0xE1
    u8 m_Enabled; ///< 0xE2
    u8 unke3[5]; ///< 0xE3

    virtual ~CutsceneCmd_Unit_rotPos();
    virtual s64 Read(void **a0, btl::event::CutsceneDataHeader const*a1);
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
    CutsceneCmd_Unit_rotPos();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, 232);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_pPackage, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_Type, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_Duration, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_Ctrl, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_unk26, 38);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_pAreaQuery, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_pBuffer, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_pStr, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_pBuf, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_PosX, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_PosZ, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_PosY, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_unk6c, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_listHead, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_pNext, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_pHead, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_unk88, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_Handle, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_pQuery, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_pEffect, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_Mode, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_unka9, 169);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_listEffect, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_nHelperID, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_fScale, 212);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_fRotDeg, 216);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_bEntryEffect, 220);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, unkdd, 221);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_Active, 224);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_Visible, 225);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, m_Enabled, 226);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotPos, unke3, 227);

/// Size 0x10.
typedef struct btlCutsceneCmdEPLCharhelperAreaQuery_tag
{
    s64 pPrev; ///< 0x0
    s64 pLink; ///< 0x8
} btlCutsceneCmdEPLCharhelperAreaQuery;
SIZE_ASSERT(btlCutsceneCmdEPLCharhelperAreaQuery, 16);
OFFSET_ASSERT(btlCutsceneCmdEPLCharhelperAreaQuery, pPrev, 0);
OFFSET_ASSERT(btlCutsceneCmdEPLCharhelperAreaQuery, pLink, 8);
