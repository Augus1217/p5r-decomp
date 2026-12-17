#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Ex
{
    s64 m_pVtable;
    u8 m_unk8[8];
    s32 m_Type;
    u8 m_unk14[60];
    s64 m_Path;
    s64 m_pBuffer;
    u8 m_unk60[16];
    s64 m_pObject;
    s64 m_pHandle;
    s64 m_Flags;
    s32 m_Frames;
    u8 m_unk8c[4];
    s64 m_pNode;
    s64 m_pNext;
    s64 m_pPrev;
    s32 m_bVisible;
    u8 m_unkac[4];
    s32 m_Text;
    s32 m_Index;
    s32 m_Count;
    u8 m_unkbc[12];
    ~CutsceneCmd_EPL_Ex();
    void Read(void*&a_pData, btl_event_CutsceneDataHeader const*a_pHeader);
    static s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_EPL_Ex();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Ex, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_pVtable, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_unk8, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_Type, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_unk14, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_Path, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_pBuffer, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_unk60, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_pObject, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_pHandle, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_Flags, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_Frames, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_unk8c, 140);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_pNode, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_pNext, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_pPrev, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_bVisible, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_unkac, 172);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_Text, 176);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_Index, 180);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_Count, 184);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex, m_unkbc, 188);

struct btlCutsceneCmdExTarget_tag
{
    u8 unk0[36];
    u8 flags;
    u8 unk25[93];
    u8 active;
    u8 unk83[21];
    s64 pNode;
    s64 pEffect;
    u8 enabled;
    u8 unka9[7];
    s32 translateX;
    s32 translateY;
    s32 translateZ;
    u8 unkbc[4];
    s32 index;
    f32 angle;
};
SIZE_ASSERT(btlCutsceneCmdExTarget_tag, 200);
OFFSET_ASSERT(btlCutsceneCmdExTarget_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdExTarget_tag, flags, 36);
OFFSET_ASSERT(btlCutsceneCmdExTarget_tag, unk25, 37);
OFFSET_ASSERT(btlCutsceneCmdExTarget_tag, active, 130);
OFFSET_ASSERT(btlCutsceneCmdExTarget_tag, unk83, 131);
OFFSET_ASSERT(btlCutsceneCmdExTarget_tag, pNode, 152);
OFFSET_ASSERT(btlCutsceneCmdExTarget_tag, pEffect, 160);
OFFSET_ASSERT(btlCutsceneCmdExTarget_tag, enabled, 168);
OFFSET_ASSERT(btlCutsceneCmdExTarget_tag, unka9, 169);
OFFSET_ASSERT(btlCutsceneCmdExTarget_tag, translateX, 176);
OFFSET_ASSERT(btlCutsceneCmdExTarget_tag, translateY, 180);
OFFSET_ASSERT(btlCutsceneCmdExTarget_tag, translateZ, 184);
OFFSET_ASSERT(btlCutsceneCmdExTarget_tag, unkbc, 188);
OFFSET_ASSERT(btlCutsceneCmdExTarget_tag, index, 192);
OFFSET_ASSERT(btlCutsceneCmdExTarget_tag, angle, 196);
