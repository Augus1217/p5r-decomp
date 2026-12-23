#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0xD0.
class alignas(16) CutsceneCmd_Cam_move : public CutsceneCmd_Base
{
public:
    u8 m_unk58[8]; ///< 0x58
    gfw::Vec3 m_v3SPos; ///< 0x60
    gfw::Point3 m_v3SLookAt; ///< 0x70
    gfw::Vec3 m_v3GPos; ///< 0x80
    gfw::Point3 m_v3GLookAt; ///< 0x90
    gfw::Vec3 m_v3PosBefore; ///< 0xA0
    gfw::Point3 m_v3LookAtBefore; ///< 0xB0
    s32 m_interpolationType; ///< 0xC0

    virtual ~CutsceneCmd_Cam_move();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Cam_move();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_move, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_unk58, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_v3SPos, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_v3SLookAt, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_v3GPos, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_v3GLookAt, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_v3PosBefore, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_v3LookAtBefore, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_interpolationType, 192);

/// Size 0x40.
typedef struct btlCamPathBody_tag
{
    u8 unk0[56]; ///< 0x0
    btlCamPathItem *unk38; ///< 0x38
} btlCamPathBody;
SIZE_ASSERT(btlCamPathBody, 64);
OFFSET_ASSERT(btlCamPathBody, unk0, 0);
OFFSET_ASSERT(btlCamPathBody, unk38, 56);

/// Size 0x10.
typedef struct btlCamPathItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlCamPathItem;
SIZE_ASSERT(btlCamPathItem, 16);
OFFSET_ASSERT(btlCamPathItem, unk0, 0);
OFFSET_ASSERT(btlCamPathItem, unk8, 8);

/// Size 0x10.
typedef struct btlCameraTargetPosition_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    f32 pad; ///< 0xC
} btlCameraTargetPosition;
SIZE_ASSERT(btlCameraTargetPosition, 16);
OFFSET_ASSERT(btlCameraTargetPosition, x, 0);
OFFSET_ASSERT(btlCameraTargetPosition, y, 4);
OFFSET_ASSERT(btlCameraTargetPosition, z, 8);
OFFSET_ASSERT(btlCameraTargetPosition, pad, 12);

/// Size 0x48.
typedef struct btlCutsceneCamContext_tag
{
    u8 header[56]; ///< 0x0
    s64 pCameraScope; ///< 0x38
    s64 pCamera; ///< 0x40
} btlCutsceneCamContext;
SIZE_ASSERT(btlCutsceneCamContext, 72);
OFFSET_ASSERT(btlCutsceneCamContext, header, 0);
OFFSET_ASSERT(btlCutsceneCamContext, pCameraScope, 56);
OFFSET_ASSERT(btlCutsceneCamContext, pCamera, 64);

/// Size 0x100.
typedef struct btlCutsceneCmdUnitRotPosWork_tag
{
    btlCamPathBody *pContext; ///< 0x0
    u8 unk8[232]; ///< 0x8
    s32 vecX; ///< 0xF0
    s32 vecY; ///< 0xF4
    s32 vecZ; ///< 0xF8
    u8 pad_fc[4]; ///< 0xFC
} btlCutsceneCmdUnitRotPosWork;
SIZE_ASSERT(btlCutsceneCmdUnitRotPosWork, 256);
OFFSET_ASSERT(btlCutsceneCmdUnitRotPosWork, pContext, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitRotPosWork, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdUnitRotPosWork, vecX, 240);
OFFSET_ASSERT(btlCutsceneCmdUnitRotPosWork, vecY, 244);
OFFSET_ASSERT(btlCutsceneCmdUnitRotPosWork, vecZ, 248);

extern "C" {
void btlCutsceneSetCameraView(s64 a0, btlCutsceneCmdUnitRotPosWork *a1, btlCameraTargetPosition *a2, btlCameraTargetPosition *a3);
extern f32 *gameCutsceneOffsetScale HIDDEN;
extern const char *btlCutsceneCmdUnitCommandName HIDDEN;
}
