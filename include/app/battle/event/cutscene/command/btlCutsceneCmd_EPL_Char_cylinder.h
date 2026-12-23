#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL.h"

namespace btl { namespace event { 
/// Size 0xC0.
class CutsceneCmd_EPL_Char_cylinder : public CutsceneCmd_EPL
{
public:
    u8 m_unka9[3]; ///< 0xA9
    f32 m_fScale; ///< 0xAC
    f32 m_fRange; ///< 0xB0
    f32 m_fHeight; ///< 0xB4
    f32 m_fRotDeg; ///< 0xB8

    virtual ~CutsceneCmd_EPL_Char_cylinder();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    CutsceneCmd_EPL_Char_cylinder();
    static gfw::Point3 ComputeCharaPos(btl::event::CutsceneCmdPackage *a_pPackage, gfw::SmartPointer<btl::event::Area> a1, f32 a_fRange, f32 a_fHeight, f32 a_fRotDeg);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_Char_cylinder, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_cylinder, m_unka9, 169);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_cylinder, m_fScale, 172);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_cylinder, m_fRange, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_cylinder, m_fHeight, 180);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_cylinder, m_fRotDeg, 184);

extern "C" {
extern const char *btlCutsceneCmdCamChantData HIDDEN;
}
