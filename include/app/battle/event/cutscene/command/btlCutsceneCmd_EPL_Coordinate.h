#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL.h"

namespace btl { namespace event { 
/// Size 0xC0.
class CutsceneCmd_EPL_Coordinate : public CutsceneCmd_EPL
{
public:
    u8 m_unka9[7]; ///< 0xA9
    _VmathVector3 m_v3Pos; ///< 0xB0

    virtual ~CutsceneCmd_EPL_Coordinate();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    CutsceneCmd_EPL_Coordinate();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_Coordinate, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Coordinate, m_unka9, 169);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Coordinate, m_v3Pos, 176);

extern "C" {
extern const char *btlCutsceneCmdEplCoordinateData HIDDEN;
}
