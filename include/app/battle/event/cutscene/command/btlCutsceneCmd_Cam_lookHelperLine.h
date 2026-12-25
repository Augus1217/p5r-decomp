#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam.h"

namespace btl { namespace event { 
/// Size 0xD0.
class CutsceneCmd_Cam_lookHelperLine : public CutsceneCmd_Cam
{
public:
    btl::event::CutsceneCmdPackage *m_pPackage; ///< 0xA0
    u32 m_nObjectID0; ///< 0xA8
    u32 m_nObjectID1; ///< 0xAC
    u32 m_nHelperID0; ///< 0xB0
    u32 m_nHelperID1; ///< 0xB4
    f32 m_fLineRate; ///< 0xB8
    f32 m_fSupplyTime; ///< 0xBC
    s32 m_interpolationType; ///< 0xC0
    s32 m_callbackNum; ///< 0xC4
    s32 m_callbackCount; ///< 0xC8
    f32 m_fInterpRate; ///< 0xCC

    virtual ~CutsceneCmd_Cam_lookHelperLine();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    CutsceneCmd_Cam_lookHelperLine();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_pPackage, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_nObjectID0, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_nObjectID1, 172);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_nHelperID0, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_nHelperID1, 180);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_fLineRate, 184);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_fSupplyTime, 188);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_interpolationType, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_callbackNum, 196);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_callbackCount, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_fInterpRate, 204);

/// Size 0x288.
typedef struct btlCutsceneStage_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pNode; ///< 0x18
    s64 pPair; ///< 0x20
    u8 unk28[604]; ///< 0x28
    s16 resrcId; ///< 0x284
    u8 pad_286[2]; ///< 0x286
} btlCutsceneStage;
SIZE_ASSERT(btlCutsceneStage, 648);
OFFSET_ASSERT(btlCutsceneStage, unk0, 0);
OFFSET_ASSERT(btlCutsceneStage, pNode, 24);
OFFSET_ASSERT(btlCutsceneStage, pPair, 32);
OFFSET_ASSERT(btlCutsceneStage, unk28, 40);
OFFSET_ASSERT(btlCutsceneStage, resrcId, 644);

extern "C" {
gfdNode *btlCutsceneGetCameraHelperMatrix(btlCutsceneStage *a0, gfw::Matrix4 *a1, u32 a2, s64 a3);
extern const char *btlCutsceneCmdCamObjTrackVtblRef HIDDEN;
}
