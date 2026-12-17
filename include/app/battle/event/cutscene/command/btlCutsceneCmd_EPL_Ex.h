#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0xC8.
class CutsceneCmd_EPL_Ex
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s32 m_Type; ///< 0x10
    u8 m_unk14[60]; ///< 0x14
    s64 m_Path; ///< 0x50
    s64 m_pBuffer; ///< 0x58
    s64 m_pOwner; ///< 0x60
    s64 m_pTarget; ///< 0x68
    s64 m_pObject; ///< 0x70
    s64 m_pHandle; ///< 0x78
    s64 m_Flags; ///< 0x80
    s32 m_Frames; ///< 0x88
    u8 m_unk8c[4]; ///< 0x8C
    s64 m_pNode; ///< 0x90
    s64 m_pNext; ///< 0x98
    s64 m_pPrev; ///< 0xA0
    s32 m_bVisible; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC
    s32 m_Text; ///< 0xB0
    s32 m_Index; ///< 0xB4
    s32 m_Count; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    f32 m_Time; ///< 0xC0
    f32 m_Speed; ///< 0xC4

    CutsceneCmd_EPL_Ex();
    ~CutsceneCmd_EPL_Ex();
    void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    static s64 Run(btl::event::CutsceneCmdPackage *a0, float a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_Ex, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_pVtable, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_Type, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_Path, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_pBuffer, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_pOwner, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_pTarget, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_pObject, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_pHandle, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_Flags, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_Frames, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_unk8c, 140);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_pNode, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_pNext, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_pPrev, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_bVisible, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_unkac, 172);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_Text, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_Index, 180);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_Count, 184);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_unkbc, 188);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_Time, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_Speed, 196);

/// Size 0xC8.
typedef struct btlCutsceneCmdExTarget_tag
{
    u8 unk0[36]; ///< 0x0
    u8 flags; ///< 0x24
    u8 unk25[93]; ///< 0x25
    u8 active; ///< 0x82
    u8 unk83[21]; ///< 0x83
    s64 pNode; ///< 0x98
    s64 pEffect; ///< 0xA0
    u8 enabled; ///< 0xA8
    u8 unka9[7]; ///< 0xA9
    s32 translateX; ///< 0xB0
    s32 translateY; ///< 0xB4
    s32 translateZ; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s32 index; ///< 0xC0
    f32 angle; ///< 0xC4
} btlCutsceneCmdExTarget;
SIZE_ASSERT(btlCutsceneCmdExTarget, 200);
OFFSET_ASSERT(btlCutsceneCmdExTarget, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdExTarget, flags, 36);
OFFSET_ASSERT(btlCutsceneCmdExTarget, unk25, 37);
OFFSET_ASSERT(btlCutsceneCmdExTarget, active, 130);
OFFSET_ASSERT(btlCutsceneCmdExTarget, unk83, 131);
OFFSET_ASSERT(btlCutsceneCmdExTarget, pNode, 152);
OFFSET_ASSERT(btlCutsceneCmdExTarget, pEffect, 160);
OFFSET_ASSERT(btlCutsceneCmdExTarget, enabled, 168);
OFFSET_ASSERT(btlCutsceneCmdExTarget, unka9, 169);
OFFSET_ASSERT(btlCutsceneCmdExTarget, translateX, 176);
OFFSET_ASSERT(btlCutsceneCmdExTarget, translateY, 180);
OFFSET_ASSERT(btlCutsceneCmdExTarget, translateZ, 184);
OFFSET_ASSERT(btlCutsceneCmdExTarget, unkbc, 188);
OFFSET_ASSERT(btlCutsceneCmdExTarget, index, 192);
OFFSET_ASSERT(btlCutsceneCmdExTarget, angle, 196);
