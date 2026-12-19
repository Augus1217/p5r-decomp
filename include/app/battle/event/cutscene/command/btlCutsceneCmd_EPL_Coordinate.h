#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL.h"

namespace btl { namespace event { 
/// Size 0xC0.
class CutsceneCmd_EPL_Coordinate : public CutsceneCmd_EPL
{
public:
    s32 m_Text; ///< 0xB0
    s32 m_CoordX; ///< 0xB4
    s32 m_CoordY; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC

    virtual ~CutsceneCmd_EPL_Coordinate();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    CutsceneCmd_EPL_Coordinate();
    static s64 Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_Coordinate, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Coordinate, m_Text, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Coordinate, m_CoordX, 180);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Coordinate, m_CoordY, 184);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Coordinate, m_unkbc, 188);

/// Size 0xC0.
class btlCutsceneCmdEPLCoordinateTarget
{
public:
    u8 unk8[28]; ///< 0x8
    u8 m_Flags; ///< 0x24
    u8 unk25[51]; ///< 0x25
    s64 m_pOwner; ///< 0x58
    u8 unk60[34]; ///< 0x60
    u8 m_Active; ///< 0x82
    u8 unk83[21]; ///< 0x83
    s64 m_pNode; ///< 0x98
    gfw::Effect *m_pEffect; ///< 0xA0
    u8 m_Enabled; ///< 0xA8
    u8 unka9[7]; ///< 0xA9
    s32 m_TranslateX; ///< 0xB0
    s32 m_TranslateY; ///< 0xB4
    s32 m_TranslateZ; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC

    virtual ~btlCutsceneCmdEPLCoordinateTarget();
};
SIZE_ASSERT(btlCutsceneCmdEPLCoordinateTarget, 192);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, m_Flags, 36);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, unk25, 37);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, m_pOwner, 88);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, unk60, 96);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, m_Active, 130);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, unk83, 131);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, m_pNode, 152);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, m_pEffect, 160);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, m_Enabled, 168);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, unka9, 169);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, m_TranslateX, 176);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, m_TranslateY, 180);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, m_TranslateZ, 184);
OFFSET_ASSERT(btlCutsceneCmdEPLCoordinateTarget, unkbc, 188);

extern "C" {
extern const char *btlCutsceneCmdEplCoordinateData HIDDEN;
}
