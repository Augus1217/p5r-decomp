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
    f32 m_Radius; ///< 0xB0
    f32 m_Height; ///< 0xB4
    f32 m_Length; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC

    virtual ~CutsceneCmd_EPL_Char_cylinder();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    CutsceneCmd_EPL_Char_cylinder();
    void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    static gfw::Point3 ComputeCharaPos(btl::event::CutsceneCmdPackage *a_pPackage, gfw::SmartPointer<btl::event::Area> a1, f32 a_fRange, f32 a_fHeight, f32 a_fRotDeg);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_Char_cylinder, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_cylinder, m_Radius, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_cylinder, m_Height, 180);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_cylinder, m_Length, 184);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_cylinder, m_unkbc, 188);

extern "C" {
extern const char *btlCutsceneCmdCamChantData HIDDEN;
}
