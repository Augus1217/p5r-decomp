#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL.h"

namespace btl { namespace event { 
/// Size 0xD0.
class alignas(16) CutsceneCmd_EPL_Ex : public CutsceneCmd_EPL
{
public:
    u8 m_unka9[7]; ///< 0xA9
    _VmathVector3 m_v3Pos; ///< 0xB0
    f32 m_fScale; ///< 0xC0
    f32 m_fRotYDeg; ///< 0xC4

    virtual ~CutsceneCmd_EPL_Ex();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    CutsceneCmd_EPL_Ex();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_Ex, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_unka9, 169);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_v3Pos, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_fScale, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex, m_fRotYDeg, 196);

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
