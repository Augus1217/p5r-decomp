#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam.h"

namespace btl { namespace event { 
/// Size 0xB0.
class CutsceneCmd_Cam_pan : public CutsceneCmd_Cam
{
public:
    f32 m_fPanRadHorizon; ///< 0xA0
    f32 m_fPanRadVertical; ///< 0xA4
    s32 m_interpolationType; ///< 0xA8
    f32 m_fBeforeRate; ///< 0xAC

    virtual ~CutsceneCmd_Cam_pan();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Cam_pan();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_pan, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_fPanRadHorizon, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_fPanRadVertical, 164);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_interpolationType, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_pan, m_fBeforeRate, 172);

/// Size 0x40.
typedef struct btlGuiDamageMatrix_tag
{
    f32 col0X; ///< 0x0
    f32 col0Y; ///< 0x4
    f32 col0Z; ///< 0x8
    f32 col0W; ///< 0xC
    f32 col1X; ///< 0x10
    f32 col1Y; ///< 0x14
    f32 col1Z; ///< 0x18
    f32 col1W; ///< 0x1C
    f32 col2X; ///< 0x20
    f32 col2Y; ///< 0x24
    f32 col2Z; ///< 0x28
    f32 col2W; ///< 0x2C
    f32 col3X; ///< 0x30
    f32 col3Y; ///< 0x34
    f32 col3Z; ///< 0x38
    f32 col3W; ///< 0x3C
} btlGuiDamageMatrix;
SIZE_ASSERT(btlGuiDamageMatrix, 64);
OFFSET_ASSERT(btlGuiDamageMatrix, col0X, 0);
OFFSET_ASSERT(btlGuiDamageMatrix, col0Y, 4);
OFFSET_ASSERT(btlGuiDamageMatrix, col0Z, 8);
OFFSET_ASSERT(btlGuiDamageMatrix, col0W, 12);
OFFSET_ASSERT(btlGuiDamageMatrix, col1X, 16);
OFFSET_ASSERT(btlGuiDamageMatrix, col1Y, 20);
OFFSET_ASSERT(btlGuiDamageMatrix, col1Z, 24);
OFFSET_ASSERT(btlGuiDamageMatrix, col1W, 28);
OFFSET_ASSERT(btlGuiDamageMatrix, col2X, 32);
OFFSET_ASSERT(btlGuiDamageMatrix, col2Y, 36);
OFFSET_ASSERT(btlGuiDamageMatrix, col2Z, 40);
OFFSET_ASSERT(btlGuiDamageMatrix, col2W, 44);
OFFSET_ASSERT(btlGuiDamageMatrix, col3X, 48);
OFFSET_ASSERT(btlGuiDamageMatrix, col3Y, 52);
OFFSET_ASSERT(btlGuiDamageMatrix, col3Z, 56);
OFFSET_ASSERT(btlGuiDamageMatrix, col3W, 60);

extern "C" {
void btlCutsceneMultiplyMatrix4(btlGuiDamageMatrix *a0, btlGuiDamageMatrix *a1, f32 *pResult);
extern const char *btlCutsceneCmdCamOrbitVtblRef HIDDEN;
}
